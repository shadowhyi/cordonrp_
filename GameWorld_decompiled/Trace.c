// Function: Trace
// Signature: private GameWorld.RayHit Trace(ShotVector origin, ShotVector direction, float range, Player shooter, GameWorld.CombatFrame frame) { }
// Resolved:  0x00FAB7AC (via va)
// Source:    RVA 0xFAB7AC, Offset 0xFA77AC, VA 0xFAB7AC

Cordon_Domain_GameWorld_RayHit_o *Cordon.Domain.GameWorld$$Trace(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ShotVector_o origin,
        Cordon_Domain_ShotVector_o direction,
        float range,
        Cordon_Domain_Player_o *shooter,
        Cordon_Domain_GameWorld_CombatFrame_o *frame,
        const MethodInfo *method)
{
  float z; // s9
  float y; // s10
  float x; // s11
  float v11; // s12
  float v12; // s13
  float v13; // s14
  __int64 v17; // x22
  __int64 v18; // x0
  Cordon_Domain_GameWorld_RayHit_o *v19; // x23
  System_String_o **v20; // x28
  __int64 v21; // x1
  __int64 v22; // x1
  __int64 *v23; // x21
  __n128 v24; // q0
  System_Func_ShotVector__ShotVector__float__float__o *PreviewShotDistance; // x8
  __int64 v26; // x23
  float v27; // s9
  long double v28; // q0
  float v29; // s8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  Cordon_Domain_ObstacleDef_array *obstacles; // x23
  int max_length; // w8
  int i; // w24
  __int64 v35; // x26
  Cordon_Domain_Point_o *v36; // x8
  float v37; // s8
  long double v38; // q0
  float v39; // s9
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x23
  Cordon_Domain_GameWorld___c_c *v42; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__9_1; // x24
  Cordon_Domain_GameWorld___c_o *v45; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v46; // x0
  __int64 v47; // x8
  __int64 v48; // x23
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  const MethodInfo_137D478 **v52; // x25
  const MethodInfo_137ED28 **v53; // x29
  System_String_o **v54; // x27
  __int64 v55; // x0
  __int64 v56; // x23
  __int64 v57; // x8
  __int64 v58; // x9
  int *v59; // x10
  __int64 v60; // x0
  __int64 v61; // x23
  __int64 v62; // x8
  __int64 v63; // x9
  int *v64; // x10
  __int64 v65; // x0
  __int64 v66; // x23
  const MethodInfo *v67; // x4
  Cordon_Domain_Catalog_o *v68; // x8
  System_Collections_Generic_Dictionary_object__object__o *v69; // x0
  Il2CppObject *v70; // x0
  Cordon_Domain_Catalog_o *v71; // x8
  Il2CppObject *v72; // x24
  System_Collections_Generic_Dictionary_object__object__o *Mutants; // x0
  System_String_o *klass; // x1
  _BOOL8 v75; // x0
  System_String_o **p_monitor; // x8
  bool v77; // w0
  bool v78; // w0
  System_String_o *v79; // x24
  float v80; // s8
  float v81; // s9
  float v82; // s10
  float v83; // s11
  float v84; // s12
  float v85; // s13
  float v86; // s3
  float v87; // s4
  float v88; // s5
  float v89; // s8
  System_Func_string__ShotVector__ShotVector__float__Nullable_float___o *PreviewMutantHitDistance; // x8
  long double v91; // q0
  float v92; // s9
  System_String_o **v93; // x21
  System_String_o **v94; // x28
  const MethodInfo_137ED28 **v95; // x27
  const MethodInfo_137D478 **v96; // x29
  Cordon_Domain_GameWorld_RayHit_o *v97; // x25
  __int64 v98; // x0
  System_String_o *v99; // x1
  bool v100; // w0
  __int64 *v101; // x8
  __int64 v102; // x1
  __int64 v103; // x24
  __int64 v104; // x8
  __int64 v105; // x9
  int *v106; // x10
  __int64 v107; // x0
  Cordon_Domain_WorldState_o *v108; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x23
  System_Func_TSource__bool__o *v110; // x25
  __int64 v111; // x8
  __int64 v112; // x23
  __int64 v113; // x9
  int *v114; // x10
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x23
  __int64 v118; // x8
  __int64 v119; // x9
  int *v120; // x10
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x23
  __int64 v124; // x8
  __int64 v125; // x9
  int *v126; // x10
  __int64 v127; // x0
  Cordon_Domain_Player_o *v128; // x23
  const MethodInfo *v129; // x4
  __int64 v130; // x20
  __int64 v131; // x8
  __int64 v132; // x9
  int *v133; // x10
  __int64 v134; // x0
  Cordon_Domain_GameWorld_RayHit_o **v136; // [xsp+38h] [xbp-158h]
  MethodInfo methoda; // [xsp+40h] [xbp-150h] BYREF
  __int64 v138; // [xsp+98h] [xbp-F8h] BYREF
  __int64 v139; // [xsp+A0h] [xbp-F0h] BYREF
  float center; // [xsp+ACh] [xbp-E4h] BYREF
  __int64 vertical; // [xsp+B0h] [xbp-E0h] BYREF
  Il2CppObject *value; // [xsp+B8h] [xbp-D8h] BYREF
  Cordon_Domain_GameWorld_CombatPose_o pose; // [xsp+C0h] [xbp-D0h] BYREF
  __int64 v144; // [xsp+F8h] [xbp-98h] BYREF
  Cordon_Domain_ShotVector_o v145; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v146; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v147; // 0:s3.4,4:s4.4,8:s5.4

  z = direction.fields.z;
  y = direction.fields.y;
  x = direction.fields.x;
  v11 = origin.fields.z;
  v12 = origin.fields.y;
  v13 = origin.fields.x;
  if ( (byte_2076FA2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Npc>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Npc>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<float>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<float>.get_Value());
    sub_CB6B1C(&Cordon.Domain.GameWorld.RayHit_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<Trace>b__9_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass9_0.<Trace>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass9_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8883);
    sub_CB6B1C(&StringLiteral_8083);
    sub_CB6B1C(&StringLiteral_7617);
    sub_CB6B1C(&StringLiteral_10406);
    sub_CB6B1C(&StringLiteral_7022);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7020);
    byte_2076FA2 = 1;
  }
  v144 = 0;
  vertical = 0;
  value = nullptr;
  center = 0.0;
  v138 = 0;
  v139 = 0;
  memset(&pose, 0, sizeof(pose));
  memset(&methoda.klass, 0, 48);
  v17 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass9_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass9_0$$.ctor`((Cordon_Domain_GameWorld___c__DisplayClass9_0_o *)v17, nullptr);
  if ( v17 == 0 )
    goto LABEL_130;
  *(float *)(v17 + 16) = v13;
  *(float *)(v17 + 20) = v12;
  *(float *)(v17 + 24) = v11;
  *(float *)(v17 + 28) = x;
  *(float *)(v17 + 32) = y;
  *(float *)(v17 + 36) = z;
  *(_QWORD *)(v17 + 48) = shooter;
  sub_CB6AC8(v17 + 48, shooter);
  *(_QWORD *)(v17 + 56) = this;
  sub_CB6AC8(v17 + 56, this);
  v19 = (Cordon_Domain_GameWorld_RayHit_o *)sub_CB6D70(Cordon.Domain.GameWorld.RayHit_TypeInfo);
  Cordon.Domain.GameWorld.RayHit$$.ctor(v19, nullptr);
  if ( v19 == nullptr )
    goto LABEL_130;
  v20 = (System_String_o **)&StringLiteral_1;
  v19->fields.distance = range;
  v21 = StringLiteral_1;
  v19->fields.id = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(&v19->fields, v21);
  v22 = StringLiteral_10406;
  v19->fields.zone = (System_String_o *)StringLiteral_10406;
  sub_CB6AC8(&v19->fields.zone, v22);
  *(_QWORD *)(v17 + 40) = v19;
  v23 = (__int64 *)(v17 + 40);
  v24 = sub_CB6AC8(v17 + 40, v19);
  PreviewShotDistance = this->fields.PreviewShotDistance;
  if ( PreviewShotDistance != nullptr )
  {
    v26 = *v23;
    if ( *v23 == 0 )
      goto LABEL_130;
    v27 = *(float *)(v26 + 32);
    *(float *)&v28 = ((float (__fastcall *)(intptr_t, intptr_t, float, float, float, float, float, float, float))PreviewShotDistance->fields.invoke_impl)(
                       PreviewShotDistance->fields.method_code,
                       PreviewShotDistance->fields.method,
                       *(float *)(v17 + 16),
                       *(float *)(v17 + 20),
                       *(float *)(v17 + 24),
                       *(float *)(v17 + 28),
                       *(float *)(v17 + 32),
                       *(float *)(v17 + 36),
                       range);
    v29 = *(float *)&v28;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v28);
    v24.n128_f32[0] = System.Math$$Min_27420968(v27, v29, nullptr);
    *(_DWORD *)(v26 + 32) = v24.n128_u32[0];
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr
    || (Content = Catalog->fields.Content) == nullptr
    || (obstacles = Content->fields.obstacles) == nullptr )
  {
LABEL_130:
    sub_CB6D80(v18);
  }
  max_length = obstacles->max_length;
  if ( max_length >= 1 )
  {
    for ( i = 0; i < max_length; ++i )
    {
      if ( i >= (unsigned int)max_length )
        sub_CB6D88(v18);
      v35 = *v23;
      if ( *v23 == 0 )
        goto LABEL_130;
      v36 = (Cordon_Domain_Point_o *)obstacles->m_Items[i];
      if ( v36 == nullptr )
        goto LABEL_130;
      v37 = *(float *)(v35 + 32);
      *(float *)&v38 = Cordon.Domain.CombatMath$$Cylinder(
                         *(Cordon_Domain_ShotVector_o *)(v17 + 16),
                         *(Cordon_Domain_ShotVector_o *)(v17 + 28),
                         v36[2],
                         v36[3].fields.x,
                         4.0,
                         nullptr);
      v39 = *(float *)&v38;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v38);
      v24.n128_f32[0] = System.Math$$Min_27420968(v37, v39, nullptr);
      *(_DWORD *)(v35 + 32) = v24.n128_u32[0];
      max_length = obstacles->max_length;
    }
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_130;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.npcs;
  v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v24 = j_il2cpp_runtime_class_init(*(long double *)&v24);
    v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v42->static_fields;
  _9__9_1 = (System_Func_TSource__bool__o *)static_fields->__9__9_1;
  if ( _9__9_1 == nullptr )
  {
    if ( *(&v42->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v24);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v45 = static_fields->__9;
    _9__9_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__9_1, v45, `Method$Cordon.Domain.GameWorld.<>c.<Trace>b__9_1()`, 0);
    v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v46->__9__9_1 = (System_Func_Npc__bool__o *)_9__9_1;
    sub_CB6AC8(&v46->__9__9_1, _9__9_1);
  }
  v18 = (__int64)System.Linq.Enumerable$$Where<object>(
                   npcs,
                   _9__9_1,
                   (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Npc>());
  if ( v18 == 0 )
    goto LABEL_130;
  v47 = *(_QWORD *)v18;
  v48 = v18;
  v136 = (Cordon_Domain_GameWorld_RayHit_o **)(v17 + 40);
  v49 = *(unsigned __int16 *)(*(_QWORD *)v18 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v18 + 302LL) != 0 )
  {
    v50 = (int *)(*(_QWORD *)(v47 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_Npc__c **)v50 - 1) != System.Collections.Generic.IEnumerable<Npc>_TypeInfo )
    {
      --v49;
      v50 += 4;
      if ( v49 == 0 )
        goto LABEL_33;
    }
    v51 = v47 + 16LL * *v50 + 312;
  }
  else
  {
LABEL_33:
    v51 = sub_CEE33C(v18, System.Collections.Generic.IEnumerable<Npc>_TypeInfo, 0);
  }
  v52 = (const MethodInfo_137D478 **)&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item();
  v53 = (const MethodInfo_137ED28 **)&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue();
  v54 = (System_String_o **)&StringLiteral_7617;
  v55 = (*(__int64 (__fastcall **)(__int64, _QWORD))v51)(v48, *(_QWORD *)(v51 + 8));
  v144 = v55;
  methoda.invoker_method = nullptr;
  methoda.name = (const char *)&v144;
  while ( 1 )
  {
    v56 = v144;
    if ( v144 == 0 )
      sub_CB6D80(v55);
    v57 = *(_QWORD *)v144;
    v58 = *(unsigned __int16 *)(*(_QWORD *)v144 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v144 + 302LL) != 0 )
    {
      v59 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v59 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v58;
        v59 += 4;
        if ( v58 == 0 )
          goto LABEL_41;
      }
      v60 = v57 + 16LL * *v59 + 312;
    }
    else
    {
LABEL_41:
      v60 = sub_CEE33C(v144, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))v60)(v56, *(_QWORD *)(v60 + 8));
    if ( (v18 & 1) == 0 )
      break;
    v61 = v144;
    if ( v144 == 0 )
      sub_CB6D80(v18);
    v62 = *(_QWORD *)v144;
    v63 = *(unsigned __int16 *)(*(_QWORD *)v144 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v144 + 302LL) != 0 )
    {
      v64 = (int *)(*(_QWORD *)(v62 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Npc__c **)v64 - 1) != System.Collections.Generic.IEnumerator<Npc>_TypeInfo )
      {
        --v63;
        v64 += 4;
        if ( v63 == 0 )
          goto LABEL_49;
      }
      v65 = v62 + 16LL * *v64 + 312;
    }
    else
    {
LABEL_49:
      v65 = sub_CEE33C(v144, System.Collections.Generic.IEnumerator<Npc>_TypeInfo, 0);
    }
    v66 = (*(__int64 (__fastcall **)(__int64, _QWORD))v65)(v61, *(_QWORD *)(v65 + 8));
    v55 = Cordon.Domain.GameWorld$$CombatPoseAt_16434484(this, (Cordon_Domain_Npc_o *)v66, frame, &pose, v67);
    if ( (v55 & 1) != 0 )
    {
      v68 = this->fields.Catalog;
      if ( v68 == nullptr )
        sub_CB6D80(v55);
      if ( v66 == 0 )
        sub_CB6D80(v55);
      v69 = (System_Collections_Generic_Dictionary_object__object__o *)v68->fields.Npcs;
      if ( v69 == nullptr )
        sub_CB6D80(0);
      v70 = System.Collections.Generic.Dictionary<object, object>$$get_Item(v69, *(Il2CppObject **)(v66 + 24), *v52);
      v71 = this->fields.Catalog;
      if ( v71 == nullptr )
        sub_CB6D80(v70);
      v72 = v70;
      if ( v70 == nullptr )
        sub_CB6D80(0);
      Mutants = (System_Collections_Generic_Dictionary_object__object__o *)v71->fields.Mutants;
      if ( Mutants == nullptr )
        sub_CB6D80(0);
      if ( v72[4].klass != nullptr )
        klass = (System_String_o *)v72[4].klass;
      else
        klass = *v20;
      v75 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              Mutants,
              (Il2CppObject *)klass,
              &value,
              *v53);
      if ( v75 )
      {
        if ( value == nullptr )
          sub_CB6D80(v75);
        p_monitor = (System_String_o **)&value[1].monitor;
      }
      else
      {
        v77 = System.String$$op_Equality((System_String_o *)v72[2].klass, *v54, nullptr);
        p_monitor = v54;
        if ( !v77 )
        {
          v78 = System.String$$op_Equality(
                  (System_String_o *)v72[2].klass,
                  (System_String_o *)StringLiteral_7020,
                  nullptr);
          p_monitor = (System_String_o **)&StringLiteral_8883;
          if ( !v78 )
            p_monitor = v20;
        }
      }
      v79 = *p_monitor;
      if ( System.String$$op_Equality(*p_monitor, *v20, nullptr) )
      {
        `Cordon.Domain.GameWorld.<>c__DisplayClass9_0$$<Trace>g__Test|0`(
          (Cordon_Domain_GameWorld___c__DisplayClass9_0_o *)v17,
          *(System_String_o **)(v66 + 16),
          pose.fields.point,
          false,
          0.0,
          pose.fields.elevation,
          (Cordon_Domain_Npc_o *)v66,
          nullptr,
          false,
          *v20,
          0.0,
          1.0,
          nullptr);
      }
      else
      {
        Cordon.Domain.MutantCombatShape$$Body(
          v79,
          pose.fields.state,
          (float *)&vertical + 1,
          (float *)&vertical,
          &center,
          nullptr);
        v145.fields.z = pose.fields.point.fields.z;
        v80 = *(float *)(v17 + 16);
        v81 = *(float *)(v17 + 20);
        LODWORD(methoda.virtualMethodPointer) = 0;
        methoda.methodPointer = nullptr;
        v82 = *(float *)(v17 + 24);
        v83 = *(float *)(v17 + 28);
        v145.fields.y = pose.fields.elevation + center;
        v145.fields.x = pose.fields.point.fields.x;
        v84 = *(float *)(v17 + 32);
        v85 = *(float *)(v17 + 36);
        Cordon.Domain.ShotVector$$.ctor(v145, v86, v87, v88, &methoda);
        v147.fields.x = v83;
        v147.fields.y = v84;
        v146.fields.y = v81;
        v147.fields.z = v85;
        v146.fields.x = v80;
        v146.fields.z = v82;
        v89 = Cordon.Domain.CombatMath$$Box(
                v146,
                v147,
                *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer,
                *((float *)&vertical + 1),
                *(float *)&vertical,
                *((float *)&vertical + 1),
                nullptr);
        PreviewMutantHitDistance = this->fields.PreviewMutantHitDistance;
        if ( PreviewMutantHitDistance != nullptr )
        {
          if ( *v136 == nullptr )
            sub_CB6D80(v55);
          v55 = ((__int64 (__fastcall *)(intptr_t, _QWORD, intptr_t, float, float, float, float, float, float, float))PreviewMutantHitDistance->fields.invoke_impl)(
                  PreviewMutantHitDistance->fields.method_code,
                  *(_QWORD *)(v66 + 16),
                  PreviewMutantHitDistance->fields.method,
                  *(float *)(v17 + 16),
                  *(float *)(v17 + 20),
                  *(float *)(v17 + 24),
                  *(float *)(v17 + 28),
                  *(float *)(v17 + 32),
                  *(float *)(v17 + 36),
                  (*v136)->fields.distance);
          v139 = v55;
          if ( (_BYTE)v55 != 0 )
          {
            *(float *)&v91 = System.Nullable<float>$$get_Value(
                               (System_Nullable_float__o)&v139,
                               (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value());
            v92 = *(float *)&v91;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v91);
            v89 = System.Math$$Min_27420968(v89, v92, nullptr);
          }
        }
        else
        {
          v139 = 0;
        }
        if ( *v136 == nullptr )
          sub_CB6D80(v55);
        if ( v89 < (*v136)->fields.distance )
        {
          v93 = v20;
          v94 = v54;
          v95 = v53;
          v96 = v52;
          v97 = (Cordon_Domain_GameWorld_RayHit_o *)sub_CB6D70(Cordon.Domain.GameWorld.RayHit_TypeInfo);
          Cordon.Domain.GameWorld.RayHit$$.ctor(v97, nullptr);
          if ( v97 == nullptr )
            sub_CB6D80(v98);
          v99 = *(System_String_o **)(v66 + 16);
          v97->fields.id = v99;
          sub_CB6AC8(&v97->fields, v99);
          v100 = Cordon.Domain.MutantCombatShape$$Head(
                   v79,
                   pose.fields.state,
                   (float)(*(float *)(v17 + 20) + (float)(v89 * *(float *)(v17 + 32))) - pose.fields.elevation,
                   nullptr);
          v101 = &StringLiteral_8083;
          if ( !v100 )
            v101 = &StringLiteral_7022;
          v102 = *v101;
          v97->fields.zone = (System_String_o *)*v101;
          sub_CB6AC8(&v97->fields.zone, v102);
          v97->fields.npc = (Cordon_Domain_Npc_o *)v66;
          v97->fields.distance = v89;
          sub_CB6AC8(&v97->fields.npc, v66);
          v97->fields.position = pose.fields.point;
          *v136 = v97;
          sub_CB6AC8(v136, v97);
          v52 = v96;
          v53 = v95;
          v54 = v94;
          v20 = v93;
        }
      }
    }
  }
  v103 = v144;
  if ( v144 != 0 )
  {
    v104 = *(_QWORD *)v144;
    v105 = *(unsigned __int16 *)(*(_QWORD *)v144 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v144 + 302LL) != 0 )
    {
      v106 = (int *)(*(_QWORD *)(v104 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v106 - 1) != System.IDisposable_TypeInfo )
      {
        --v105;
        v106 += 4;
        if ( v105 == 0 )
          goto LABEL_87;
      }
      v107 = v104 + 16LL * *v106 + 312;
    }
    else
    {
LABEL_87:
      v107 = sub_CEE33C(v144, System.IDisposable_TypeInfo, 0);
    }
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))v107)(v103, *(_QWORD *)(v107 + 8));
  }
  v108 = this->fields.State;
  if ( v108 == nullptr )
    goto LABEL_130;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v108->fields.players;
  v110 = *(System_Func_TSource__bool__o **)(v17 + 64);
  if ( v110 == nullptr )
  {
    v110 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v110, v17, `Method$Cordon.Domain.GameWorld.<>c__DisplayClass9_0.<Trace>b__2()`, 0);
    *(_QWORD *)(v17 + 64) = v110;
    sub_CB6AC8(v17 + 64, v110);
  }
  v18 = (__int64)System.Linq.Enumerable$$Where<object>(
                   players,
                   v110,
                   (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  if ( v18 == 0 )
    goto LABEL_130;
  v111 = *(_QWORD *)v18;
  v112 = v18;
  v113 = *(unsigned __int16 *)(*(_QWORD *)v18 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v18 + 302LL) != 0 )
  {
    v114 = (int *)(*(_QWORD *)(v111 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_Player__c **)v114 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
    {
      --v113;
      v114 += 4;
      if ( v113 == 0 )
        goto LABEL_98;
    }
    v115 = v111 + 16LL * *v114 + 312;
  }
  else
  {
LABEL_98:
    v115 = sub_CEE33C(v18, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
  }
  v116 = (*(__int64 (__fastcall **)(__int64, _QWORD))v115)(v112, *(_QWORD *)(v115 + 8));
  v138 = v116;
  methoda.invoker_method = nullptr;
  methoda.name = (const char *)&v138;
  if ( v116 == 0 )
LABEL_120:
    sub_CB6D80(v116);
  v117 = v116;
  while ( 1 )
  {
    v118 = *(_QWORD *)v117;
    v119 = *(unsigned __int16 *)(*(_QWORD *)v117 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v117 + 302LL) != 0 )
    {
      v120 = (int *)(*(_QWORD *)(v118 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v120 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v119;
        v120 += 4;
        if ( v119 == 0 )
          goto LABEL_106;
      }
      v121 = v118 + 16LL * *v120 + 312;
    }
    else
    {
LABEL_106:
      v121 = sub_CEE33C(v117, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v122 = (*(__int64 (__fastcall **)(__int64, _QWORD))v121)(v117, *(_QWORD *)(v121 + 8));
    if ( (v122 & 1) == 0 )
      break;
    v123 = v138;
    if ( v138 == 0 )
      sub_CB6D80(v122);
    v124 = *(_QWORD *)v138;
    v125 = *(unsigned __int16 *)(*(_QWORD *)v138 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v138 + 302LL) != 0 )
    {
      v126 = (int *)(*(_QWORD *)(v124 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v126 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v125;
        v126 += 4;
        if ( v125 == 0 )
          goto LABEL_114;
      }
      v127 = v124 + 16LL * *v126 + 312;
    }
    else
    {
LABEL_114:
      v127 = sub_CEE33C(v138, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v128 = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v127)(v123, *(_QWORD *)(v127 + 8));
    v116 = Cordon.Domain.GameWorld$$CombatPoseAt(
             this,
             v128,
             frame,
             (Cordon_Domain_GameWorld_CombatPose_o *)&methoda.klass,
             v129);
    if ( (v116 & 1) != 0 )
    {
      if ( v128 == nullptr )
        sub_CB6D80(v116);
      `Cordon.Domain.GameWorld.<>c__DisplayClass9_0$$<Trace>g__Test|0`(
        (Cordon_Domain_GameWorld___c__DisplayClass9_0_o *)v17,
        v128->fields.id,
        (Cordon_Domain_Point_o)methoda.klass,
        BYTE4(methoda.genericContainerHandle) & 1,
        *((float *)&methoda.return_type + 1),
        *(float *)&methoda.return_type,
        nullptr,
        v128,
        false,
        *(System_String_o **)&methoda.token,
        *(float *)&methoda.parameters,
        *((float *)&methoda.parameters + 1),
        nullptr);
    }
    v117 = v138;
    if ( v138 == 0 )
      goto LABEL_120;
  }
  v130 = v138;
  if ( v138 != 0 )
  {
    v131 = *(_QWORD *)v138;
    v132 = *(unsigned __int16 *)(*(_QWORD *)v138 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v138 + 302LL) != 0 )
    {
      v133 = (int *)(*(_QWORD *)(v131 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v133 - 1) != System.IDisposable_TypeInfo )
      {
        --v132;
        v133 += 4;
        if ( v132 == 0 )
          goto LABEL_126;
      }
      v134 = v131 + 16LL * *v133 + 312;
    }
    else
    {
LABEL_126:
      v134 = sub_CEE33C(v138, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v134)(v130, *(_QWORD *)(v134 + 8));
  }
  return *v136;
}

