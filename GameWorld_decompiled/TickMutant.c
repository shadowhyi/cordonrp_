// Function: TickMutant
// Signature: private void TickMutant(Npc n, NpcDef d, MutantProfile m, Player target, float dt) { }
// Resolved:  0x01035EF8 (via va)
// Source:    RVA 0x1035EF8, Offset 0x1031EF8, VA 0x1035EF8

void Cordon.Domain.GameWorld$$TickMutant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        Cordon_Domain_MutantProfile_o *m,
        Cordon_Domain_Player_o *target,
        float dt,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass218_0_o *v13; // x23
  System_Collections_Generic_List_object__o *npcs; // x0
  Cordon_Domain_Point_o **p_n; // x21
  Cordon_Domain_MutantProfile_o **p_m; // x20
  Cordon_Domain_Npc_o *v17; // x8
  Cordon_Domain_MutantMind_o **p_mutantMind; // x25
  Cordon_Domain_MutantMind_o *v19; // x26
  const MethodInfo *v20; // x1
  float v21; // s0
  Cordon_Domain_MutantMind_o *mutantMind; // x25
  System_String_o *id; // x1
  const MethodInfo *v24; // x1
  float v25; // s0
  float v26; // s9
  char v27; // w26
  const MethodInfo *v28; // x3
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v30; // x0
  Cordon_Domain_Npc_o *v31; // x9
  float32x2_t v32; // d0
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_Dictionary_object__object__o *v34; // x0
  _BOOL8 v35; // x0
  Cordon_Domain_Catalog_o *v36; // x9
  System_Collections_Generic_Dictionary_object__object__o *Mutants; // x0
  Il2CppObject *v38; // x1
  _BOOL8 v39; // x0
  int32_t v40; // w27
  __int64 v41; // x1
  Cordon_Domain_Point_o *v42; // x22
  __int64 *v43; // x8
  __int64 v44; // x1
  const MethodInfo *v45; // x3
  Cordon_Domain_NpcDef_o *v46; // x22
  const MethodInfo *v47; // x3
  Cordon_Domain_Npc_o *v48; // x8
  Cordon_Domain_Point_array *patrol; // x9
  Cordon_Domain_WorldState_o *v50; // x8
  Cordon_Domain_Npc_o *v51; // x9
  Cordon_Domain_MutantProfile_o *v52; // x28
  double time; // d10
  float health; // s12
  long double v55; // q0
  float v56; // s11
  float v57; // s0
  System_String_o *list; // x26
  float v59; // s10
  float v60; // s12
  float v61; // s11
  __int16 v62; // w27
  System_Collections_Generic_List_T__o *v63; // x1
  long double v64; // q0
  float v65; // s0
  Cordon_Domain_Npc_o *v66; // x8
  float x; // s1
  float z; // s4
  float v69; // s2
  float v70; // s0
  float v71; // s3
  float v72; // s2
  const MethodInfo *v73; // x3
  float v74; // s0
  Cordon_Domain_Npc_o *v75; // x24
  const MethodInfo_15E7480 *v76; // x2
  float speed; // s12
  float v78; // s3
  Cordon_Domain_GameWorld_o *v79; // x0
  Cordon_Domain_Npc_o *v80; // x1
  float v81; // s2
  Cordon_Domain_Npc_o *v82; // x8
  float v83; // s9
  __int64 v84; // x1
  const MethodInfo *v85; // x4
  const MethodInfo *v86; // x1
  Cordon_Domain_Npc_o *v87; // x1
  Cordon_Domain_WorldState_o *v88; // x8
  const MethodInfo *v89; // x2
  const MethodInfo *v90; // x2
  const MethodInfo *v91; // x5
  bool v92; // w24
  const MethodInfo *v93; // x4
  Cordon_Domain_WorldState_o *v94; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *_9__0; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v97; // x0
  const MethodInfo *v98; // x4
  il2cpp_array_size_t v99; // x8
  System_Collections_Generic_List_object__o *v100; // x22
  unsigned __int64 v101; // x24
  Cordon_Domain_Player_o *v102; // x23
  float v103; // s0
  const MethodInfo *v104; // x2
  const MethodInfo *v105; // x2
  long double v106; // q0
  float v107; // s9
  _BOOL4 v108; // w25
  float v109; // s0
  System_String_o **v110; // x8
  System_String_o *syncRoot; // x23
  float v112; // s8
  System_String_o *detail; // x26
  System_String_o *hitType; // x0
  const MethodInfo *v115; // x2
  long double v116; // q0
  float stamina; // s9
  float v118; // s8
  float v119; // s8
  const MethodInfo *v120; // x3
  float bleed; // s9
  float bleeding; // s10
  long double v123; // q0
  float v124; // s8
  const MethodInfo *skillProtection; // [xsp+0h] [xbp-130h]
  const MethodInfo *v126; // [xsp+28h] [xbp-108h]
  int32_t v127; // [xsp+54h] [xbp-DCh]
  System_Collections_Generic_List_Enumerator_T__o v128; // [xsp+58h] [xbp-D8h] BYREF
  MethodInfo methoda; // [xsp+70h] [xbp-C0h] BYREF
  Cordon_Domain_Point_o v130; // 0:kr00_8.8
  Cordon_Domain_Point_o v131; // 0:kr08_8.8
  System_Nullable_Point__o v132; // 0:x0.12
  System_Nullable_Point__o fleeOrigin; // 0:x2.12
  System_Nullable_Point__o v134; // 0:x2.12
  System_Nullable_Point__o sourcePosition; // 0:x4.12
  System_Nullable_Point__o v136; // 0:x4.12
  System_Nullable_Point__o ambientHome; // 0:x5.12
  System_Nullable_Point__o v138; // 0:x5.12
  Cordon_Domain_Point_o v139; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o value; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o destination; // 0:s0.4,4:s1.4

  if ( (byte_2076FF9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.MutantMind_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>..ctor());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass218_0.<TickMutant>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass218_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_6836);
    sub_CB6B1C(&StringLiteral_9262);
    sub_CB6B1C(&StringLiteral_7926);
    sub_CB6B1C(&StringLiteral_7946);
    sub_CB6B1C(&StringLiteral_9260);
    sub_CB6B1C(&StringLiteral_9339);
    sub_CB6B1C(&StringLiteral_9937);
    sub_CB6B1C(&StringLiteral_15817);
    sub_CB6B1C(&StringLiteral_10041);
    sub_CB6B1C(&StringLiteral_9125);
    sub_CB6B1C(&StringLiteral_9783);
    sub_CB6B1C(&StringLiteral_9868);
    sub_CB6B1C(&StringLiteral_9096);
    sub_CB6B1C(&StringLiteral_9857);
    sub_CB6B1C(&StringLiteral_1);
    byte_2076FF9 = 1;
  }
  methoda.rgctx_data = nullptr;
  memset(&methoda, 0, 40);
  v13 = (Cordon_Domain_GameWorld___c__DisplayClass218_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass218_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass218_0$$.ctor`(v13, nullptr);
  if ( v13 == nullptr )
    goto LABEL_144;
  v13->fields.__4__this = this;
  sub_CB6AC8(&v13->fields, this);
  v13->fields.n = n;
  p_n = (Cordon_Domain_Point_o **)&v13->fields.n;
  sub_CB6AC8(&v13->fields.n, n);
  v13->fields.m = m;
  p_m = &v13->fields.m;
  sub_CB6AC8(&v13->fields.m, m);
  v17 = v13->fields.n;
  if ( v17 == nullptr )
    goto LABEL_144;
  p_mutantMind = &v17->fields.mutantMind;
  if ( v17->fields.mutantMind == nullptr )
  {
    v19 = (Cordon_Domain_MutantMind_o *)sub_CB6D70(Cordon.Domain.MutantMind_TypeInfo);
    Cordon.Domain.MutantMind$$.ctor(v19, nullptr);
    v21 = Cordon.Domain.GameWorld$$Random(this, v20);
    if ( v19 == nullptr )
      goto LABEL_144;
    v19->fields.phaseOffset = v21 * 6.28f;
    *p_mutantMind = v19;
    sub_CB6AC8(p_mutantMind, v19);
    v17 = (Cordon_Domain_Npc_o *)*p_n;
    if ( *p_n == nullptr )
      goto LABEL_144;
  }
  mutantMind = v17->fields.mutantMind;
  if ( target == nullptr )
  {
    if ( mutantMind == nullptr )
      goto LABEL_144;
    Cordon.Domain.MutantMind$$Reset(v17->fields.mutantMind, nullptr);
    npcs = (System_Collections_Generic_List_object__o *)*p_n;
    if ( *p_n == nullptr )
      goto LABEL_144;
    v41 = StringLiteral_1;
    npcs[1].klass = (System_Collections_Generic_List_object__c *)StringLiteral_1;
    sub_CB6AC8(&npcs[1], v41);
    if ( *p_m == nullptr )
      goto LABEL_144;
    v42 = *p_n;
    npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Equality(
                                                          (*p_m)->fields.mode,
                                                          (System_String_o *)StringLiteral_7946,
                                                          nullptr);
    if ( v42 == nullptr )
      goto LABEL_144;
    v43 = &StringLiteral_9125;
    if ( ((unsigned __int8)npcs & 1) != 0 )
      v43 = &StringLiteral_7946;
    v44 = *v43;
    v42[4] = (Cordon_Domain_Point_o)*v43;
    sub_CB6AC8(&v42[4], v44);
    v46 = Cordon.Domain.GameWorld$$NpcHome(this, (Cordon_Domain_Npc_o *)*p_n, d, v45);
    v130 = Cordon.Domain.GameWorld$$MutantPatrolPoint(this, (Cordon_Domain_Npc_o *)*p_n, v46, v47);
    v48 = (Cordon_Domain_Npc_o *)*p_n;
    if ( *p_n == nullptr )
      goto LABEL_144;
    if ( !v48->fields.eventNpc )
      goto LABEL_56;
    if ( v46 == nullptr )
      goto LABEL_144;
    patrol = v46->fields.patrol;
    if ( patrol == nullptr )
      goto LABEL_144;
    if ( patrol->max_length != 0 )
    {
LABEL_56:
      if ( Cordon.Domain.Point$$Distance(v48->fields.position, v130, nullptr) >= 1.0 )
      {
        if ( *p_m == nullptr )
          goto LABEL_144;
        *(_QWORD *)&v134.fields.hasValue = 0;
        v134.fields.value.fields.z = 0.0;
        *(_QWORD *)&v138.fields.hasValue = 0;
        v138.fields.value.fields.z = 0.0;
        Cordon.Domain.GameWorld$$SteerCore(
          this,
          (Cordon_Domain_Npc_o *)*p_n,
          v130,
          (*p_m)->fields.walkSpeed * dt,
          v134,
          false,
          v138,
          10.0,
          0,
          skillProtection);
      }
      else
      {
        if ( *p_n == nullptr )
          goto LABEL_144;
        ++LODWORD((*p_n)[10].fields.x);
      }
    }
    return;
  }
  npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Inequality(
                                                        v17->fields.targetId,
                                                        target->fields.id,
                                                        nullptr);
  if ( ((unsigned __int8)npcs & 1) != 0 )
  {
    if ( mutantMind == nullptr )
      goto LABEL_144;
    mutantMind->fields.special = false;
    mutantMind->fields.strikeAt = -1.0;
  }
  npcs = (System_Collections_Generic_List_object__o *)*p_n;
  if ( *p_n == nullptr )
    goto LABEL_144;
  id = target->fields.id;
  npcs[1].klass = (System_Collections_Generic_List_object__c *)id;
  sub_CB6AC8(&npcs[1], id);
  if ( *p_n == nullptr )
    goto LABEL_144;
  v25 = Cordon.Domain.Point$$Distance((*p_n)[6], target->fields.position, nullptr);
  if ( *p_n == nullptr )
    goto LABEL_144;
  v26 = v25;
  npcs = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$Sight(
                                                        this,
                                                        (*p_n)[6],
                                                        target->fields.position,
                                                        v24);
  if ( *p_m == nullptr )
    goto LABEL_144;
  v27 = (char)npcs;
  npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Equality(
                                                        (*p_m)->fields.mode,
                                                        (System_String_o *)StringLiteral_9096,
                                                        nullptr);
  if ( ((unsigned __int8)npcs & 1) != 0 )
    goto LABEL_19;
  if ( *p_m == nullptr )
    goto LABEL_144;
  npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Equality(
                                                        (*p_m)->fields.mode,
                                                        (System_String_o *)StringLiteral_9937,
                                                        nullptr);
  if ( ((unsigned __int8)npcs & 1) != 0 )
  {
LABEL_19:
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_144;
    npcs = (System_Collections_Generic_List_object__o *)State->fields.npcs;
    if ( npcs == nullptr )
      goto LABEL_144;
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v128,
      npcs,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    v127 = 0;
    *(System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method = v128;
    v128.fields._list = nullptr;
    *(_QWORD *)&v128.fields._index = &methoda.invoker_method;
    while ( 1 )
    {
      v30 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              (System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
      if ( !v30 )
        break;
      v31 = (Cordon_Domain_Npc_o *)*p_n;
      if ( (Cordon_Domain_Point_o *)methoda.klass != *p_n )
      {
        if ( methoda.klass == nullptr )
          sub_CB6D80(v30);
        if ( *(float *)&methoda.klass->_1.this_arg.bits > 0.0 )
        {
          if ( v31 == nullptr )
            sub_CB6D80(v30);
          v32.n64_u64[0] = vsub_f32((float32x2_t)methoda.klass->_1.this_arg.data, (float32x2_t)v31->fields.position).n64_u64[0];
          if ( vaddv_f32(vmul_f32(v32, v32)) < 144.0 )
          {
            Catalog = this->fields.Catalog;
            if ( Catalog == nullptr )
              sub_CB6D80(v30);
            v34 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
            if ( v34 == nullptr )
              sub_CB6D80(0);
            v35 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                    v34,
                    (Il2CppObject *)methoda.klass->_1.namespaze,
                    (Il2CppObject **)&methoda.rgctx_data,
                    (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
            if ( v35 )
            {
              v36 = this->fields.Catalog;
              if ( v36 == nullptr )
                sub_CB6D80(v35);
              if ( methoda.rgctx_data == nullptr )
                sub_CB6D80(v35);
              Mutants = (System_Collections_Generic_Dictionary_object__object__o *)v36->fields.Mutants;
              if ( Mutants == nullptr )
                sub_CB6D80(0);
              v38 = methoda.rgctx_data[8].rgctxDataDummy != nullptr
                  ? (Il2CppObject *)methoda.rgctx_data[8].rgctxDataDummy
                  : (Il2CppObject *)StringLiteral_1;
              v39 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                      Mutants,
                      v38,
                      (Il2CppObject **)&methoda.virtualMethodPointer,
                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
              if ( v39 )
              {
                if ( methoda.virtualMethodPointer == nullptr )
                  sub_CB6D80(v39);
                if ( *p_m == nullptr )
                  sub_CB6D80(v39);
                if ( !System.String$$op_Inequality(
                        *((System_String_o **)methoda.virtualMethodPointer + 3),
                        (*p_m)->fields.family,
                        nullptr)
                  && ++v127 == 2 )
                {
                  v40 = 2;
                  goto LABEL_44;
                }
              }
            }
          }
        }
      }
    }
    v40 = v127;
LABEL_44:
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      (System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
  }
  else
  {
    v40 = 0;
  }
  v50 = this->fields.State;
  if ( v50 == nullptr )
    goto LABEL_144;
  v51 = (Cordon_Domain_Npc_o *)*p_n;
  if ( *p_n == nullptr )
    goto LABEL_144;
  v52 = *p_m;
  time = v50->fields.time;
  health = v51->fields.health;
  *(float *)&v55 = Cordon.Domain.GameWorld$$ScaledMutantHealth(this, d, v51->fields.mutantPressure, v28);
  v56 = *(float *)&v55;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v55);
  v57 = System.Math$$Max_27420736(1.0, v56, nullptr);
  Cordon.Domain.MutantBrain$$Tick(
    (Cordon_Domain_MutantIntent_o *)&v128,
    v52,
    mutantMind,
    time,
    v26,
    health / v57,
    v27 & 1,
    v40,
    nullptr);
  npcs = (System_Collections_Generic_List_object__o *)*p_n;
  if ( *p_n == nullptr )
    goto LABEL_144;
  list = (System_String_o *)v128.fields._list;
  v59 = *(float *)&v128.fields._index;
  v60 = *(float *)&v128.fields._version;
  v61 = *(float *)&v128.fields._current;
  v62 = WORD2(v128.fields._current);
  v63 = v128.fields._list;
  npcs->fields._syncRoot = (Il2CppObject *)v128.fields._list;
  *(__n128 *)&v64 = sub_CB6AC8(&npcs->fields._syncRoot, v63);
  if ( v59 == 0.0 && v60 == 0.0 )
    goto LABEL_90;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v64);
  v65 = System.Math$$Max_27420736(0.01f, v26, nullptr);
  v66 = (Cordon_Domain_Npc_o *)*p_n;
  if ( *p_n == nullptr )
    goto LABEL_144;
  x = v66->fields.position.fields.x;
  z = v66->fields.position.fields.z;
  v69 = (float)(target->fields.position.fields.x - x) / v65;
  v70 = (float)(target->fields.position.fields.z - z) / v65;
  v71 = (float)((float)(v59 * v69) + (float)(v60 * v70)) * 10.0;
  v72 = (float)((float)(v59 * v70) - (float)(v60 * v69)) * 10.0;
  v139.fields.x = x + v71;
  v139.fields.z = z + v72;
  Cordon.Domain.Point$$.ctor(v139, v72, v71, &methoda);
  npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Equality(
                                                        list,
                                                        (System_String_o *)StringLiteral_7926,
                                                        nullptr);
  if ( ((unsigned __int8)npcs & 1) == 0 )
  {
    v82 = (Cordon_Domain_Npc_o *)*p_n;
    if ( *p_n == nullptr )
      goto LABEL_144;
    v83 = v82->fields.health;
    if ( v83 >= (float)(Cordon.Domain.GameWorld$$ScaledMutantHealth(this, d, v82->fields.mutantPressure, v73) * 0.85f) )
    {
      if ( mutantMind == nullptr )
        goto LABEL_144;
      mutantMind->fields.fleeOriginSet = false;
    }
    if ( *p_m != nullptr )
    {
      v78 = 10.0;
      v80 = (Cordon_Domain_Npc_o *)*p_n;
      v79 = this;
      *(_QWORD *)&fleeOrigin.fields.hasValue = 0;
      fleeOrigin.fields.value.fields.z = 0.0;
      v81 = (float)(v61 * (*p_m)->fields.speed) * dt;
      destination = (Cordon_Domain_Point_o)methoda.methodPointer;
LABEL_85:
      *(_QWORD *)&ambientHome.fields.hasValue = 0;
      ambientHome.fields.value.fields.z = 0.0;
      Cordon.Domain.GameWorld$$SteerCore(
        v79,
        v80,
        destination,
        v81,
        fleeOrigin,
        false,
        ambientHome,
        v78,
        0,
        skillProtection);
      goto LABEL_90;
    }
LABEL_144:
    sub_CB6D80(npcs);
  }
  if ( mutantMind == nullptr )
    goto LABEL_144;
  if ( !mutantMind->fields.fleeOriginSet )
  {
    mutantMind->fields.fleeOriginSet = true;
    if ( *p_n == nullptr )
      goto LABEL_144;
    mutantMind->fields.fleeOrigin = (*p_n)[6];
  }
  if ( *p_n == nullptr )
    goto LABEL_144;
  v74 = Cordon.Domain.Point$$Distance((*p_n)[6], mutantMind->fields.fleeOrigin, nullptr);
  v75 = (Cordon_Domain_Npc_o *)*p_n;
  if ( v74 < 19.95f )
  {
    v131 = Cordon.Domain.MutantBrain$$LimitFlee(
             mutantMind->fields.fleeOrigin,
             (Cordon_Domain_Point_o)methoda.methodPointer,
             nullptr);
    if ( *p_m == nullptr )
      goto LABEL_144;
    value = mutantMind->fields.fleeOrigin;
    speed = (*p_m)->fields.speed;
    *(_QWORD *)&v132.fields.hasValue = &v128;
    v128.fields._index = 0;
    LODWORD(v132.fields.value.fields.z) = Method$System.Nullable<Point>..ctor();
    v128.fields._list = nullptr;
    System.Nullable<Point>$$.ctor(v132, value, v76);
    fleeOrigin = *(System_Nullable_Point__o *)&v128.fields._list;
    v78 = 10.0;
    v79 = this;
    v80 = v75;
    destination = v131;
    v81 = (float)(v61 * speed) * dt;
    goto LABEL_85;
  }
  if ( v75 == nullptr )
    goto LABEL_144;
  v84 = StringLiteral_9339;
  v75->fields.state = (System_String_o *)StringLiteral_9339;
  sub_CB6AC8(&v75->fields.state, v84);
LABEL_90:
  npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Equality(
                                                        list,
                                                        (System_String_o *)StringLiteral_6836,
                                                        nullptr);
  if ( ((unsigned __int8)npcs & 1) != 0
    || ((unsigned __int8)(npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Equality(
                                                                                list,
                                                                                (System_String_o *)StringLiteral_9783,
                                                                                nullptr))
      & 1) != 0 )
  {
    v87 = (Cordon_Domain_Npc_o *)*p_n;
    if ( *p_n == nullptr )
      goto LABEL_144;
    ++v87->fields.shotsFired;
    v88 = this->fields.State;
    if ( v88 == nullptr )
      goto LABEL_144;
    v87->fields.lastAttack = v88->fields.time;
    Cordon.Domain.GameWorld$$RaidRecovery(this, v87, *p_m, mutantMind, v85);
  }
  if ( (v62 & 1) == 0 )
    return;
  if ( Cordon.Domain.GameWorld$$SpawnProtected(this, target->fields.position, 0.0, v86) )
    return;
  if ( Cordon.Domain.GameWorld$$ArtifactImmune(this, target, v89) )
    return;
  if ( Cordon.Domain.GameWorld$$SpawnGrace(this, target, v90) )
    return;
  v92 = (v62 & 0x100) != 0;
  npcs = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$MutantCanContact(
                                                        this,
                                                        (Cordon_Domain_Npc_o *)*p_n,
                                                        *p_m,
                                                        target,
                                                        v92,
                                                        v91);
  if ( ((unsigned __int8)npcs & 1) == 0 )
    return;
  if ( (v62 & 0x100) == 0 )
  {
    LOBYTE(v108) = 1;
    goto LABEL_120;
  }
  if ( *p_m == nullptr )
    goto LABEL_144;
  npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Equality(
                                                        (*p_m)->fields.mode,
                                                        (System_String_o *)StringLiteral_9857,
                                                        nullptr);
  if ( ((unsigned __int8)npcs & 1) == 0 )
  {
    if ( *p_m == nullptr )
      goto LABEL_144;
    npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Equality(
                                                          (*p_m)->fields.mode,
                                                          (System_String_o *)StringLiteral_9260,
                                                          nullptr);
    if ( ((unsigned __int8)npcs & 1) != 0 )
    {
      LOBYTE(v108) = 0;
    }
    else
    {
      if ( *p_m == nullptr )
        goto LABEL_144;
      v108 = !System.String$$op_Equality((*p_m)->fields.mode, (System_String_o *)StringLiteral_9262, nullptr);
    }
LABEL_120:
    v109 = Cordon.Domain.GameWorld$$RaidAttackDamage(this, (Cordon_Domain_Npc_o *)*p_n, *p_m, v92, v93);
    npcs = (System_Collections_Generic_List_object__o *)*p_m;
    if ( *p_m == nullptr )
      goto LABEL_144;
    v110 = (System_String_o **)&StringLiteral_1;
    syncRoot = (System_String_o *)npcs->fields._syncRoot;
    v112 = v109;
    if ( !v108 )
      v110 = (System_String_o **)&StringLiteral_15817;
    detail = *v110;
    hitType = Cordon.Domain.MutantBrain$$HitType((Cordon_Domain_MutantProfile_o *)npcs, v92, nullptr);
    *(_QWORD *)&v136.fields.hasValue = 0;
    v136.fields.value.fields.z = 0.0;
    Cordon.Domain.GameWorld$$DamagePlayer(
      this,
      target,
      v112,
      syncRoot,
      true,
      0.0,
      v136,
      false,
      false,
      true,
      3,
      detail,
      hitType,
      0.0,
      nullptr,
      v126);
    if ( v108 )
    {
      if ( (v62 & 0x100) == 0 )
        goto LABEL_132;
      if ( *p_m == nullptr )
        goto LABEL_144;
      npcs = (System_Collections_Generic_List_object__o *)System.String$$op_Equality(
                                                            (*p_m)->fields.mode,
                                                            (System_String_o *)StringLiteral_10041,
                                                            nullptr);
      if ( ((unsigned __int8)npcs & 1) == 0 )
      {
LABEL_132:
        if ( target->fields.health > 0.0 )
        {
          if ( *p_m == nullptr )
            goto LABEL_144;
          bleed = (*p_m)->fields.bleed;
          if ( bleed > 0.0 && v108 )
          {
            bleeding = target->fields.bleeding;
            *(float *)&v123 = Cordon.Domain.GameWorld$$SpecMutantBleed(this, target, v115);
            v124 = *(float *)&v123;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v123);
            target->fields.bleeding = System.Math$$Min_27420968(5.0, bleeding + (float)(bleed * v124), nullptr);
          }
        }
        return;
      }
      stamina = target->fields.stamina;
      v118 = 12.0;
    }
    else
    {
      stamina = target->fields.stamina;
      v119 = Cordon.Domain.GameWorld$$SpecPsiStamina(this, target, v115);
      *(float *)&v116 = Cordon.Domain.GameWorld$$RaidPsiFactor(this, (Cordon_Domain_Npc_o *)*p_n, *p_m, v120);
      v118 = (float)(v119 * 24.0) * *(float *)&v116;
    }
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v116);
    target->fields.stamina = System.Math$$Max_27420736(0.0, stamina - v118, nullptr);
    goto LABEL_132;
  }
  v94 = this->fields.State;
  if ( v94 == nullptr )
    goto LABEL_144;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v94->fields.players;
  _9__0 = (System_Func_TSource__bool__o *)v13->fields.__9__0;
  if ( _9__0 == nullptr )
  {
    _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__0,
      v13,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass218_0.<TickMutant>b__0()`,
      0);
    v13->fields.__9__0 = (System_Func_Player__bool__o *)_9__0;
    sub_CB6AC8(&v13->fields.__9__0, _9__0);
  }
  v97 = System.Linq.Enumerable$$Where<object>(
          players,
          _9__0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  npcs = (System_Collections_Generic_List_object__o *)System.Linq.Enumerable$$ToArray<object>(
                                                        v97,
                                                        (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Player>());
  if ( npcs == nullptr )
    goto LABEL_144;
  v99 = *(_QWORD *)&npcs->fields._size;
  v100 = npcs;
  if ( (int)v99 >= 1 )
  {
    v101 = 0;
    while ( 1 )
    {
      if ( v101 >= (unsigned int)v99 )
        sub_CB6D88(npcs);
      v102 = *((Cordon_Domain_Player_o **)&v100->fields._syncRoot + v101);
      v103 = Cordon.Domain.GameWorld$$RaidAttackDamage(this, (Cordon_Domain_Npc_o *)*p_n, *p_m, true, v98);
      if ( *p_m == nullptr )
        goto LABEL_144;
      *(_QWORD *)&sourcePosition.fields.hasValue = 0;
      sourcePosition.fields.value.fields.z = 0.0;
      Cordon.Domain.GameWorld$$DamagePlayer(
        this,
        v102,
        v103,
        (*p_m)->fields.name,
        true,
        0.0,
        sourcePosition,
        false,
        false,
        true,
        3,
        (System_String_o *)StringLiteral_1,
        (System_String_o *)StringLiteral_9868,
        0.0,
        nullptr,
        v126);
      npcs = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$ArtifactImmune(this, v102, v104);
      if ( ((unsigned __int8)npcs & 1) == 0 )
      {
        npcs = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$SpawnGrace(this, v102, v105);
        if ( ((unsigned __int8)npcs & 1) == 0 )
        {
          if ( v102 == nullptr )
            goto LABEL_144;
          v107 = v102->fields.stamina;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v106);
          v102->fields.stamina = System.Math$$Max_27420736(0.0, v107 + -15.0, nullptr);
        }
      }
      LODWORD(v99) = v100->fields._size;
      if ( (__int64)++v101 >= (int)v99 )
        return;
    }
  }
}

