// Function: NpcTick
// Signature: private void NpcTick(float dt) { }
// Resolved:  0x0102723C (via va)
// Source:    RVA 0x102723C, Offset 0x102323C, VA 0x102723C

void Cordon.Domain.GameWorld$$NpcTick(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  System_Collections_Generic_List_Player__o *npcActivePlayers; // x20
  int32_t size; // w2
  int v7; // w8
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v9; // x2
  __int64 v10; // x21
  _BOOL8 v11; // x0
  Cordon_Domain_Player_array *items; // x8
  _QWORD *v13; // x9
  __int64 v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  System_Collections_Generic_Dictionary_object__object__o *npcPresentById; // x0
  Cordon_Domain_WorldState_o *v18; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x21
  System_Func_TSource__bool__o *v20; // x22
  const MethodInfo *v21; // x3
  const MethodInfo *v22; // x2
  Cordon_Domain_WorldState_o *v23; // x8
  unsigned __int64 v24; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld_o *v26; // x25
  Cordon_Domain_NpcDef_o *v27; // x26
  const MethodInfo *v28; // x3
  const MethodInfo *v29; // x1
  const MethodInfo *v30; // x2
  const MethodInfo *v31; // x3
  Cordon_Domain_NpcDef_o *v32; // x27
  Cordon_Domain_GameWorld_NpcInterestProbe_array *npcInterestProbes; // x8
  unsigned __int64 max_length_low; // x9
  float *v35; // x8
  char *v36; // x8
  float v37; // t1
  float v38; // s0
  Cordon_Domain_GameWorld_NpcInterestProbe_array *v39; // x8
  void *monitor; // x28
  unsigned __int64 klass; // x22
  char v42; // w21
  float v43; // s9
  long double v44; // q0
  float v45; // s10
  const MethodInfo *v46; // x1
  bool v47; // w0
  const MethodInfo *v48; // x4
  Cordon_Domain_WorldState_o *v49; // x8
  const MethodInfo *v50; // x4
  const MethodInfo *v51; // x1
  int32_t v52; // w26
  const MethodInfo *v53; // x2
  const MethodInfo *v54; // x1
  Cordon_Domain_WorldState_o *v55; // x8
  double v56; // d0
  double v57; // d1
  const MethodInfo *v58; // x1
  const MethodInfo *v59; // x2
  const MethodInfo *v60; // x1
  float v61; // s0
  float v62; // s9
  Il2CppObject *combatRecordedTick; // x1
  const MethodInfo *v64; // x2
  const MethodInfo *v65; // x1
  const MethodInfo *v66; // x4
  const MethodInfo *v67; // x6
  float v68; // s9
  float v69; // s10
  int32_t v70; // w0
  const MethodInfo *v71; // x4
  const MethodInfo *v72; // x2
  const char *name; // x8
  __int64 v74; // x1
  __int64 v75; // x1
  void *p_combatRecordedTick; // x0
  void *p_PreviewActorMovement; // x0
  __int64 v78; // x1
  __int64 v79; // x1
  __int64 v80; // x1
  __int64 v81; // x1
  const MethodInfo *v82; // x2
  Cordon_Domain_MutantMind_o *PreviewActorMovement; // x0
  const MethodInfo *v84; // x2
  float v85; // s2
  float v86; // s3
  const MethodInfo *v87; // x2
  float v88; // s2
  const MethodInfo *v89; // x2
  long double v90; // q0
  float v91; // s9
  const MethodInfo *v92; // x3
  float v93; // s0
  __int64 v94; // x1
  __int64 v95; // x1
  int32_t *p_combatFrameCursor; // x25
  const MethodInfo *v97; // x3
  System_String_o *v98; // x0
  float v99; // s9
  System_String_o *v100; // x27
  int32_t i; // w28
  Il2CppObject *v102; // x29
  const MethodInfo *v103; // x2
  float32x2_t v104; // d0
  float v105; // s10
  bool v106; // w0
  const MethodInfo *v107; // x1
  const MethodInfo *v109; // x3
  System_String_o *v110; // x0
  const MethodInfo *v111; // x1
  const MethodInfo *v112; // x3
  __int64 v113; // x1
  Cordon_Domain_GameWorld_NpcInterestResult_array *npcInterestResults; // x8
  Il2CppObject *v115; // x8
  const MethodInfo *v116; // x6
  const MethodInfo *v117; // x4
  const MethodInfo *v118; // x2
  Cordon_Domain_WorldState_o *v119; // x8
  Cordon_Domain_Catalog_o *v120; // x8
  Il2CppObject *mutantModel; // x1
  const MethodInfo *v122; // x2
  Cordon_Domain_MutantProfile_o *v123; // x0
  const MethodInfo *v124; // x5
  int64_t v125; // x1
  const MethodInfo *v126; // x1
  __int64 v127; // x1
  const MethodInfo_15E7480 *v128; // x2
  Cordon_Domain_WorldState_o *v129; // x8
  double time; // d0
  int v131; // w8
  const Il2CppType **parameters; // x27
  float damage; // s9
  System_String_o *v134; // x28
  bool v135; // w25
  bool v136; // w0
  int32_t cause; // w11
  const MethodInfo *v138; // x2
  const MethodInfo *v139; // x2
  const MethodInfo *v140; // x2
  const Il2CppType **v141; // x25
  float v142; // s10
  long double v143; // q0
  float v144; // s9
  __int64 v145; // x1
  float v146; // s3
  Cordon_Domain_GameWorld_o *v147; // x0
  Cordon_Domain_Npc_o *v148; // x1
  float v149; // s2
  __int64 v151; // x1
  __int64 v152; // x1
  Cordon_Domain_Point_array *patrol; // x8
  il2cpp_array_size_t max_length; // x9
  int v155; // w10
  __int64 v156; // x9
  float *p_position; // x8
  float *p_z; // x9
  float v159; // s9
  float v160; // s10
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x1
  Il2CppClass *v162; // x8
  const MethodInfo *v163; // x2
  const MethodInfo *skillProtection; // [xsp+0h] [xbp-150h]
  const MethodInfo *v165; // [xsp+28h] [xbp-128h]
  unsigned __int64 v166; // [xsp+40h] [xbp-110h]
  char v167; // [xsp+4Ch] [xbp-104h]
  Cordon_Domain_WorldEvent_o *e; // [xsp+50h] [xbp-100h]
  MethodInfo v169; // [xsp+58h] [xbp-F8h] BYREF
  System_Nullable_Point__o v170; // 0:x0.12
  System_Nullable_Point__o fleeOrigin; // 0:x2.12
  System_Nullable_Point__o v172; // 0:x2.12
  System_Nullable_Point__o sourcePosition; // 0:x4.12
  System_Nullable_Point__o ambientHome; // 0:x5.12
  System_Nullable_Point__o v175; // 0:x5.12
  Cordon_Domain_Point_o desired; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v177; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4
  System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *value; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o destination; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  v4 = this;
  if ( (byte_2076FF8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Player>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Player>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Player>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<WorldEvent>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<NpcTick>b__217_0()`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>..ctor());
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_6836);
    sub_CB6B1C(&StringLiteral_7926);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_7617);
    sub_CB6B1C(&StringLiteral_9125);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7227);
    byte_2076FF8 = 1;
  }
  npcActivePlayers = v4->fields.npcActivePlayers;
  memset(&v169.name, 0, 56);
  if ( npcActivePlayers == nullptr )
    goto LABEL_189;
  size = npcActivePlayers->fields._size;
  v7 = npcActivePlayers->fields._version + 1;
  npcActivePlayers->fields._size = 0;
  npcActivePlayers->fields._version = v7;
  if ( size >= 1 )
    System.Array$$Clear((System_Array_o *)npcActivePlayers->fields._items, 0, size, nullptr);
  this = (Cordon_Domain_GameWorld_o *)v4->fields.npcPresentById;
  if ( this == nullptr )
    goto LABEL_189;
  System.Collections.Generic.Dictionary<object, object>$$Clear(
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (const MethodInfo_137D680 *)Method$System.Collections.Generic.Dictionary<string, Player>.Clear());
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_189;
  this = (Cordon_Domain_GameWorld_o *)State->fields.players;
  if ( this == nullptr )
    goto LABEL_189;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v169,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  *(_QWORD *)&v169.token = v169.invoker_method;
  *(_OWORD *)&v169.rgctx_data = *(_OWORD *)&v169.methodPointer;
  v169.methodPointer = nullptr;
  v169.virtualMethodPointer = (Il2CppMethodPointer)&v169.rgctx_data;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            (System_Collections_Generic_List_Enumerator_T__o *)&v169.rgctx_data,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    v10 = *(_QWORD *)&v169.token;
    v11 = Cordon.Domain.GameWorld$$Present(v4, *(Cordon_Domain_Player_o **)&v169.token, v9);
    if ( v11 )
    {
      items = npcActivePlayers->fields._items;
      v13 = Method$System.Collections.Generic.List<Player>.Add();
      ++npcActivePlayers->fields._version;
      if ( items == nullptr )
        sub_CB6D80(v11);
      v14 = npcActivePlayers->fields._size;
      if ( (unsigned int)v14 >= LODWORD(items->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          (System_Collections_Generic_List_object__o *)npcActivePlayers,
          (Il2CppObject *)v10,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v13[4] + 192LL) + 112LL));
      }
      else
      {
        v15 = (__int64)items + 8 * v14;
        npcActivePlayers->fields._size = v14 + 1;
        *(_QWORD *)(v15 + 32) = v10;
        sub_CB6AC8(v15 + 32, v10);
      }
      if ( v10 == 0 )
        sub_CB6D80(v16);
      npcPresentById = (System_Collections_Generic_Dictionary_object__object__o *)v4->fields.npcPresentById;
      if ( npcPresentById == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.Dictionary<object, object>$$Add(
        npcPresentById,
        *(Il2CppObject **)(v10 + 16),
        (Il2CppObject *)v10,
        (const MethodInfo_137D4F8 *)Method$System.Collections.Generic.Dictionary<string, Player>.Add());
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    (System_Collections_Generic_List_Enumerator_T__o *)&v169.rgctx_data,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v18 = v4->fields.State;
  if ( v18 == nullptr )
    goto LABEL_189;
  events = (System_Collections_Generic_IEnumerable_TSource__o *)v18->fields.events;
  v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v20, v4, `Method$Cordon.Domain.GameWorld.<NpcTick>b__217_0()`, 0);
  e = (Cordon_Domain_WorldEvent_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                      events,
                                      v20,
                                      (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<WorldEvent>());
  v4->fields.naturalMutantAttempts = 0;
  v4->fields._ALifeBackgroundStepsLastTick_k__BackingField = 0;
  v4->fields._ALifeGraphProbesLastTick_k__BackingField = 0;
  Cordon.Domain.GameWorld$$ALifePrepareGroups(v4, npcActivePlayers, e == nullptr, v21);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$PrepareNpcInterest(v4, npcActivePlayers, v22);
  v23 = v4->fields.State;
  v167 = (char)this;
  if ( v23 == nullptr )
LABEL_189:
    sub_CB6D80(this);
  v24 = 0;
  while ( 1 )
  {
    this = (Cordon_Domain_GameWorld_o *)v23->fields.npcs;
    if ( this == nullptr )
      goto LABEL_189;
    if ( (__int64)v24 >= SLODWORD(this->fields.combatFrames) )
      break;
    this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                          (System_Collections_Generic_List_object__o *)this,
                                          v24,
                                          (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Npc>.get_Item());
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_189;
    v26 = this;
    if ( this == nullptr )
      goto LABEL_189;
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs;
    if ( this == nullptr )
      goto LABEL_189;
    v27 = (Cordon_Domain_NpcDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                      (System_Collections_Generic_Dictionary_object__object__o *)this,
                                      &v26->fields.combatFrames->obj,
                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NpcHome(v4, (Cordon_Domain_Npc_o *)v26, v27, v28);
    v32 = (Cordon_Domain_NpcDef_o *)this;
    if ( (v167 & 1) == 0 )
      goto LABEL_37;
    npcInterestProbes = v4->fields.npcInterestProbes;
    if ( npcInterestProbes == nullptr )
      goto LABEL_189;
    max_length_low = LODWORD(npcInterestProbes->max_length);
    if ( (__int64)v24 >= (int)max_length_low )
      goto LABEL_37;
    if ( v24 >= max_length_low )
      goto LABEL_193;
    v35 = (float *)((char *)npcInterestProbes + 20 * v24);
    if ( *((_BYTE *)v35 + 48) == 0 )
      goto LABEL_37;
    v37 = v35[8];
    v36 = (char *)(v35 + 8);
    if ( *(float *)&v26->fields.psiImpacts != v37 || *((float *)&v26->fields.psiImpacts + 1) != *((float *)v36 + 1) )
      goto LABEL_37;
    v38 = Cordon.Domain.GameWorld$$MutantSight(v4, v27, v30);
    v39 = v4->fields.npcInterestProbes;
    if ( v39 == nullptr )
      goto LABEL_189;
    if ( v24 >= LODWORD(v39->max_length) )
      goto LABEL_193;
    if ( v38 == v39->m_Items[v24].fields.sight )
    {
      npcInterestResults = v4->fields.npcInterestResults;
      if ( npcInterestResults == nullptr )
        goto LABEL_189;
      if ( v24 >= LODWORD(npcInterestResults->max_length) )
LABEL_193:
        sub_CB6D88(this);
      v115 = &npcInterestResults->obj + v24;
      v42 = 0;
      klass = (unsigned __int64)v115[2].klass;
      monitor = v115[2].monitor;
    }
    else
    {
LABEL_37:
      LOBYTE(monitor) = 0;
      klass = 0;
      v42 = 1;
    }
    v43 = *(float *)&v26->fields.Catalog;
    if ( v43 > 0.0 )
    {
      *(float *)&v44 = Cordon.Domain.GameWorld$$ScaledMutantHealth(v4, v27, (int32_t)v26->fields.PreviewMovement, v31);
      v45 = *(float *)&v44;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v44);
      *(float *)&v26->fields.Catalog = System.Math$$Min_27420968(v43, v45, nullptr);
      if ( e == nullptr && v4->fields.ALifeEnabled )
      {
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v4, v46);
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          if ( v27 == nullptr )
            goto LABEL_189;
          if ( System.String$$op_Inequality(v27->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
            goto LABEL_83;
          if ( (v42 & 1) != 0 )
          {
            if ( !Cordon.Domain.GameWorld$$MutantHasNearbyPlayer(
                    v4,
                    (Cordon_Domain_Npc_o *)v26,
                    v27,
                    npcActivePlayers,
                    v66) )
            {
LABEL_83:
              this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ALifeBackground(
                                                    v4,
                                                    (Cordon_Domain_Npc_o *)v26,
                                                    v27,
                                                    v32,
                                                    npcActivePlayers,
                                                    v24,
                                                    dt,
                                                    v67);
              if ( ((unsigned __int8)this & 1) != 0 )
                goto LABEL_184;
            }
          }
          else if ( ((unsigned __int8)monitor & 1) == 0 )
          {
            goto LABEL_83;
          }
        }
      }
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v4, v46);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        if ( v27 == nullptr )
          goto LABEL_189;
        v47 = System.String$$op_Equality(v27->fields.faction, (System_String_o *)StringLiteral_8901, nullptr);
        if ( e == nullptr && v47 )
        {
          if ( (v42 & 1) != 0 )
          {
            if ( !Cordon.Domain.GameWorld$$MutantHasNearbyPlayer(
                    v4,
                    (Cordon_Domain_Npc_o *)v26,
                    v27,
                    npcActivePlayers,
                    v48) )
              goto LABEL_101;
          }
          else if ( ((unsigned __int8)monitor & 1) == 0 )
          {
LABEL_101:
            this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(
                                                  (System_String_o *)v26->fields.combatRecordedTick,
                                                  nullptr);
            if ( ((unsigned __int8)this & 1) == 0 )
            {
              v94 = StringLiteral_1;
              v26->fields.combatRecordedTick = StringLiteral_1;
              sub_CB6AC8(&v26->fields.combatRecordedTick, v94);
              v95 = StringLiteral_9125;
              *(_QWORD *)&v26->fields.combatFrameCursor = StringLiteral_9125;
              p_combatFrameCursor = &v26->fields.combatFrameCursor;
              sub_CB6AC8(p_combatFrameCursor, v95);
              this = *((Cordon_Domain_GameWorld_o **)p_combatFrameCursor + 9);
              if ( this != nullptr )
                Cordon.Domain.MutantMind$$Reset((Cordon_Domain_MutantMind_o *)this, nullptr);
            }
            goto LABEL_184;
          }
        }
      }
      else if ( v27 == nullptr )
      {
        goto LABEL_189;
      }
      if ( System.String$$op_Equality(v27->fields.faction, (System_String_o *)StringLiteral_8901, nullptr)
        && (Cordon.Domain.GameWorld$$SpawnProtected(v4, (Cordon_Domain_Point_o)v26->fields.psiImpacts, 0.0, v58)
         || !Cordon.Domain.GameWorld$$SpawnInside(v4, (Cordon_Domain_Point_o)v26->fields.psiImpacts, 0.5, v60)) )
      {
        v68 = *(float *)&v26->fields.psiImpacts;
        v69 = *((float *)&v26->fields.psiImpacts + 1);
        v70 = Cordon.Domain.MutantSpawnRules$$Tier(v27->fields.mutantModel, nullptr);
        desired.fields.x = v68;
        desired.fields.z = v69;
        if ( Cordon.Domain.GameWorld$$TryMutantSpawnPoint(
               v4,
               desired,
               (Cordon_Domain_Point_o *)&v169.name,
               v70,
               false,
               v71) )
        {
          name = v169.name;
          v26->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)v169.name;
          v26->fields.PreviewSight = (System_Func_Point__Point__bool__o *)name;
          BYTE5(v26->fields.PreviewMovement) = 1;
          Cordon.Domain.GameWorld$$RememberMutantSpawn(v4, (Cordon_Domain_Npc_o *)v26, v72);
          v74 = StringLiteral_1;
          v26->fields.combatRecordedTick = StringLiteral_1;
          sub_CB6AC8(&v26->fields.combatRecordedTick, v74);
          v75 = StringLiteral_9125;
          *(_QWORD *)&v26->fields.combatFrameCursor = StringLiteral_9125;
          p_combatRecordedTick = &v26->fields.combatFrameCursor;
          goto LABEL_87;
        }
        v79 = StringLiteral_1;
        v26->fields.combatRecordedTick = StringLiteral_1;
        sub_CB6AC8(&v26->fields.combatRecordedTick, v79);
        v78 = StringLiteral_9125;
        *(_QWORD *)&v26->fields.combatFrameCursor = StringLiteral_9125;
        p_PreviewActorMovement = &v26->fields.combatFrameCursor;
LABEL_89:
        sub_CB6AC8(p_PreviewActorMovement, v78);
        goto LABEL_184;
      }
      if ( e != nullptr && BYTE4(v26->fields.PreviewMovement) == 0 )
      {
        v80 = StringLiteral_1;
        v26->fields.combatRecordedTick = StringLiteral_1;
        sub_CB6AC8(&v26->fields.combatRecordedTick, v80);
        v81 = StringLiteral_7926;
        *(_QWORD *)&v26->fields.combatFrameCursor = StringLiteral_7926;
        sub_CB6AC8(&v26->fields.combatFrameCursor, v81);
        PreviewActorMovement = (Cordon_Domain_MutantMind_o *)v26->fields.PreviewActorMovement;
        if ( PreviewActorMovement != nullptr )
          Cordon.Domain.MutantMind$$Reset(PreviewActorMovement, nullptr);
        if ( !Cordon.Domain.GameWorld$$Sheltered(
                v4,
                (Cordon_Domain_Point_o)v26->fields.psiImpacts,
                (System_String_o *)v26->fields.flyingBolts,
                v82) )
        {
          v177.fields.x = -55.0;
          v169.methodPointer = nullptr;
          v177.fields.z = 40.0;
          Cordon.Domain.Point$$.ctor(v177, v85, v86, &v169);
          v88 = Cordon.Domain.GameWorld$$NpcTravelSpeed(v4, v27, v87) * dt;
          *(_QWORD *)&fleeOrigin.fields.hasValue = 0;
          fleeOrigin.fields.value.fields.z = 0.0;
          *(_QWORD *)&ambientHome.fields.hasValue = 0;
          ambientHome.fields.value.fields.z = 0.0;
          Cordon.Domain.GameWorld$$SteerCore(
            v4,
            (Cordon_Domain_Npc_o *)v26,
            (Cordon_Domain_Point_o)v169.methodPointer,
            v88,
            fleeOrigin,
            false,
            ambientHome,
            10.0,
            0,
            skillProtection);
        }
        if ( Cordon.Domain.GameWorld$$EmissionStartsIn(v4, e, v84) <= 0.0 )
        {
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Sheltered(
                                                v4,
                                                (Cordon_Domain_Point_o)v26->fields.psiImpacts,
                                                (System_String_o *)v26->fields.flyingBolts,
                                                v89);
          if ( ((unsigned __int8)this & 1) == 0 )
          {
            v91 = *(float *)&v26->fields.Catalog;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v90);
            v93 = System.Math$$Max_27420736(0.0, v91 - (float)(dt * 20.0), nullptr);
            *(float *)&v26->fields.Catalog = v93;
            if ( v93 <= 0.0 )
              Cordon.Domain.GameWorld$$KillNpc(v4, (Cordon_Domain_Npc_o *)v26, nullptr, v92);
          }
        }
        goto LABEL_184;
      }
      v61 = Cordon.Domain.GameWorld$$MutantSight(v4, v27, v59);
      this = (Cordon_Domain_GameWorld_o *)v4->fields.npcPresentById;
      if ( this == nullptr )
        goto LABEL_189;
      v62 = v61;
      if ( v26->fields.combatRecordedTick != 0 )
        combatRecordedTick = (Il2CppObject *)v26->fields.combatRecordedTick;
      else
        combatRecordedTick = (Il2CppObject *)StringLiteral_1;
      System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
        (System_Collections_Generic_Dictionary_object__object__o *)this,
        combatRecordedTick,
        (Il2CppObject **)&v169.parameters,
        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Player>.TryGetValue());
      if ( v169.parameters == nullptr
        || !Cordon.Domain.GameWorld$$Present(v4, (Cordon_Domain_Player_o *)v169.parameters, v64) )
      {
        goto LABEL_110;
      }
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            v27->fields.faction,
                                            (System_String_o *)StringLiteral_8901,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) == 0 )
      {
        if ( v169.parameters == nullptr )
          goto LABEL_189;
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Safe(
                                              v4,
                                              (Cordon_Domain_Point_o)v169.parameters[19],
                                              v65);
        if ( ((unsigned __int8)this & 1) == 0 )
          goto LABEL_106;
        goto LABEL_110;
      }
      if ( v169.parameters == nullptr )
        goto LABEL_189;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SpawnProtected(
                                            v4,
                                            (Cordon_Domain_Point_o)v169.parameters[19],
                                            0.0,
                                            v65);
      if ( ((unsigned __int8)this & 1) != 0 )
        goto LABEL_110;
LABEL_106:
      if ( v169.parameters == nullptr )
        goto LABEL_189;
      if ( Cordon.Domain.Point$$Distance(
             (Cordon_Domain_Point_o)v26->fields.psiImpacts,
             (Cordon_Domain_Point_o)v169.parameters[19],
             nullptr) > (float)(v62 * 1.8f) )
        goto LABEL_110;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NpcFaction(v4, (Cordon_Domain_Npc_o *)v26, v64);
      if ( v169.parameters == nullptr )
        goto LABEL_189;
      v98 = Cordon.Domain.GameWorld$$Relation(
              v4,
              (System_String_o *)this,
              *((System_String_o **)v169.parameters + 4),
              v97);
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                            v98,
                                            (System_String_o *)StringLiteral_10412,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
LABEL_110:
        v169.parameters = nullptr;
LABEL_111:
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NpcFaction(v4, (Cordon_Domain_Npc_o *)v26, v64);
        if ( npcActivePlayers->fields._size >= 1 )
        {
          v99 = v62 * v62;
          v100 = (System_String_o *)this;
          for ( i = 0; i < npcActivePlayers->fields._size; ++i )
          {
            if ( (v42 & 1) == 0 && ((klass >> i) & 1) == 0 )
              continue;
            v102 = System.Collections.Generic.List<object>$$get_Item(
                     (System_Collections_Generic_List_object__o *)npcActivePlayers,
                     i,
                     (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Player>.get_Item());
            this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Present(
                                                  v4,
                                                  (Cordon_Domain_Player_o *)v102,
                                                  v103);
            if ( ((unsigned __int8)this & 1) == 0 )
              continue;
            if ( v102 == nullptr )
              goto LABEL_189;
            v104.n64_u64[0] = vsub_f32((float32x2_t)v102[9].monitor, (float32x2_t)v26->fields.psiImpacts).n64_u64[0];
            v105 = vaddv_f32(vmul_f32(v104, v104));
            if ( v105 > v99 || v169.parameters != nullptr && v105 >= v99 )
              continue;
            v106 = System.String$$op_Equality(v27->fields.faction, (System_String_o *)StringLiteral_8901, nullptr);
            at = (Cordon_Domain_Point_o)v102[9].monitor;
            if ( v106 )
            {
              this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SpawnProtected(v4, at, 0.0, v107);
              if ( ((unsigned __int8)this & 1) == 0 )
                goto LABEL_126;
            }
            else
            {
              this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Safe(v4, at, v107);
              if ( ((unsigned __int8)this & 1) == 0 )
              {
LABEL_126:
                v110 = Cordon.Domain.GameWorld$$Relation(v4, v100, (System_String_o *)v102[2].klass, v109);
                this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                                      v110,
                                                      (System_String_o *)StringLiteral_10412,
                                                      nullptr);
                if ( ((unsigned __int8)this & 1) == 0 )
                {
                  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Sight(
                                                        v4,
                                                        (Cordon_Domain_Point_o)v26->fields.psiImpacts,
                                                        (Cordon_Domain_Point_o)v102[9].monitor,
                                                        v111);
                  if ( ((unsigned __int8)this & 1) != 0 )
                  {
                    v99 = v105;
                    v169.parameters = (const Il2CppType **)v102;
                  }
                }
              }
            }
          }
        }
      }
      else if ( v169.parameters == nullptr )
      {
        goto LABEL_111;
      }
      v120 = v4->fields.Catalog;
      if ( v120 == nullptr )
        goto LABEL_189;
      this = (Cordon_Domain_GameWorld_o *)v120->fields.Mutants;
      if ( this == nullptr )
        goto LABEL_189;
      if ( v27->fields.mutantModel != nullptr )
        mutantModel = (Il2CppObject *)v27->fields.mutantModel;
      else
        mutantModel = (Il2CppObject *)StringLiteral_1;
      if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
             (System_Collections_Generic_Dictionary_object__object__o *)this,
             mutantModel,
             (Il2CppObject **)&v169.return_type,
             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue()) )
      {
        v123 = Cordon.Domain.GameWorld$$EffectiveMutant(v4, (Cordon_Domain_MutantProfile_o *)v169.return_type, v122);
        Cordon.Domain.GameWorld$$TickMutant(
          v4,
          (Cordon_Domain_Npc_o *)v26,
          v27,
          v123,
          (Cordon_Domain_Player_o *)v169.parameters,
          dt,
          v124);
      }
      else if ( v169.parameters != nullptr )
      {
        v125 = *((_QWORD *)v169.parameters + 2);
        v26->fields.combatRecordedTick = v125;
        sub_CB6AC8(&v26->fields.combatRecordedTick, v125);
        if ( v169.parameters == nullptr )
          goto LABEL_189;
        if ( Cordon.Domain.Point$$Distance(
               (Cordon_Domain_Point_o)v26->fields.psiImpacts,
               (Cordon_Domain_Point_o)v169.parameters[19],
               nullptr) > v27->fields.range )
          goto LABEL_173;
        if ( v169.parameters == nullptr )
          goto LABEL_189;
        if ( !Cordon.Domain.GameWorld$$Sight(
                v4,
                (Cordon_Domain_Point_o)v26->fields.psiImpacts,
                (Cordon_Domain_Point_o)v169.parameters[19],
                v126) )
        {
LABEL_173:
          v145 = StringLiteral_7227;
          *(_QWORD *)&v26->fields.combatFrameCursor = StringLiteral_7227;
          sub_CB6AC8(&v26->fields.combatFrameCursor, v145);
          if ( v169.parameters == nullptr )
            goto LABEL_189;
          v146 = 10.0;
          v147 = v4;
          v148 = (Cordon_Domain_Npc_o *)v26;
          v149 = v27->fields.speed * dt;
          destination = *((Cordon_Domain_Point_o *)v169.parameters + 19);
          goto LABEL_183;
        }
        v127 = StringLiteral_6836;
        *(_QWORD *)&v26->fields.combatFrameCursor = StringLiteral_6836;
        sub_CB6AC8(&v26->fields.combatFrameCursor, v127);
        v129 = v4->fields.State;
        if ( v129 == nullptr )
          goto LABEL_189;
        time = v129->fields.time;
        if ( time - *(double *)&v26->fields.Layout >= v27->fields.cooldown )
        {
          v131 = *(_DWORD *)(&v26->fields._TesterTradeMode_k__BackingField + 3);
          *(double *)&v26->fields.Layout = time;
          *(_QWORD *)&v170.fields.hasValue = &v169;
          LODWORD(v169.virtualMethodPointer) = 0;
          parameters = v169.parameters;
          value = v26->fields.psiImpacts;
          *(_DWORD *)(&v26->fields._TesterTradeMode_k__BackingField + 3) = v131 + 1;
          damage = v27->fields.damage;
          v134 = v27->fields.name;
          v169.methodPointer = nullptr;
          LODWORD(v170.fields.value.fields.z) = Method$System.Nullable<Point>..ctor();
          System.Nullable<Point>$$.ctor(v170, (Cordon_Domain_Point_o)value, v128);
          v135 = System.String$$op_Inequality(v27->fields.faction, (System_String_o *)StringLiteral_8901, nullptr);
          v136 = System.String$$op_Equality(v27->fields.faction, (System_String_o *)StringLiteral_8901, nullptr);
          *(_QWORD *)&sourcePosition.fields.hasValue = v169.methodPointer;
          if ( v136 )
            cause = 3;
          else
            cause = 2;
          sourcePosition.fields.value.fields.z = *(float *)&v169.virtualMethodPointer;
          v166 = v166 & 0xFFFFFFFF00000000LL | LODWORD(v169.virtualMethodPointer);
          Cordon.Domain.GameWorld$$DamagePlayer(
            v4,
            (Cordon_Domain_Player_o *)parameters,
            damage,
            v134,
            true,
            0.0,
            sourcePosition,
            v135,
            false,
            true,
            cause,
            (System_String_o *)StringLiteral_1,
            (System_String_o *)StringLiteral_1,
            0.0,
            nullptr,
            v165);
          if ( v169.parameters == nullptr )
            goto LABEL_189;
          if ( *((float *)v169.parameters + 42) > 0.0 )
          {
            this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArtifactImmune(
                                                  v4,
                                                  (Cordon_Domain_Player_o *)v169.parameters,
                                                  v138);
            if ( ((unsigned __int8)this & 1) == 0 )
            {
              this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SpawnGrace(
                                                    v4,
                                                    (Cordon_Domain_Player_o *)v169.parameters,
                                                    v139);
              if ( ((unsigned __int8)this & 1) == 0 )
              {
                this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                      v27->fields.kind,
                                                      (System_String_o *)StringLiteral_7617,
                                                      nullptr);
                if ( ((unsigned __int8)this & 1) != 0 )
                {
                  v141 = v169.parameters;
                  if ( v169.parameters == nullptr )
                    goto LABEL_189;
                  v142 = *((float *)v169.parameters + 47);
                  *(float *)&v143 = Cordon.Domain.GameWorld$$SpecMutantBleed(
                                      v4,
                                      (Cordon_Domain_Player_o *)v169.parameters,
                                      v140);
                  v144 = *(float *)&v143;
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v143);
                  *((float *)v141 + 47) = System.Math$$Min_27420968(5.0, v142 + (float)(v144 * 0.15f), nullptr);
                }
              }
            }
          }
        }
      }
      else
      {
        v151 = StringLiteral_1;
        v26->fields.combatRecordedTick = StringLiteral_1;
        sub_CB6AC8(&v26->fields.combatRecordedTick, v151);
        v152 = StringLiteral_9125;
        *(_QWORD *)&v26->fields.combatFrameCursor = StringLiteral_9125;
        sub_CB6AC8(&v26->fields.combatFrameCursor, v152);
        patrol = v27->fields.patrol;
        if ( patrol == nullptr )
          goto LABEL_189;
        max_length = patrol->max_length;
        if ( max_length != 0 )
        {
          v155 = *(_DWORD *)&v26->fields._TesterMode_k__BackingField % (int)max_length;
          if ( v155 >= (unsigned int)max_length )
            goto LABEL_193;
          v156 = (__int64)patrol + 8 * v155;
          p_position = (float *)(v156 + 32);
          p_z = (float *)(v156 + 36);
        }
        else
        {
          p_position = (float *)&v27->fields.position;
          p_z = &v27->fields.position.fields.z;
        }
        v159 = *p_position;
        v160 = *p_z;
        b.fields.x = *p_position;
        b.fields.z = *p_z;
        if ( Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)v26->fields.psiImpacts, b, nullptr) >= 1.0 )
        {
          destination.fields.z = v160;
          v146 = 10.0;
          v147 = v4;
          v148 = (Cordon_Domain_Npc_o *)v26;
          v149 = (float)(v27->fields.speed * 0.45f) * dt;
          destination.fields.x = v159;
LABEL_183:
          *(_QWORD *)&v172.fields.hasValue = 0;
          v172.fields.value.fields.z = 0.0;
          *(_QWORD *)&v175.fields.hasValue = 0;
          v175.fields.value.fields.z = 0.0;
          Cordon.Domain.GameWorld$$SteerCore(v147, v148, destination, v149, v172, false, v175, v146, 0, skillProtection);
          goto LABEL_184;
        }
        ++*(_DWORD *)&v26->fields._TesterMode_k__BackingField;
      }
      goto LABEL_184;
    }
    if ( BYTE4(v26->fields.PreviewMovement) != 0 )
      goto LABEL_184;
    v49 = v4->fields.State;
    if ( v49 == nullptr )
      goto LABEL_189;
    if ( v49->fields.time < *(double *)&v26->fields.State )
      goto LABEL_184;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v4, v29);
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_55;
    if ( v27 == nullptr )
      goto LABEL_189;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          v27->fields.faction,
                                          (System_String_o *)StringLiteral_8901,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
    {
LABEL_55:
      if ( v32 == nullptr )
        goto LABEL_189;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$HostilePlayerNearSpawn(
                                            v4,
                                            (Cordon_Domain_Npc_o *)v26,
                                            v32->fields.position,
                                            npcActivePlayers,
                                            true,
                                            v50);
      if ( ((unsigned __int8)this & 1) != 0 )
        goto LABEL_184;
      if ( v27 == nullptr )
        goto LABEL_189;
    }
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          v27->fields.faction,
                                          (System_String_o *)StringLiteral_8901,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
    {
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SpawnInside(v4, v27->fields.position, 1.0, v51);
      if ( ((unsigned __int8)this & 1) == 0 )
        goto LABEL_143;
      v26->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)v27->fields.position;
      goto LABEL_134;
    }
    if ( v32 == nullptr )
      goto LABEL_189;
    v52 = Cordon.Domain.MutantSpawnRules$$Tier(v32->fields.mutantModel, nullptr);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NaturalMutantCapReached(v4, v52, v53);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      v55 = v4->fields.State;
      if ( v55 == nullptr )
        goto LABEL_189;
      v56 = v55->fields.time;
      v57 = 120.0;
LABEL_145:
      *(double *)&v26->fields.State = v56 + v57;
      goto LABEL_184;
    }
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NaturalMutantAttemptAvailable(v4, v54);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TryNaturalMutantSite(
                                            v4,
                                            (Cordon_Domain_Npc_o *)v26,
                                            v32,
                                            (Cordon_Domain_Point_o *)&v169.klass,
                                            v52,
                                            false,
                                            v116);
      if ( ((unsigned __int8)this & 1) == 0
        || ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$HostilePlayerNearSpawn(
                                                                    v4,
                                                                    (Cordon_Domain_Npc_o *)v26,
                                                                    (Cordon_Domain_Point_o)v169.klass,
                                                                    npcActivePlayers,
                                                                    false,
                                                                    v117))
          & 1) != 0 )
      {
LABEL_143:
        v119 = v4->fields.State;
        if ( v119 == nullptr )
          goto LABEL_189;
        v57 = 5.0;
        v56 = v119->fields.time;
        goto LABEL_145;
      }
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$RotateTierModel(v4, v32, v118);
      if ( this == nullptr )
        goto LABEL_189;
      flyingBolts = this->fields.flyingBolts;
      v27 = (Cordon_Domain_NpcDef_o *)this;
      v26->fields.combatFrames = (Cordon_Domain_GameWorld_CombatFrame_array *)flyingBolts;
      sub_CB6AC8(&v26->fields.combatFrames, flyingBolts);
      v162 = v169.klass;
      BYTE5(v26->fields.PreviewMovement) = 1;
      v26->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)v162;
      v26->fields.PreviewSight = (System_Func_Point__Point__bool__o *)v162;
      *(_DWORD *)&v26->fields._TesterMode_k__BackingField = 0;
      Cordon.Domain.GameWorld$$RememberMutantSpawn(v4, (Cordon_Domain_Npc_o *)v26, v163);
LABEL_134:
      Cordon.Domain.GameWorld$$ApplyAdaptiveMutantStrength(v4, (Cordon_Domain_Npc_o *)v26, v27, v112);
      v113 = StringLiteral_9125;
      *(_QWORD *)&v26->fields.combatFrameCursor = StringLiteral_9125;
      sub_CB6AC8(&v26->fields.combatFrameCursor, v113);
      v75 = StringLiteral_1;
      v26->fields.combatRecordedTick = StringLiteral_1;
      p_combatRecordedTick = &v26->fields.combatRecordedTick;
LABEL_87:
      sub_CB6AC8(p_combatRecordedTick, v75);
      v26->fields.PreviewActorMovement = nullptr;
      p_PreviewActorMovement = &v26->fields.PreviewActorMovement;
      v78 = 0;
      goto LABEL_89;
    }
LABEL_184:
    v23 = v4->fields.State;
    ++v24;
    if ( v23 == nullptr )
      goto LABEL_189;
  }
}

