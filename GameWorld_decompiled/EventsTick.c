// Function: EventsTick
// Signature: private void EventsTick(float dt) { }
// Resolved:  0x0102AF18 (via va)
// Source:    RVA 0x102AF18, Offset 0x1026F18, VA 0x102AF18

void Cordon.Domain.GameWorld$$EventsTick(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  unsigned __int64 v5; // x25
  void *Id; // x0
  const MethodInfo *v7; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v10; // x21
  Cordon_Domain_WorldState_o *v11; // x8
  Cordon_Domain_Point_array *PreviewRaidSites; // x22
  System_Collections_Generic_IEnumerable_int__o *v13; // x0
  long double v14; // q0
  Cordon_Domain_GameWorld___c_c *v15; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__226_0; // x21
  Cordon_Domain_GameWorld___c_o *v19; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v20; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x0
  __int64 v22; // x20
  const MethodInfo *v23; // x1
  __int64 v24; // x1
  bool v25; // w0
  __int64 *v26; // x8
  __int64 v27; // x1
  Cordon_Domain_WorldState_o *v28; // x8
  double time; // d0
  unsigned __int64 v30; // x26
  float *p_z; // x29
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_WorldState_o *v33; // x8
  System_Collections_Generic_List_Npc__o *npcs; // x8
  Cordon_Domain_NpcDef_o *v35; // x23
  int32_t v36; // w0
  const MethodInfo *v37; // x2
  const MethodInfo *v38; // x2
  const MethodInfo *v39; // x4
  Cordon_Domain_Npc_o *v40; // x24
  const MethodInfo *v41; // x1
  System_String_o *v42; // x1
  const MethodInfo *v43; // x3
  Cordon_Domain_WorldState_o *v44; // x8
  __int64 v45; // x8
  _QWORD *v46; // x9
  __int64 v47; // x10
  __int64 v48; // x8
  const MethodInfo *v49; // x2
  __int64 v50; // x8
  Il2CppObject *v51; // x1
  _QWORD *v52; // x9
  __int64 v53; // x10
  __int64 v54; // x8
  const MethodInfo *v55; // x2
  __int64 v56; // x8
  Cordon_Domain_WorldState_o *v57; // x8
  __int64 v58; // x8
  _QWORD *v59; // x9
  __int64 v60; // x10
  __int64 v61; // x8
  System_String_o *v62; // x0
  const MethodInfo *v63; // x2
  long double v64; // q0
  Cordon_Domain_WorldState_o *v65; // x8
  Cordon_Domain_GameWorld___c_c *v66; // x0
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v68; // x8
  System_Func_TSource__bool__o *_9__226_1; // x21
  Cordon_Domain_GameWorld___c_o *v70; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v71; // x0
  __int64 v72; // x8
  void *v73; // x20
  __int64 v74; // x9
  int *v75; // x10
  __int64 v76; // x0
  __int64 v77; // x0
  float v78; // s8
  __int64 v79; // x20
  __int64 v80; // x8
  __int64 v81; // x9
  int *v82; // x10
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x20
  __int64 v86; // x8
  __int64 v87; // x9
  int *v88; // x10
  __int64 v89; // x0
  __int64 v90; // x0
  Cordon_Domain_WorldEvent_o *v91; // x20
  long double v92; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v93; // x21
  System_Func_TSource__bool__o *v94; // x22
  __int64 v95; // x1
  System_Collections_Generic_List_object__o *participants; // x0
  const MethodInfo *v97; // x2
  Cordon_Domain_Player_o *Player; // x21
  long double v99; // q0
  int32_t money; // w22
  int32_t v101; // w0
  System_String_o *v102; // x2
  System_String_o *v103; // x3
  const MethodInfo *v104; // x6
  const MethodInfo *v105; // x2
  long double v106; // q0
  System_String_o *kind; // x21
  const MethodInfo *v108; // x2
  System_String_o *v109; // x2
  const MethodInfo *v110; // x4
  System_String_o *v111; // x1
  System_String_o *v112; // x3
  __int64 v113; // x0
  const MethodInfo *v114; // x2
  Cordon_Domain_WorldState_o *v115; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v116; // x21
  System_Func_TSource__bool__o *v117; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v118; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v119; // x21
  System_Collections_Generic_IEnumerable_TSource__c *klass; // x8
  __int64 v121; // x9
  int32_t *p_offset; // x10
  __int64 v123; // x0
  Cordon_Domain_WorldState_o *v124; // x8
  __int64 v125; // x1
  __int64 v126; // x0
  __int64 v127; // x21
  __int64 v128; // x8
  __int64 v129; // x9
  int *v130; // x10
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 v133; // x21
  __int64 v134; // x8
  __int64 v135; // x9
  int *v136; // x10
  __int64 v137; // x0
  __int64 v138; // x8
  System_Collections_Generic_List_object__o *v139; // x0
  System_Object_array *items; // x9
  Il2CppObject *v141; // x1
  _QWORD *v142; // x8
  __int64 size; // x10
  Il2CppClass **v144; // x8
  __int64 v145; // x22
  __int64 v146; // x8
  __int64 v147; // x9
  int *v148; // x10
  __int64 v149; // x0
  const MethodInfo *v150; // x2
  __int64 v151; // x0
  Cordon_Domain_WorldState_o *v152; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v153; // x21
  System_Func_TSource__bool__o *v154; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v155; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v156; // x21
  System_Collections_Generic_IEnumerable_TSource__c *v157; // x8
  __int64 v158; // x9
  int32_t *v159; // x10
  __int64 v160; // x0
  __int64 v161; // x0
  unsigned __int64 v162; // x21
  __int64 v163; // x22
  __int64 v164; // x8
  __int64 v165; // x9
  int *v166; // x10
  __int64 v167; // x0
  __int64 v168; // x0
  __int64 v169; // x22
  __int64 v170; // x8
  __int64 v171; // x9
  int *v172; // x10
  __int64 v173; // x0
  __int64 v174; // x0
  Cordon_Domain_Player_o *v175; // x22
  Cordon_Domain_WorldState_o *v176; // x8
  Cordon_Domain_ConsumableBuffs_o *v177; // x0
  float v178; // s0
  __int64 v179; // x22
  __int64 v180; // x8
  __int64 v181; // x9
  int *v182; // x10
  __int64 v183; // x0
  System_Collections_Generic_List_object__o *v184; // x21
  System_Predicate_T__o *v185; // x22
  __int64 v186; // x0
  __int64 v187; // x1
  System_String_o *v188; // x2
  const MethodInfo *v189; // x4
  const MethodInfo *v190; // x1
  const MethodInfo *v191; // x1
  __int64 v192; // x0
  const MethodInfo *v193; // x1
  Cordon_Domain_WorldState_o *v194; // x8
  const MethodInfo *v195; // x1
  __int64 v196; // x0
  Cordon_Domain_WorldState_o *v197; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v198; // x21
  System_Func_TSource__bool__o *v199; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v200; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v201; // x21
  System_Collections_Generic_IEnumerable_TSource__c *v202; // x8
  __int64 v203; // x9
  int32_t *v204; // x10
  __int64 v205; // x0
  __int64 v206; // x0
  __int64 v207; // x21
  __int64 v208; // x8
  __int64 v209; // x9
  int *v210; // x10
  __int64 v211; // x0
  __int64 v212; // x21
  __int64 v213; // x8
  __int64 v214; // x9
  int *v215; // x10
  __int64 v216; // x0
  __int64 v217; // x21
  System_Collections_Generic_List_object__o *v218; // x0
  const MethodInfo *v219; // x2
  long double v220; // q0
  const MethodInfo *v221; // x6
  const MethodInfo *v222; // x1
  const MethodInfo *v223; // x1
  const MethodInfo *v224; // x4
  _BOOL8 v225; // x0
  const MethodInfo *v226; // x4
  __int64 v227; // x21
  __int64 v228; // x8
  __int64 v229; // x9
  int *v230; // x10
  __int64 v231; // x0
  __int64 v232; // x20
  __int64 v233; // x8
  __int64 v234; // x9
  int *v235; // x10
  __int64 v236; // x0
  Cordon_Domain_WorldState_o *v237; // x8
  System_Collections_Generic_List_WorldEvent__o *v238; // x8
  int32_t v239; // w20
  Cordon_Domain_WorldState_o *v240; // x8
  Cordon_Domain_WorldEvent_o *v241; // x21
  const MethodInfo *v242; // x2
  Cordon_Domain_WorldState_o *v243; // x8
  const MethodInfo *v244; // [xsp+28h] [xbp-E8h]
  System_Collections_Generic_List_Enumerator_T__o v245; // [xsp+40h] [xbp-D0h] BYREF
  void *v246; // [xsp+58h] [xbp-B8h]
  __int64 *v247; // [xsp+60h] [xbp-B0h]
  __int64 v248; // [xsp+68h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v249; // [xsp+70h] [xbp-A0h] BYREF
  __int64 v250; // [xsp+90h] [xbp-80h] BYREF
  Cordon_Domain_Point_o at; // [xsp+98h] [xbp-78h] BYREF
  System_Nullable_Point__o sourcePosition; // 0:x4.12

  if ( (byte_2077000 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<int, Point>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Point>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<WorldEvent>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.get_Current());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<int, Point>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Present());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<EventsTick>b__226_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<EventsTick>b__226_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<EventsTick>b__226_5()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Npc_TypeInfo);
    sub_CB6B1C(&System.Predicate<string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<EventsTick>b__226_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<EventsTick>b__226_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WorldEvent_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ZoneEventRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_7618);
    sub_CB6B1C(&StringLiteral_1220);
    sub_CB6B1C(&StringLiteral_11494);
    sub_CB6B1C(&StringLiteral_15147);
    sub_CB6B1C(&StringLiteral_15723);
    sub_CB6B1C(&StringLiteral_7731);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_9305);
    sub_CB6B1C(&StringLiteral_11496);
    sub_CB6B1C(&StringLiteral_15149);
    sub_CB6B1C(&StringLiteral_13714);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_11495);
    sub_CB6B1C(&StringLiteral_15148);
    sub_CB6B1C(&StringLiteral_7316);
    sub_CB6B1C(&StringLiteral_7884);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_13860);
    sub_CB6B1C(&StringLiteral_7779);
    sub_CB6B1C(&StringLiteral_11252);
    byte_2077000 = 1;
  }
  v5 = (unsigned __int64)&`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  at = 0;
  v250 = 0;
  memset(&v249, 0, sizeof(v249));
  v248 = 0;
  Id = (void *)Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( ((unsigned __int8)Id & 1) != 0 )
  {
    Cordon.Domain.GameWorld$$TickJupiterEventSchedule(this, v7);
  }
  else
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_275;
    if ( State->fields.time >= State->fields.nextRaidAt )
    {
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v10, this, Method$Cordon.Domain.GameWorld.Present(), 0);
      Id = (void *)System.Linq.Enumerable$$Any<object>_19928772(
                     players,
                     v10,
                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
      if ( ((unsigned __int8)Id & 1) != 0 )
      {
        v11 = this->fields.State;
        if ( v11 == nullptr )
          goto LABEL_275;
        v11->fields.nextRaidAt = v11->fields.time + 300.0;
        PreviewRaidSites = this->fields.PreviewRaidSites;
        if ( PreviewRaidSites == nullptr )
          goto LABEL_275;
        if ( PreviewRaidSites->max_length == 0 )
        {
          v13 = System.Linq.Enumerable$$Range(0, 4, nullptr);
          v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          v16 = (System_Collections_Generic_IEnumerable_TSource__o *)v13;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
            v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v15->static_fields;
          _9__226_0 = (System_Func_TSource__TResult__o *)static_fields->__9__226_0;
          if ( _9__226_0 == nullptr )
          {
            if ( *(&v15->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v14);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v19 = static_fields->__9;
            _9__226_0 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<int, Point>_TypeInfo);
            System.Func<int, Point>$$.ctor(
              _9__226_0,
              v19,
              `Method$Cordon.Domain.GameWorld.<>c.<EventsTick>b__226_0()`,
              0);
            v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            v20->__9__226_0 = (System_Func_int__Point__o *)_9__226_0;
            sub_CB6AC8(&v20->__9__226_0, _9__226_0);
          }
          v21 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<int, Point>(
                                                                       v16,
                                                                       _9__226_0,
                                                                       (const MethodInfo_13159B4 *)Method$System.Linq.Enumerable.Select<int, Point>());
          PreviewRaidSites = System.Linq.Enumerable$$ToArray<Point>(
                               v21,
                               (const MethodInfo_13206C0 *)Method$System.Linq.Enumerable.ToArray<Point>());
        }
        v22 = sub_CB6D70(Cordon.Domain.WorldEvent_TypeInfo);
        Cordon.Domain.WorldEvent$$.ctor((Cordon_Domain_WorldEvent_o *)v22, nullptr);
        Id = Cordon.Domain.GameWorld$$NextId(this, v23);
        if ( v22 == 0 )
          goto LABEL_275;
        *(_QWORD *)(v22 + 16) = Id;
        sub_CB6AC8(v22 + 16, Id);
        v24 = StringLiteral_9305;
        *(_QWORD *)(v22 + 24) = StringLiteral_9305;
        sub_CB6AC8(v22 + 24, v24);
        v25 = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
        v26 = &StringLiteral_15147;
        if ( !v25 )
          v26 = (__int64 *)&StringLiteral_15148;
        v27 = *v26;
        *(_QWORD *)(v22 + 32) = *v26;
        sub_CB6AC8(v22 + 32, v27);
        if ( PreviewRaidSites == nullptr )
          goto LABEL_275;
        if ( LODWORD(PreviewRaidSites->max_length) == 0 )
LABEL_290:
          sub_CB6D88(Id);
        *(Cordon_Domain_Point_o *)(v22 + 48) = PreviewRaidSites->m_Items[0];
        v28 = this->fields.State;
        if ( v28 == nullptr )
          goto LABEL_275;
        time = v28->fields.time;
        v30 = 0;
        p_z = &PreviewRaidSites->m_Items[0].fields.z;
        *(double *)(v22 + 56) = time;
        *(double *)(v22 + 64) = time + 180.0;
        do
        {
          Catalog = this->fields.Catalog;
          if ( Catalog == nullptr )
            goto LABEL_275;
          Id = Catalog->fields.Npcs;
          if ( Id == nullptr )
            goto LABEL_275;
          Id = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                 (System_Collections_Generic_Dictionary_object__object__o *)Id,
                 (Il2CppObject *)StringLiteral_7618,
                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
          if ( (__int64)v30 < SLODWORD(PreviewRaidSites->max_length) )
          {
            v33 = this->fields.State;
            if ( v33 == nullptr )
              goto LABEL_275;
            npcs = v33->fields.npcs;
            if ( npcs == nullptr )
              goto LABEL_275;
            if ( npcs->fields._size <= 255 )
            {
              v35 = (Cordon_Domain_NpcDef_o *)Id;
              if ( Id == nullptr )
                goto LABEL_275;
              v36 = Cordon.Domain.MutantSpawnRules$$Tier(*((System_String_o **)Id + 8), nullptr);
              Id = (void *)Cordon.Domain.GameWorld$$FarmMutantCapReached(this, v36, v37);
              if ( ((unsigned __int8)Id & 1) == 0 )
              {
                Id = (void *)Cordon.Domain.GameWorld$$FarmSpawnAllowed(this, 4, v38);
                if ( ((unsigned __int8)Id & 1) != 0 )
                {
                  if ( v30 >= LODWORD(PreviewRaidSites->max_length) )
                    goto LABEL_290;
                  Id = (void *)Cordon.Domain.GameWorld$$TryMutantSpawnPoint(
                                 this,
                                 *(Cordon_Domain_Point_o *)(p_z - 1),
                                 &at,
                                 1,
                                 false,
                                 v39);
                  if ( ((unsigned __int8)Id & 1) != 0 )
                  {
                    v40 = (Cordon_Domain_Npc_o *)sub_CB6D70(Cordon.Domain.Npc_TypeInfo);
                    Cordon.Domain.Npc$$.ctor(v40, nullptr);
                    Id = Cordon.Domain.GameWorld$$NextId(this, v41);
                    if ( v40 == nullptr )
                      goto LABEL_275;
                    v40->fields.id = (System_String_o *)Id;
                    sub_CB6AC8(&v40->fields, Id);
                    v42 = v35->fields.id;
                    v40->fields.definitionId = v42;
                    sub_CB6AC8(&v40->fields.definitionId, v42);
                    v40->fields.position = at;
                    v40->fields.eventNpc = true;
                    Cordon.Domain.GameWorld$$ApplyAdaptiveMutantStrength(this, v40, v35, v43);
                    v44 = this->fields.State;
                    if ( v44 == nullptr )
                      goto LABEL_275;
                    Id = v44->fields.npcs;
                    if ( Id == nullptr )
                      goto LABEL_275;
                    v45 = *((_QWORD *)Id + 2);
                    v46 = Method$System.Collections.Generic.List<Npc>.Add();
                    ++*((_DWORD *)Id + 7);
                    if ( v45 == 0 )
                      goto LABEL_275;
                    v47 = *((int *)Id + 6);
                    if ( (unsigned int)v47 >= *(_DWORD *)(v45 + 24) )
                    {
                      System.Collections.Generic.List<object>$$AddWithResize(
                        (System_Collections_Generic_List_object__o *)Id,
                        (Il2CppObject *)v40,
                        *(const MethodInfo_1574508 **)(*(_QWORD *)(v46[4] + 192LL) + 112LL));
                    }
                    else
                    {
                      v48 = v45 + 8 * v47;
                      *((_DWORD *)Id + 6) = v47 + 1;
                      *(_QWORD *)(v48 + 32) = v40;
                      sub_CB6AC8(v48 + 32, v40);
                    }
                    Cordon.Domain.GameWorld$$RememberMutantSpawn(this, v40, v49);
                    Id = *(void **)(v22 + 80);
                    if ( Id == nullptr )
                      goto LABEL_275;
                    v50 = *((_QWORD *)Id + 2);
                    v51 = (Il2CppObject *)v40->fields.id;
                    v52 = Method$System.Collections.Generic.List<string>.Add();
                    ++*((_DWORD *)Id + 7);
                    if ( v50 == 0 )
                      goto LABEL_275;
                    v53 = *((int *)Id + 6);
                    if ( (unsigned int)v53 >= *(_DWORD *)(v50 + 24) )
                    {
                      System.Collections.Generic.List<object>$$AddWithResize(
                        (System_Collections_Generic_List_object__o *)Id,
                        v51,
                        *(const MethodInfo_1574508 **)(*(_QWORD *)(v52[4] + 192LL) + 112LL));
                    }
                    else
                    {
                      v54 = v50 + 8 * v53;
                      *((_DWORD *)Id + 6) = v53 + 1;
                      *(_QWORD *)(v54 + 32) = v51;
                      sub_CB6AC8(v54 + 32, v51);
                    }
                    Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 4, v55);
                  }
                }
              }
            }
          }
          ++v30;
          p_z += 2;
        }
        while ( v30 != 4 );
        v56 = *(_QWORD *)(v22 + 80);
        if ( v56 == 0 )
LABEL_275:
          sub_CB6D80(Id);
        if ( *(int *)(v56 + 24) >= 1 )
        {
          v57 = this->fields.State;
          if ( v57 == nullptr )
            goto LABEL_275;
          Id = v57->fields.events;
          if ( Id == nullptr )
            goto LABEL_275;
          v58 = *((_QWORD *)Id + 2);
          v59 = Method$System.Collections.Generic.List<WorldEvent>.Add();
          ++*((_DWORD *)Id + 7);
          if ( v58 == 0 )
            goto LABEL_275;
          v60 = *((int *)Id + 6);
          if ( (unsigned int)v60 >= *(_DWORD *)(v58 + 24) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              (System_Collections_Generic_List_object__o *)Id,
              (Il2CppObject *)v22,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v59[4] + 192LL) + 112LL));
          }
          else
          {
            v61 = v58 + 8 * v60;
            *((_DWORD *)Id + 6) = v60 + 1;
            *(_QWORD *)(v61 + 32) = v22;
            sub_CB6AC8(v61 + 32, v22);
          }
          v62 = System.String$$Concat_26013608(
                  (System_String_o *)StringLiteral_13714,
                  *(System_String_o **)(v22 + 32),
                  (System_String_o *)StringLiteral_1220,
                  nullptr);
          Cordon.Domain.GameWorld$$Broadcast(this, v62, v63);
        }
      }
    }
  }
  Cordon.Domain.GameWorld$$TickEmissionSchedule(this, v7);
  v65 = this->fields.State;
  if ( v65 == nullptr )
    goto LABEL_275;
  v66 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  events = (System_Collections_Generic_IEnumerable_TSource__o *)v65->fields.events;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v64 = j_il2cpp_runtime_class_init(v64);
    v66 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v68 = v66->static_fields;
  _9__226_1 = (System_Func_TSource__bool__o *)v68->__9__226_1;
  if ( _9__226_1 == nullptr )
  {
    if ( *(&v66->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v64);
      v68 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v70 = v68->__9;
    _9__226_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__226_1, v70, `Method$Cordon.Domain.GameWorld.<>c.<EventsTick>b__226_1()`, 0);
    v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v71->__9__226_1 = (System_Func_WorldEvent__bool__o *)_9__226_1;
    sub_CB6AC8(&v71->__9__226_1, _9__226_1);
  }
  Id = System.Linq.Enumerable$$Where<object>(
         events,
         _9__226_1,
         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<WorldEvent>());
  if ( Id == nullptr )
    goto LABEL_275;
  v72 = *(_QWORD *)Id;
  v73 = Id;
  v74 = *(unsigned __int16 *)(*(_QWORD *)Id + 302LL);
  if ( *(_WORD *)(*(_QWORD *)Id + 302LL) != 0 )
  {
    v75 = (int *)(*(_QWORD *)(v72 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_WorldEvent__c **)v75 - 1) != System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo )
    {
      --v74;
      v75 += 4;
      if ( v74 == 0 )
        goto LABEL_71;
    }
    v76 = v72 + 16LL * *v75 + 312;
  }
  else
  {
LABEL_71:
    v76 = sub_CEE33C(Id, System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo, 0);
  }
  v77 = (*(__int64 (__fastcall **)(void *, _QWORD))v76)(v73, *(_QWORD *)(v76 + 8));
  v250 = v77;
  v246 = nullptr;
  v247 = &v250;
  if ( v77 == 0 )
LABEL_276:
    sub_CB6D80(v77);
  v78 = dt * 20.0;
  v79 = v77;
  while ( 1 )
  {
    v80 = *(_QWORD *)v79;
    v81 = *(unsigned __int16 *)(*(_QWORD *)v79 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v79 + 302LL) != 0 )
    {
      v82 = (int *)(*(_QWORD *)(v80 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v82 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v81;
        v82 += 4;
        if ( v81 == 0 )
          goto LABEL_79;
      }
      v83 = v80 + 16LL * *v82 + 312;
    }
    else
    {
LABEL_79:
      v83 = sub_CEE33C(v79, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v84 = (*(__int64 (__fastcall **)(__int64, _QWORD))v83)(v79, *(_QWORD *)(v83 + 8));
    if ( (v84 & 1) == 0 )
      break;
    v85 = v250;
    if ( v250 == 0 )
      sub_CB6D80(v84);
    v86 = *(_QWORD *)v250;
    v87 = *(unsigned __int16 *)(*(_QWORD *)v250 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v250 + 302LL) != 0 )
    {
      v88 = (int *)(*(_QWORD *)(v86 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_WorldEvent__c **)v88 - 1) != System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo )
      {
        --v87;
        v88 += 4;
        if ( v87 == 0 )
          goto LABEL_87;
      }
      v89 = v86 + 16LL * *v88 + 312;
    }
    else
    {
LABEL_87:
      v89 = sub_CEE33C(v250, System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo, 0);
    }
    v90 = (*(__int64 (__fastcall **)(__int64, _QWORD))v89)(v85, *(_QWORD *)(v89 + 8));
    v91 = (Cordon_Domain_WorldEvent_o *)v90;
    if ( v90 == 0 )
      sub_CB6D80(0);
    if ( System.String$$op_Equality(*(System_String_o **)(v90 + 24), (System_String_o *)StringLiteral_9305, nullptr) )
    {
      v93 = (System_Collections_Generic_IEnumerable_TSource__o *)v91->fields.npcs;
      v94 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v94, this, `Method$Cordon.Domain.GameWorld.<EventsTick>b__226_3()`, 0);
      v77 = System.Linq.Enumerable$$All<object>(
              v93,
              v94,
              (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<string>());
      if ( (v77 & 1) != 0 )
      {
        v95 = StringLiteral_7316;
        v91->fields.status = (System_String_o *)StringLiteral_7316;
        sub_CB6AC8(&v91->fields.status, v95);
        participants = (System_Collections_Generic_List_object__o *)v91->fields.participants;
        if ( participants == nullptr )
          sub_CB6D80(0);
        System.Collections.Generic.List<object>$$GetEnumerator(
          &v245,
          participants,
          (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<string>.GetEnumerator());
        v249 = v245;
        v245.fields._list = nullptr;
        *(_QWORD *)&v245.fields._index = &v249;
        while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                  &v249,
                  (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<string>.MoveNext()) )
        {
          Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)v249.fields._current, v97);
          if ( Player != nullptr )
          {
            money = Player->fields.money;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v99);
            v101 = System.Math$$Min_27420944(10000000, money + 120, nullptr);
            v102 = (System_String_o *)StringLiteral_7779;
            v103 = (System_String_o *)StringLiteral_9305;
            Player->fields.money = v101;
            Cordon.Domain.GameWorld$$Credit(this, Player, v102, v103, 1, nullptr, v104);
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v106);
            Cordon.Domain.GameWorld$$Log(Player, (System_String_o *)StringLiteral_15149, v105);
          }
        }
        System.Collections.Generic.List.Enumerator<object>$$Dispose(
          &v249,
          (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
      }
      else
      {
        v124 = this->fields.State;
        if ( v124 == nullptr )
          sub_CB6D80(v77);
        if ( v124->fields.time >= v91->fields.endsAt )
        {
          v125 = StringLiteral_7884;
          v91->fields.status = (System_String_o *)StringLiteral_7884;
          sub_CB6AC8(&v91->fields.status, v125);
        }
      }
    }
    else
    {
      kind = v91->fields.kind;
      if ( *(&Cordon.Domain.ZoneEventRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v92);
      if ( Cordon.Domain.ZoneEventRules$$Dynamic(kind, nullptr) )
      {
        Cordon.Domain.GameWorld$$TickDynamicZoneEvent(this, v91, v108);
      }
      else
      {
        v77 = System.String$$op_Equality(v91->fields.kind, (System_String_o *)StringLiteral_7731, nullptr);
        if ( (v77 & 1) != 0 )
        {
          if ( !v91->fields.emissionFinalWarning
            && Cordon.Domain.GameWorld$$EmissionStartsIn(this, v91, (const MethodInfo *)v109) <= 20.0
            && Cordon.Domain.GameWorld$$EmissionStartsIn(this, v91, (const MethodInfo *)v109) > 0.0 )
          {
            v111 = (System_String_o *)StringLiteral_15723;
            v112 = (System_String_o *)StringLiteral_11252;
            v91->fields.emissionFinalWarning = true;
            Cordon.Domain.GameWorld$$RadioWarning(this, v111, v109, v112, v110);
          }
          if ( Cordon.Domain.GameWorld$$EmissionStartsIn(this, v91, (const MethodInfo *)v109) <= 0.0
            && !v91->fields.phaseStarted )
          {
            v91->fields.phaseStarted = true;
            v115 = this->fields.State;
            if ( v115 == nullptr )
              sub_CB6D80(v113);
            v116 = (System_Collections_Generic_IEnumerable_TSource__o *)v115->fields.players;
            v117 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(v117, this, Method$Cordon.Domain.GameWorld.Present(), 0);
            v118 = System.Linq.Enumerable$$Where<object>(
                     v116,
                     v117,
                     (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
            v119 = v118;
            if ( v118 == nullptr )
              sub_CB6D80(0);
            klass = v118->klass;
            v121 = *(unsigned __int16 *)&v118->klass->_2.rank;
            if ( v118->klass->_2.rank != 0u || v118->klass->_2.minimumAlignment != 0u )
            {
              p_offset = &klass->_1.interfaceOffsets->offset;
              while ( *((System_Collections_Generic_IEnumerable_Player__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
              {
                --v121;
                p_offset += 4;
                if ( v121 == 0 )
                  goto LABEL_118;
              }
              v123 = (__int64)&klass->vtable[*p_offset];
            }
            else
            {
LABEL_118:
              v123 = sub_CEE33C(v118, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
            }
            v126 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v123)(
                     v119,
                     *(_QWORD *)(v123 + 8));
            v127 = v126;
            v248 = v126;
            v245.fields._list = nullptr;
            *(_QWORD *)&v245.fields._index = &v248;
            if ( v126 == 0 )
LABEL_146:
              sub_CB6D80(v126);
            while ( 1 )
            {
              v128 = *(_QWORD *)v127;
              v129 = *(unsigned __int16 *)(*(_QWORD *)v127 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v127 + 302LL) != 0 )
              {
                v130 = (int *)(*(_QWORD *)(v128 + 176) + 8LL);
                while ( *((System_Collections_IEnumerator_c **)v130 - 1) != System.Collections.IEnumerator_TypeInfo )
                {
                  --v129;
                  v130 += 4;
                  if ( v129 == 0 )
                    goto LABEL_129;
                }
                v131 = v128 + 16LL * *v130 + 312;
              }
              else
              {
LABEL_129:
                v131 = sub_CEE33C(v127, System.Collections.IEnumerator_TypeInfo, 0);
              }
              v132 = (*(__int64 (__fastcall **)(__int64, _QWORD))v131)(v127, *(_QWORD *)(v131 + 8));
              if ( (v132 & 1) == 0 )
                break;
              v133 = v248;
              if ( v248 == 0 )
                sub_CB6D80(v132);
              v134 = *(_QWORD *)v248;
              v135 = *(unsigned __int16 *)(*(_QWORD *)v248 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v248 + 302LL) != 0 )
              {
                v136 = (int *)(*(_QWORD *)(v134 + 176) + 8LL);
                while ( *((System_Collections_Generic_IEnumerator_Player__c **)v136 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
                {
                  --v135;
                  v136 += 4;
                  if ( v135 == 0 )
                    goto LABEL_137;
                }
                v137 = v134 + 16LL * *v136 + 312;
              }
              else
              {
LABEL_137:
                v137 = sub_CEE33C(v248, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
              }
              v138 = (*(__int64 (__fastcall **)(__int64, _QWORD))v137)(v133, *(_QWORD *)(v137 + 8));
              if ( v138 == 0 )
                sub_CB6D80(0);
              v139 = (System_Collections_Generic_List_object__o *)v91->fields.participants;
              if ( v139 == nullptr
                || (items = v139->fields._items,
                    v141 = *(Il2CppObject **)(v138 + 16),
                    v142 = Method$System.Collections.Generic.List<string>.Add(),
                    ++v139->fields._version,
                    items == nullptr) )
              {
                sub_CB6D80(v139);
              }
              size = v139->fields._size;
              if ( (unsigned int)size >= LODWORD(items->max_length) )
              {
                System.Collections.Generic.List<object>$$AddWithResize(
                  v139,
                  v141,
                  *(const MethodInfo_1574508 **)(*(_QWORD *)(v142[4] + 192LL) + 112LL));
              }
              else
              {
                v144 = &items->obj.klass + size;
                v139->fields._size = size + 1;
                v144[4] = (Il2CppClass *)v141;
                sub_CB6AC8(v144 + 4, v141);
              }
              v127 = v248;
              if ( v248 == 0 )
                goto LABEL_146;
            }
            v145 = v248;
            if ( v248 != 0 )
            {
              v146 = *(_QWORD *)v248;
              v147 = *(unsigned __int16 *)(*(_QWORD *)v248 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v248 + 302LL) != 0 )
              {
                v148 = (int *)(*(_QWORD *)(v146 + 176) + 8LL);
                while ( *((System_IDisposable_c **)v148 - 1) != System.IDisposable_TypeInfo )
                {
                  --v147;
                  v148 += 4;
                  if ( v147 == 0 )
                    goto LABEL_152;
                }
                v149 = v146 + 16LL * *v148 + 312;
              }
              else
              {
LABEL_152:
                v149 = sub_CEE33C(v248, System.IDisposable_TypeInfo, 0);
              }
              (*(void (__fastcall **)(__int64, _QWORD))v149)(v145, *(_QWORD *)(v149 + 8));
            }
          }
          if ( Cordon.Domain.GameWorld$$EmissionStartsIn(this, v91, v114) <= 0.0
            && Cordon.Domain.GameWorld$$EmissionEndsIn(this, v91, v150) > 0.0 )
          {
            v152 = this->fields.State;
            if ( v152 == nullptr )
              sub_CB6D80(v151);
            v153 = (System_Collections_Generic_IEnumerable_TSource__o *)v152->fields.players;
            v154 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(v154, this, `Method$Cordon.Domain.GameWorld.<EventsTick>b__226_5()`, 0);
            v155 = System.Linq.Enumerable$$Where<object>(
                     v153,
                     v154,
                     (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
            v156 = v155;
            if ( v155 == nullptr )
              sub_CB6D80(0);
            v157 = v155->klass;
            v158 = *(unsigned __int16 *)&v155->klass->_2.rank;
            if ( v155->klass->_2.rank != 0u || v155->klass->_2.minimumAlignment != 0u )
            {
              v159 = &v157->_1.interfaceOffsets->offset;
              while ( *((System_Collections_Generic_IEnumerable_Player__c **)v159 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
              {
                --v158;
                v159 += 4;
                if ( v158 == 0 )
                  goto LABEL_163;
              }
              v160 = (__int64)&v157->vtable[*v159];
            }
            else
            {
LABEL_163:
              v160 = sub_CEE33C(v155, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
            }
            v161 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v160)(
                     v156,
                     *(_QWORD *)(v160 + 8));
            v248 = v161;
            v162 = v5 & 0xFFFFFFFF00000000LL;
            v245.fields._list = nullptr;
            *(_QWORD *)&v245.fields._index = &v248;
            while ( 1 )
            {
              v163 = v248;
              if ( v248 == 0 )
                sub_CB6D80(v161);
              v164 = *(_QWORD *)v248;
              v165 = *(unsigned __int16 *)(*(_QWORD *)v248 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v248 + 302LL) != 0 )
              {
                v166 = (int *)(*(_QWORD *)(v164 + 176) + 8LL);
                while ( *((System_Collections_IEnumerator_c **)v166 - 1) != System.Collections.IEnumerator_TypeInfo )
                {
                  --v165;
                  v166 += 4;
                  if ( v165 == 0 )
                    goto LABEL_171;
                }
                v167 = v164 + 16LL * *v166 + 312;
              }
              else
              {
LABEL_171:
                v167 = sub_CEE33C(v248, System.Collections.IEnumerator_TypeInfo, 0);
              }
              v168 = (*(__int64 (__fastcall **)(__int64, _QWORD))v167)(v163, *(_QWORD *)(v167 + 8));
              if ( (v168 & 1) == 0 )
                break;
              v169 = v248;
              if ( v248 == 0 )
                sub_CB6D80(v168);
              v170 = *(_QWORD *)v248;
              v171 = *(unsigned __int16 *)(*(_QWORD *)v248 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v248 + 302LL) != 0 )
              {
                v172 = (int *)(*(_QWORD *)(v170 + 176) + 8LL);
                while ( *((System_Collections_Generic_IEnumerator_Player__c **)v172 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
                {
                  --v171;
                  v172 += 4;
                  if ( v171 == 0 )
                    goto LABEL_179;
                }
                v173 = v170 + 16LL * *v172 + 312;
              }
              else
              {
LABEL_179:
                v173 = sub_CEE33C(v248, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
              }
              v174 = (*(__int64 (__fastcall **)(__int64, _QWORD))v173)(v169, *(_QWORD *)(v173 + 8));
              v175 = (Cordon_Domain_Player_o *)v174;
              if ( v174 == 0 )
                sub_CB6D80(0);
              v176 = this->fields.State;
              if ( v176 == nullptr )
                sub_CB6D80(v174);
              v177 = *(Cordon_Domain_ConsumableBuffs_o **)(v174 + 736);
              if ( v177 == nullptr )
                sub_CB6D80(0);
              v178 = v78
                   * Cordon.Domain.ConsumableBuffs$$Protection(
                       v177,
                       (System_String_o *)StringLiteral_7731,
                       v176->fields.time,
                       nullptr);
              *(_QWORD *)&sourcePosition.fields.hasValue = 0;
              LODWORD(sourcePosition.fields.value.fields.z) = v162;
              Cordon.Domain.GameWorld$$DamagePlayer(
                this,
                v175,
                v178,
                (System_String_o *)StringLiteral_11494,
                false,
                0.0,
                sourcePosition,
                false,
                false,
                true,
                7,
                (System_String_o *)StringLiteral_1,
                (System_String_o *)StringLiteral_1,
                0.0,
                nullptr,
                v244);
              v5 = v162;
            }
            v179 = v248;
            if ( v248 != 0 )
            {
              v180 = *(_QWORD *)v248;
              v181 = *(unsigned __int16 *)(*(_QWORD *)v248 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v248 + 302LL) != 0 )
              {
                v182 = (int *)(*(_QWORD *)(v180 + 176) + 8LL);
                while ( *((System_IDisposable_c **)v182 - 1) != System.IDisposable_TypeInfo )
                {
                  --v181;
                  v182 += 4;
                  if ( v181 == 0 )
                    goto LABEL_190;
                }
                v183 = v180 + 16LL * *v182 + 312;
              }
              else
              {
LABEL_190:
                v183 = sub_CEE33C(v248, System.IDisposable_TypeInfo, 0);
              }
              (*(void (__fastcall **)(__int64, _QWORD))v183)(v179, *(_QWORD *)(v183 + 8));
            }
            v184 = (System_Collections_Generic_List_object__o *)v91->fields.participants;
            v185 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<string>_TypeInfo);
            v186 = System.Predicate<object>$$.ctor(
                     v185,
                     this,
                     `Method$Cordon.Domain.GameWorld.<EventsTick>b__226_2()`,
                     0);
            if ( v184 == nullptr )
              sub_CB6D80(v186);
            System.Collections.Generic.List<object>$$RemoveAll(
              v184,
              v185,
              (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<string>.RemoveAll());
          }
          if ( Cordon.Domain.GameWorld$$EmissionEndsIn(this, v91, v150) <= 0.0 )
          {
            v187 = StringLiteral_7316;
            v91->fields.status = (System_String_o *)StringLiteral_7316;
            sub_CB6AC8(&v91->fields.status, v187);
            Cordon.Domain.GameWorld$$RadioWarning(
              this,
              (System_String_o *)StringLiteral_15723,
              v188,
              (System_String_o *)StringLiteral_11496,
              v189);
            Cordon.Domain.GameWorld$$CleanupEmissionFinds(this, v190);
            Cordon.Domain.GameWorld$$RefreshEcologyAfterEmission(this, v191);
            v194 = this->fields.State;
            if ( v194 == nullptr )
              sub_CB6D80(v192);
            ++v194->fields.scienceEpoch;
            Cordon.Domain.GameWorld$$RefreshEmissionFieldArtifacts(this, v193);
            Cordon.Domain.GameWorld$$SpawnEmissionFinds(this, v195);
            v197 = this->fields.State;
            if ( v197 == nullptr )
              sub_CB6D80(v196);
            v198 = (System_Collections_Generic_IEnumerable_TSource__o *)v197->fields.players;
            v199 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(v199, this, Method$Cordon.Domain.GameWorld.Present(), 0);
            v200 = System.Linq.Enumerable$$Where<object>(
                     v198,
                     v199,
                     (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
            v201 = v200;
            if ( v200 == nullptr )
              sub_CB6D80(0);
            v202 = v200->klass;
            v203 = *(unsigned __int16 *)&v200->klass->_2.rank;
            if ( v200->klass->_2.rank != 0u || v200->klass->_2.minimumAlignment != 0u )
            {
              v204 = &v202->_1.interfaceOffsets->offset;
              while ( *((System_Collections_Generic_IEnumerable_Player__c **)v204 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
              {
                --v203;
                v204 += 4;
                if ( v203 == 0 )
                  goto LABEL_203;
              }
              v205 = (__int64)&v202->vtable[*v204];
            }
            else
            {
LABEL_203:
              v205 = sub_CEE33C(v200, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
            }
            v206 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v205)(
                     v201,
                     *(_QWORD *)(v205 + 8));
            v207 = v206;
            v248 = v206;
            v245.fields._list = nullptr;
            *(_QWORD *)&v245.fields._index = &v248;
            if ( v206 == 0 )
LABEL_231:
              sub_CB6D80(v206);
            while ( 1 )
            {
              v208 = *(_QWORD *)v207;
              v209 = *(unsigned __int16 *)(*(_QWORD *)v207 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v207 + 302LL) != 0 )
              {
                v210 = (int *)(*(_QWORD *)(v208 + 176) + 8LL);
                while ( *((System_Collections_IEnumerator_c **)v210 - 1) != System.Collections.IEnumerator_TypeInfo )
                {
                  --v209;
                  v210 += 4;
                  if ( v209 == 0 )
                    goto LABEL_210;
                }
                v211 = v208 + 16LL * *v210 + 312;
              }
              else
              {
LABEL_210:
                v211 = sub_CEE33C(v207, System.Collections.IEnumerator_TypeInfo, 0);
              }
              v77 = (*(__int64 (__fastcall **)(__int64, _QWORD))v211)(v207, *(_QWORD *)(v211 + 8));
              if ( (v77 & 1) == 0 )
                break;
              v212 = v248;
              if ( v248 == 0 )
                sub_CB6D80(v77);
              v213 = *(_QWORD *)v248;
              v214 = *(unsigned __int16 *)(*(_QWORD *)v248 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v248 + 302LL) != 0 )
              {
                v215 = (int *)(*(_QWORD *)(v213 + 176) + 8LL);
                while ( *((System_Collections_Generic_IEnumerator_Player__c **)v215 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
                {
                  --v214;
                  v215 += 4;
                  if ( v214 == 0 )
                    goto LABEL_218;
                }
                v216 = v213 + 16LL * *v215 + 312;
              }
              else
              {
LABEL_218:
                v216 = sub_CEE33C(v248, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
              }
              v217 = (*(__int64 (__fastcall **)(__int64, _QWORD))v216)(v212, *(_QWORD *)(v216 + 8));
              if ( v217 == 0 )
                sub_CB6D80(0);
              v218 = (System_Collections_Generic_List_object__o *)v91->fields.participants;
              if ( v218 == nullptr )
                sub_CB6D80(0);
              if ( System.Collections.Generic.List<object>$$Contains(
                     v218,
                     *(Il2CppObject **)(v217 + 16),
                     (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains())
                && Cordon.Domain.GameWorld$$Sheltered(
                     this,
                     *(Cordon_Domain_Point_o *)(v217 + 152),
                     *(System_String_o **)(v217 + 16),
                     v219) )
              {
                Cordon.Domain.GameWorld$$Credit(
                  this,
                  (Cordon_Domain_Player_o *)v217,
                  (System_String_o *)StringLiteral_7779,
                  (System_String_o *)StringLiteral_7731,
                  1,
                  nullptr,
                  v221);
                if ( !Cordon.Domain.GameWorld$$Safe(this, *(Cordon_Domain_Point_o *)(v217 + 152), v222) )
                  Cordon.Domain.GameWorld$$AwardFactionSpecialization(
                    this,
                    (Cordon_Domain_Player_o *)v217,
                    (System_String_o *)StringLiteral_7731,
                    25,
                    v224);
                v225 = Cordon.Domain.GameWorld$$Safe(this, *(Cordon_Domain_Point_o *)(v217 + 152), v223);
                if ( !v225 )
                  Cordon.Domain.GameWorld$$AwardXp(
                    (Cordon_Domain_GameWorld_o *)v225,
                    (Cordon_Domain_Player_o *)v217,
                    100,
                    (System_String_o *)StringLiteral_13860,
                    v226);
              }
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v220);
              Cordon.Domain.GameWorld$$Log((Cordon_Domain_Player_o *)v217, (System_String_o *)StringLiteral_11495, v219);
              v207 = v248;
              if ( v248 == 0 )
                goto LABEL_231;
            }
            v227 = v248;
            if ( v248 != 0 )
            {
              v228 = *(_QWORD *)v248;
              v229 = *(unsigned __int16 *)(*(_QWORD *)v248 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v248 + 302LL) != 0 )
              {
                v230 = (int *)(*(_QWORD *)(v228 + 176) + 8LL);
                while ( *((System_IDisposable_c **)v230 - 1) != System.IDisposable_TypeInfo )
                {
                  --v229;
                  v230 += 4;
                  if ( v229 == 0 )
                    goto LABEL_237;
                }
                v231 = v228 + 16LL * *v230 + 312;
              }
              else
              {
LABEL_237:
                v231 = sub_CEE33C(v248, System.IDisposable_TypeInfo, 0);
              }
              v77 = (*(__int64 (__fastcall **)(__int64, _QWORD))v231)(v227, *(_QWORD *)(v231 + 8));
            }
          }
        }
      }
    }
    v79 = v250;
    if ( v250 == 0 )
      goto LABEL_276;
  }
  v232 = *v247;
  if ( *v247 != 0 )
  {
    v233 = *(_QWORD *)v232;
    v234 = *(unsigned __int16 *)(*(_QWORD *)v232 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v232 + 302LL) != 0 )
    {
      v235 = (int *)(*(_QWORD *)(v233 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v235 - 1) != System.IDisposable_TypeInfo )
      {
        --v234;
        v235 += 4;
        if ( v234 == 0 )
          goto LABEL_258;
      }
      v236 = v233 + 16LL * *v235 + 312;
    }
    else
    {
LABEL_258:
      v236 = sub_CEE33C(*v247, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v236)(v232, *(_QWORD *)(v236 + 8));
  }
  Id = v246;
  if ( v246 != nullptr )
    sub_CB6D78(v246);
  v237 = this->fields.State;
  if ( v237 == nullptr )
    goto LABEL_275;
  v238 = v237->fields.events;
  if ( v238 == nullptr )
    goto LABEL_275;
  v239 = v238->fields._size;
  if ( v239 - 1 >= 0 )
  {
    while ( 1 )
    {
      v240 = this->fields.State;
      if ( v240 == nullptr )
        goto LABEL_275;
      Id = v240->fields.events;
      if ( Id == nullptr )
        goto LABEL_275;
      Id = System.Collections.Generic.List<object>$$get_Item(
             (System_Collections_Generic_List_object__o *)Id,
             --v239,
             (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<WorldEvent>.get_Item());
      if ( Id == nullptr )
        goto LABEL_275;
      v241 = (Cordon_Domain_WorldEvent_o *)Id;
      Id = (void *)System.String$$op_Equality(
                     *((System_String_o **)Id + 5),
                     (System_String_o *)StringLiteral_6588,
                     nullptr);
      if ( ((unsigned __int8)Id & 1) == 0 )
      {
        Cordon.Domain.GameWorld$$CleanupWorldEvent(this, v241, v242);
        v243 = this->fields.State;
        if ( v243 == nullptr )
          goto LABEL_275;
        if ( v243->fields.time - v241->fields.endsAt > 300.0 )
        {
          Id = v243->fields.events;
          if ( Id == nullptr )
            goto LABEL_275;
          System.Collections.Generic.List<object>$$RemoveAt(
            (System_Collections_Generic_List_object__o *)Id,
            v239,
            (const MethodInfo_157584C *)Method$System.Collections.Generic.List<WorldEvent>.RemoveAt());
        }
      }
      if ( v239 <= 0 )
        return;
    }
  }
}

