// Function: Advance
// Signature: public void Advance(float dt) { }
// Resolved:  0x01022830 (via va)
// Source:    RVA 0x1022830, Offset 0x101E830, VA 0x1022830

void Cordon.Domain.GameWorld$$Advance(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  void *players; // x0
  const MethodInfo *v6; // x1
  Cordon_Domain_WorldState_o *State; // x8
  double v8; // d0
  double v9; // d1
  Cordon_Domain_WorldState_o *v10; // x8
  const MethodInfo *v11; // x2
  Il2CppObject *current; // x23
  __int64 v13; // x0
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  __int64 v16; // x0
  const MethodInfo *v17; // x2
  const MethodInfo *v18; // x2
  __int64 v19; // x0
  const MethodInfo *v20; // x2
  float v21; // s0
  Cordon_Domain_WorldState_o *v22; // x8
  float v23; // s9
  bool v24; // w22
  Cordon_Domain_WorldState_o *v25; // x8
  float v26; // s10
  bool v27; // w0
  const MethodInfo *v28; // x2
  const MethodInfo_1756780 *v29; // x3
  bool v30; // w24
  float v31; // s11
  float v32; // s12
  System_Func_Player__float__ValueTuple_bool__Point___o *PreviewClimb; // x8
  float radiation; // w1
  const MethodInfo *v35; // x3
  const MethodInfo *v36; // x4
  __int64 v37; // x25
  long double v38; // q0
  Cordon_Domain_ProgressionState_o *klass; // x26
  float v40; // s14
  bool v41; // w2
  float v42; // s13
  float v43; // s0
  float v44; // s1
  float v45; // s2
  float v46; // s3
  Cordon_Domain_ProgressionState_o *v47; // x26
  System_Func_Player__Point__float__ValueTuple_Point__float___o *PreviewPlayerPhysics; // x8
  int v49; // s1
  float v50; // s2
  const MethodInfo *v52; // x3
  bool v53; // w2
  const MethodInfo *v54; // x2
  System_Collections_Generic_Dictionary_string__string__o *openedWarehouses; // x0
  const MethodInfo *v56; // x2
  long double v57; // q0
  Cordon_Domain_ProgressionState_o *v58; // x25
  bool v59; // w24
  long double v60; // q0
  float v61; // s11
  float v62; // s11
  float v63; // s9
  const MethodInfo *v64; // x2
  const MethodInfo *v65; // x2
  float v66; // s13
  float v67; // s9
  const MethodInfo *v68; // x3
  __int64 v69; // x22
  float v70; // s14
  const MethodInfo *v71; // x2
  const MethodInfo *v72; // x2
  float health; // s9
  float stamina; // s15
  long double v75; // q0
  float powerLoss; // s10
  float v77; // s12
  __int64 v78; // x0
  float v79; // s0
  Cordon_Domain_WorldState_o *v80; // x8
  Cordon_Domain_ConsumableBuffs_o *v81; // x0
  float v82; // s10
  long double v83; // q0
  float v84; // s11
  Cordon_Domain_GameWorld_c *v85; // x0
  float v86; // s0
  char v87; // w0
  const MethodInfo *v88; // x2
  const MethodInfo *v89; // x3
  float v90; // s11
  long double v91; // q0
  float v92; // s10
  Cordon_Domain_GameWorld_c *v93; // x0
  float v94; // s0
  float v95; // s11
  float v96; // s10
  const MethodInfo *v97; // x3
  float v98; // s0
  const MethodInfo *v99; // x0
  long double v100; // q0
  float v101; // s10
  float v102; // s0
  float v103; // s1
  float v104; // s0
  __int64 v105; // x8
  float v106; // w9
  const MethodInfo *v107; // x3
  long double v108; // q0
  float v109; // s10
  unsigned __int64 v110; // x22
  float v111; // s1
  long double v112; // q0
  float v113; // s9
  Cordon_Domain_GameWorld_c *v114; // x0
  float v115; // s0
  float v116; // s1
  bool v117; // w24
  bool v118; // w0
  long double v119; // q0
  bool v120; // zf
  float v121; // s11
  Cordon_Domain_ProgressionState_o *v122; // x24
  float v123; // s9
  float v124; // s10
  const MethodInfo *v125; // x1
  float v126; // s0
  float v127; // s1
  float v128; // s0
  float v129; // s1
  float v130; // s0
  const MethodInfo *v131; // x2
  long double v132; // q0
  float v133; // s9
  System_Collections_Generic_List_object__o *v134; // x0
  _BOOL8 v135; // x0
  Il2CppObject *v136; // x22
  _BOOL8 v137; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Quests; // x0
  Cordon_Domain_QuestDef_o *v140; // x24
  long double v141; // q0
  _BOOL8 v142; // x0
  Cordon_Domain_ObjectiveDef_array *objectives; // x8
  unsigned int v144; // w25
  unsigned int max_length; // w9
  Cordon_Domain_ObjectiveDef_o *v146; // x8
  const MethodInfo *v147; // x3
  Cordon_Domain_ObjectiveDef_array *v148; // x8
  float v149; // s9
  float v150; // s10
  float v151; // s0
  Cordon_Domain_ObjectiveDef_array *v152; // x8
  Cordon_Domain_ObjectiveDef_o *v153; // x8
  Il2CppClass *v154; // x9
  const MethodInfo *v155; // x2
  const MethodInfo *v156; // x2
  const MethodInfo *v157; // x2
  const MethodInfo *v158; // x1
  const MethodInfo *v159; // x1
  const MethodInfo *v160; // x2
  System_String_o *v161; // x24
  long double v162; // q0
  _BOOL8 v163; // x0
  const MethodInfo *v164; // x2
  float v165; // s9
  float v166; // s9
  const MethodInfo *v167; // x2
  Cordon_Domain_Catalog_o *v168; // x8
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v170; // x0
  _BOOL8 v171; // x0
  Il2CppObject *currentValue; // x22
  System_Collections_Generic_List_object__o *monitor; // x0
  System_Collections_Generic_List_object__o *v174; // x0
  System_Object_array *items; // x8
  Il2CppObject *v176; // x1
  _QWORD *v177; // x9
  __int64 size; // x10
  Il2CppClass **v179; // x8
  System_String_o *v180; // x0
  const MethodInfo *v181; // x4
  __int64 v182; // x20
  const MethodInfo *v183; // x1
  const MethodInfo *v184; // x1
  const MethodInfo *v185; // x1
  const MethodInfo *v186; // x1
  const MethodInfo *v187; // x1
  const MethodInfo *v188; // x1
  const MethodInfo *v189; // x1
  const MethodInfo *v190; // x1
  const MethodInfo *v191; // x1
  const MethodInfo *v192; // x1
  const MethodInfo *v193; // x2
  const MethodInfo *v194; // x1
  const MethodInfo *v195; // x1
  const MethodInfo *v196; // x1
  const MethodInfo *v197; // x1
  const MethodInfo *v198; // x1
  const MethodInfo *v199; // x1
  const MethodInfo *v200; // x1
  const MethodInfo *v201; // x1
  Cordon_Domain_WorldState_o *v202; // x8
  const MethodInfo *v203; // x1
  const MethodInfo *v204; // x1
  Cordon_Domain_WorldState_o *v205; // x8
  __int128 v206; // q0
  Cordon_Domain_GameWorld___c__DisplayClass191_0_o *v207; // x20
  __int64 v208; // x0
  Il2CppObject *v209; // x1
  Cordon_Domain_Container_o **p_c; // x21
  __int64 v211; // x0
  System_String_o *source; // x0
  _BOOL8 v213; // x0
  long double v214; // q0
  Cordon_Domain_Container_o *v215; // x22
  Cordon_Domain_WorldState_o *v216; // x8
  _BOOL8 v217; // x0
  Cordon_Domain_WorldState_o *v218; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v219; // x22
  System_Func_TSource__bool__o *v220; // x23
  _BOOL8 v221; // x0
  Cordon_Domain_Catalog_o *v222; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *caches; // x22
  System_Func_TSource__bool__o *v225; // x23
  Il2CppObject *v226; // x0
  const MethodInfo *v227; // x3
  const MethodInfo *v228; // x1
  const MethodInfo *v229; // x1
  Cordon_Domain_WorldState_o *v230; // x8
  System_Collections_Generic_List_Container__o *containers; // x8
  int32_t v232; // w20
  Cordon_Domain_WorldState_o *v233; // x8
  double v234; // d0
  Il2CppObject **v235; // x21
  Cordon_Domain_WorldState_o *v236; // x8
  Cordon_Domain_WorldState_o *v237; // x8
  __int64 v238; // x0
  System_ArgumentOutOfRangeException_o *v239; // x19
  System_String_o *v240; // x0
  __int64 v241; // x0
  const MethodInfo *v242; // [xsp+28h] [xbp-228h]
  __int64 v243; // [xsp+40h] [xbp-210h]
  unsigned __int64 v244; // [xsp+50h] [xbp-200h]
  char v245; // [xsp+5Ch] [xbp-1F4h]
  float bleed; // [xsp+70h] [xbp-1E0h]
  Cordon_Domain_ArtifactBeltEffects_o e; // [xsp+80h] [xbp-1D0h] BYREF
  Cordon_Domain_ArmorUpgradeEffects_o v248; // [xsp+98h] [xbp-1B8h] BYREF
  __int64 v249; // [xsp+110h] [xbp-140h]
  System_Collections_Generic_List_Enumerator_T__o *v250; // [xsp+118h] [xbp-138h]
  System_Collections_Generic_List_Enumerator_T__o v251; // [xsp+120h] [xbp-130h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v252; // [xsp+140h] [xbp-110h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v253; // [xsp+160h] [xbp-F0h] BYREF
  __int64 v254; // [xsp+180h] [xbp-D0h]
  float strike; // [xsp+188h] [xbp-C8h]
  System_Collections_Generic_List_Enumerator_T__o v256; // [xsp+190h] [xbp-C0h] BYREF
  System_ValueTuple_bool__Point__o v257; // 0:x0.12
  System_Nullable_Point__o sourcePosition; // 0:x4.12
  System_Nullable_Point__o v259; // 0:x4.12
  Cordon_Domain_Point_o item2; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v261; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o previous; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v264; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o target; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v267; // 0:s2.4,4:s3.4

  if ( (byte_2076FF1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.First<CacheDef>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<CacheDef, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.OriginalDetectorRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass191_0.<Advance>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass191_0.<Advance>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass191_0_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, AnomalyDef>.GetEnumerator());
    sub_CB6B1C(&Method$System.ValueTuple<bool, Point>..ctor());
    sub_CB6B1C(&StringLiteral_15106);
    sub_CB6B1C(&StringLiteral_10389);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_9868);
    sub_CB6B1C(&StringLiteral_7112);
    sub_CB6B1C(&StringLiteral_11674);
    sub_CB6B1C(&StringLiteral_13747);
    sub_CB6B1C(&StringLiteral_1);
    byte_2076FF1 = 1;
  }
  memset(&v256, 0, sizeof(v256));
  v254 = 0;
  strike = 0.0;
  memset(&v253, 0, sizeof(v253));
  memset(&v252, 0, sizeof(v252));
  memset(&v251, 0, sizeof(v251));
  if ( fabs(dt) > INFINITY || dt > 0.25 || dt <= 0.0 || fabs(dt) == INFINITY )
  {
    v238 = sub_CB6B30(&System.ArgumentOutOfRangeException_TypeInfo);
    v239 = (System_ArgumentOutOfRangeException_o *)sub_CB6D70(v238);
    v240 = (System_String_o *)sub_CB6B30(&StringLiteral_7655);
    System.ArgumentOutOfRangeException$$.ctor_26969384(v239, v240, nullptr);
    v241 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.Advance());
    sub_CB6C44(v239, v241);
  }
  Cordon.Domain.GameWorld$$TickFactionAchievements(this, method);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_228;
  v8 = State->fields.preciseClock + dt;
  v9 = State->fields.time + dt;
  ++State->fields.tick;
  State->fields.preciseClock = v8;
  State->fields.time = v9;
  players = (void *)Cordon.Domain.GameWorld$$BeginCareerSample(this, v6);
  v10 = this->fields.State;
  v245 = (char)players;
  if ( v10 == nullptr )
    goto LABEL_228;
  players = v10->fields.players;
  if ( players == nullptr )
    goto LABEL_228;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v248,
    (System_Collections_Generic_List_object__o *)players,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v256 = *(System_Collections_Generic_List_Enumerator_T__o *)&v248.fields.burn;
  v249 = 0;
  v250 = &v256;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v256,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    current = v256.fields._current;
    Cordon.Domain.GameWorld$$InterruptCareerRitual(this, (Cordon_Domain_Player_o *)v256.fields._current, v11);
    if ( current == nullptr )
      sub_CB6D80(v13);
    if ( LOBYTE(current[6].monitor) == 0 )
    {
      Cordon.Domain.GameWorld$$TickCampPose(this, (Cordon_Domain_Player_o *)current, v14);
      Cordon.Domain.GameWorld$$TickConsumables(this, (Cordon_Domain_Player_o *)current, dt, v15);
      if ( *(float *)&current[10].monitor <= 0.0 )
      {
        v25 = this->fields.State;
        if ( v25 == nullptr )
          sub_CB6D80(v16);
        if ( v25->fields.time >= *(double *)&current[12].monitor )
          Cordon.Domain.GameWorld$$Respawn(this, (Cordon_Domain_Player_o *)current, v17);
      }
      else if ( Cordon.Domain.GameWorld$$Present(this, (Cordon_Domain_Player_o *)current, v17) )
      {
        *(double *)&current[37].klass = *(double *)&current[37].klass + dt;
        Cordon.Domain.GameWorld$$CompleteReload(this, (Cordon_Domain_Player_o *)current, v18);
        v21 = Cordon.Domain.Inventory$$Weight((Cordon_Domain_Bag_o *)current[48].klass, this->fields.Catalog, nullptr);
        v22 = this->fields.State;
        if ( v22 == nullptr )
          sub_CB6D80(v19);
        v23 = v21;
        v24 = v22->fields.time - *(double *)&current[13].klass <= 0.5
           && (*(float *)&current[10].klass != 0.0 || *((float *)&current[10].klass + 1) != 0.0);
        v26 = Cordon.Domain.GameWorld$$SprintLimit(this, (Cordon_Domain_Player_o *)current, v20);
        v27 = Cordon.Domain.StaminaRules$$Exhausted(
                BYTE5(current[15].klass),
                *((float *)&current[11].klass + 1),
                nullptr);
        BYTE5(current[15].klass) = v27;
        if ( !v24 || BYTE2(current[15].klass) != 0 || BYTE1(current[15].klass) != 0 )
        {
          v30 = false;
        }
        else
        {
          v30 = false;
          if ( LOBYTE(current[15].klass) != 0 && !v27 && v23 < v26 )
            v30 = Cordon.Domain.GameWorld$$EquippedSprint(this, (Cordon_Domain_Player_o *)current, v28);
        }
        v31 = *(float *)&current[9].monitor;
        v32 = *((float *)&current[9].monitor + 1);
        PreviewClimb = this->fields.PreviewClimb;
        if ( PreviewClimb != nullptr )
        {
          v37 = ((__int64 (__fastcall *)(intptr_t, Il2CppObject *, intptr_t, float))PreviewClimb->fields.invoke_impl)(
                  PreviewClimb->fields.method_code,
                  current,
                  PreviewClimb->fields.method,
                  dt);
          if ( (v37 & 1) != 0 )
            goto LABEL_38;
        }
        else
        {
          v248.fields.radiation = 0.0;
          *(_QWORD *)&v248.fields.burn = 0;
          item2.fields.x = v31;
          item2.fields.z = v32;
          *(_QWORD *)&v257.fields.Item1 = &v248;
          v257.fields.Item2.fields.z = 0.0;
          System.ValueTuple<bool, Point>$$.ctor(v257, Method$System.ValueTuple<bool, Point>..ctor(), item2, v29);
          v37 = *(_QWORD *)&v248.fields.burn;
          radiation = v248.fields.radiation;
          if ( (LOBYTE(v248.fields.burn) & 1) != 0 )
          {
LABEL_38:
            v40 = 0.0;
            v30 = false;
            v41 = true;
            LODWORD(current[12].klass) = 0;
            LODWORD(current[9].monitor) = HIDWORD(v37);
            *((float *)&current[9].monitor + 1) = radiation;
            goto LABEL_61;
          }
        }
        if ( !v24 && this->fields.PreviewPlayerPhysics == nullptr )
        {
          v40 = 0.0;
          v41 = false;
          goto LABEL_61;
        }
        if ( BYTE1(current[15].klass) == 0 && v30 )
        {
          klass = (Cordon_Domain_ProgressionState_o *)current[45].klass;
          if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v38);
          *(float *)&v38 = Cordon.Domain.SkillRules$$Run(klass, nullptr) * 4.2f;
        }
        else
        {
          LODWORD(v38) = dword_503328[BYTE1(current[15].klass) == 0];
        }
        if ( v23 <= v26 )
          v42 = *(float *)&v38;
        else
          v42 = *(float *)&v38 * 0.65f;
        if ( BYTE2(current[15].klass) != 0 && BYTE1(current[15].klass) == 0 )
        {
          v47 = (Cordon_Domain_ProgressionState_o *)current[45].klass;
          if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v38);
          v42 = v42 * Cordon.Domain.SkillRules$$AimWalkScale(v47, nullptr);
          if ( !v24 )
          {
LABEL_50:
            target = (Cordon_Domain_Point_o)current[9].monitor;
            goto LABEL_51;
          }
        }
        else if ( !v24 )
        {
          goto LABEL_50;
        }
        v43 = *(float *)&current[10].klass;
        v44 = *((float *)&current[10].klass + 1);
        *(_QWORD *)&v248.fields.burn = 0;
        v45 = *(float *)&current[9].monitor;
        v46 = *((float *)&current[9].monitor + 1);
        v261.fields.x = v45 + (float)((float)(v42 * v43) * dt);
        v261.fields.z = v46 + (float)((float)(v42 * v44) * dt);
        Cordon.Domain.Point$$.ctor(v261, v45, v46, (const MethodInfo *)&v248);
        target = *(Cordon_Domain_Point_o *)&v248.fields.burn;
LABEL_51:
        PreviewPlayerPhysics = this->fields.PreviewPlayerPhysics;
        if ( PreviewPlayerPhysics != nullptr )
        {
          *(float *)&current[9].monitor = ((float (__fastcall *)(intptr_t, Il2CppObject *, intptr_t, float, float, float))PreviewPlayerPhysics->fields.invoke_impl)(
                                            PreviewPlayerPhysics->fields.method_code,
                                            current,
                                            PreviewPlayerPhysics->fields.method,
                                            target.fields.x,
                                            target.fields.z,
                                            dt);
          HIDWORD(current[9].monitor) = v49;
          if ( v50 > 0.0 )
          {
            *(_QWORD *)&sourcePosition.fields.hasValue = 0;
            v243 &= 0xFFFFFFFF00000000LL;
            LODWORD(sourcePosition.fields.value.fields.z) = v243;
            Cordon.Domain.GameWorld$$DamagePlayer(
              this,
              (Cordon_Domain_Player_o *)current,
              v50,
              (System_String_o *)StringLiteral_13747,
              true,
              0.0,
              sourcePosition,
              false,
              false,
              false,
              6,
              (System_String_o *)StringLiteral_1,
              (System_String_o *)StringLiteral_9868,
              0.0,
              nullptr,
              v242);
          }
          if ( *(float *)&current[10].monitor > 0.0 )
          {
            b = (Cordon_Domain_Point_o)current[9].monitor;
            goto LABEL_57;
          }
        }
        else
        {
          b = Cordon.Domain.GameWorld$$MoveActor(
                this,
                (System_String_o *)current[1].klass,
                (Cordon_Domain_Point_o)current[9].monitor,
                target,
                HIDWORD(current[9].klass),
                BYTE1(current[15].klass),
                v36);
          current[9].monitor = (void *)b;
LABEL_57:
          a.fields.x = v31;
          a.fields.z = v32;
          v40 = Cordon.Domain.Point$$Distance(a, b, nullptr) / dt;
          v41 = v40 > 0.12f && v24;
LABEL_61:
          Cordon.Domain.GameWorld$$TrackFactionActivity(this, (Cordon_Domain_Player_o *)current, dt, v41, v35);
          v53 = (v37 & 1) != 0 || v40 > 0.12f && v24;
          Cordon.Domain.GameWorld$$TrackGrowthActivity(this, (Cordon_Domain_Player_o *)current, dt, v53, v52);
          previous.fields.x = v31;
          previous.fields.z = v32;
          Cordon.Domain.GameWorld$$TrackMilitaryTravel(this, (Cordon_Domain_Player_o *)current, previous, dt, v54);
          openedWarehouses = this->fields.openedWarehouses;
          if ( openedWarehouses == nullptr )
            sub_CB6D80(0);
          if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                 (System_Collections_Generic_Dictionary_object__object__o *)openedWarehouses,
                 (Il2CppObject *)current[1].klass,
                 (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey()) )
          {
            Cordon.Domain.GameWorld$$WarehouseOpened(this, (Cordon_Domain_Player_o *)current, v56);
          }
          v58 = (Cordon_Domain_ProgressionState_o *)current[45].klass;
          v59 = v30 && v40 > 0.12f;
          if ( v59 )
          {
            if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v57);
            *(float *)&v60 = Cordon.Domain.SkillRules$$Run(v58, nullptr);
            v61 = *(float *)&v60;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v60);
            v62 = System.Math$$Min_27420968(1.0, v40 / (float)(v61 * 4.2f), nullptr);
            v63 = Cordon.Domain.StaminaRules$$SprintDrain(
                    v23,
                    v26,
                    (Cordon_Domain_ProgressionState_o *)current[45].klass,
                    nullptr);
            v66 = (float)-(float)(v63 * v62)
                * Cordon.Domain.GameWorld$$SpecSprint(this, (Cordon_Domain_Player_o *)current, v64);
          }
          else
          {
            v67 = Cordon.Domain.StaminaRules$$Recovery(
                    v23,
                    v26,
                    v40 > 0.12f,
                    (Cordon_Domain_ProgressionState_o *)current[45].klass,
                    nullptr);
            v66 = v67 * Cordon.Domain.GameWorld$$SpecRecovery(this, (Cordon_Domain_Player_o *)current, v40 > 0.12f, v68);
          }
          Cordon.Domain.GameWorld$$BeltEffects(
            (Cordon_Domain_ArtifactBeltEffects_o *)&v248,
            this,
            (Cordon_Domain_Player_o *)current,
            v65);
          v69 = *(_QWORD *)&v248.fields.burn;
          v70 = v248.fields.radiation;
          v254 = *(_QWORD *)&v248.fields.chemical;
          strike = v248.fields.strike;
          Cordon.Domain.GameWorld$$EquippedPassive(&v248, this, (Cordon_Domain_Player_o *)current, v71);
          stamina = v248.fields.stamina;
          health = v248.fields.health;
          *(float *)&v75 = v248.fields.bleed;
          bleed = v248.fields.bleed;
          if ( v66 < 0.0 )
          {
            powerLoss = v248.fields.powerLoss;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v75);
            v66 = v66 * System.Math$$Max_27420736(0.35f, powerLoss + 1.0, nullptr);
          }
          v77 = *((float *)&current[11].klass + 1);
          v79 = Cordon.Domain.GameWorld$$ArtifactStamina(this, (Cordon_Domain_Player_o *)current, v72);
          v80 = this->fields.State;
          if ( v80 == nullptr )
            sub_CB6D80(v78);
          v81 = (Cordon_Domain_ConsumableBuffs_o *)current[46].klass;
          if ( v81 == nullptr )
            sub_CB6D80(0);
          v82 = v79;
          *(float *)&v83 = Cordon.Domain.ConsumableBuffs$$Stamina(v81, v80->fields.time, nullptr);
          v84 = *(float *)&v83;
          v85 = Cordon.Domain.GameWorld_TypeInfo;
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v83);
          v86 = Cordon.Domain.GameWorld$$Clamp(
                  v77 + (float)((float)((float)((float)((float)(v66 + v82) + v70) + stamina) + v84) * dt),
                  0.0,
                  100.0,
                  (const MethodInfo *)v85);
          v87 = BYTE5(current[15].klass);
          *((float *)&current[11].klass + 1) = v86;
          BYTE5(current[15].klass) = Cordon.Domain.StaminaRules$$Exhausted(v87, v86, nullptr);
          Cordon.Domain.GameWorld$$TickArtifacts(this, (Cordon_Domain_Player_o *)current, dt, v88);
          if ( *(float *)&current[10].monitor > 0.0 )
          {
            v90 = *((float *)&current[10].monitor + 1);
            *(float *)&v91 = Cordon.Domain.GameWorld$$SpecNeeds(this, (Cordon_Domain_Player_o *)current, false, v89);
            v92 = *(float *)&v91;
            v93 = Cordon.Domain.GameWorld_TypeInfo;
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v91);
            v94 = Cordon.Domain.GameWorld$$Clamp(
                    v90 - (float)((float)(dt * 0.006f) * v92),
                    0.0,
                    100.0,
                    (const MethodInfo *)v93);
            v95 = *(float *)&current[11].klass;
            *((float *)&current[10].monitor + 1) = v94;
            v96 = Cordon.Domain.NeedsRules$$ThirstDrain(v59, nullptr);
            v98 = v95
                - (float)((float)(v96 * dt)
                        * Cordon.Domain.GameWorld$$SpecNeeds(this, (Cordon_Domain_Player_o *)current, true, v97));
            *(float *)&v100 = Cordon.Domain.GameWorld$$Clamp(v98, 0.0, 100.0, v99);
            LODWORD(current[11].klass) = LODWORD(v100);
            v101 = *(float *)&current[12].klass;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v100);
            v102 = System.Math$$Max_27420736(0.0, v101 - dt, nullptr);
            v103 = *(float *)&current[11].monitor;
            *(float *)&current[12].klass = v102;
            v104 = System.Math$$Max_27420736(0.0, v103 - (float)(dt * 0.06f), nullptr);
            v105 = v254;
            v106 = strike;
            *(float *)&current[11].monitor = v104;
            *(_QWORD *)&e.fields.health = v69;
            e.fields.stamina = v70;
            *(_QWORD *)&e.fields.bleeding = v105;
            e.fields.carry = v106;
            Cordon.Domain.GameWorld$$TickArtifactBelt(this, (Cordon_Domain_Player_o *)current, &e, dt, v107);
            v109 = *(float *)&current[10].monitor;
            if ( v109 > 0.0 )
            {
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v108);
              v110 = v244;
              v111 = v109 + (float)(System.Math$$Max_27420736(0.0, health, nullptr) * dt);
              *(float *)&v112 = System.Math$$Min_27420968(100.0, v111, nullptr);
              LODWORD(current[10].monitor) = LODWORD(v112);
              v113 = *((float *)&current[11].monitor + 1);
              v114 = Cordon.Domain.GameWorld_TypeInfo;
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v112);
              v115 = Cordon.Domain.GameWorld$$Clamp(v113 - (float)(bleed * dt), 0.0, 5.0, (const MethodInfo *)v114);
              v116 = *((float *)&current[10].monitor + 1);
              *((float *)&current[11].monitor + 1) = v115;
              v117 = Cordon.Domain.NeedsRules$$CausesDamage(v116, nullptr);
              v118 = Cordon.Domain.NeedsRules$$CausesDamage(*(float *)&current[11].klass, nullptr);
              *(_QWORD *)&v119 = 0;
              v120 = !v117;
              v121 = *((float *)&current[11].monitor + 1);
              v122 = (Cordon_Domain_ProgressionState_o *)current[45].klass;
              if ( v120 )
                v123 = 0.0;
              else
                v123 = 0.5;
              if ( v118 )
                v124 = 1.0;
              else
                v124 = 0.0;
              if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v119);
              v126 = Cordon.Domain.SkillRules$$Bleed(v122, nullptr);
              v127 = *(float *)&current[11].monitor;
              v128 = (float)(v123 + v124) + (float)((float)(v121 * 0.15f) * v126);
              if ( v127 <= 30.0 )
                v129 = 0.0;
              else
                v129 = (float)(v127 + -30.0) * 0.012f;
              v130 = v128 + v129;
              if ( v130 <= 0.0 )
              {
                if ( *(float *)&current[10].monitor < 100.0
                  && (Cordon.Domain.GameWorld$$Safe(this, (Cordon_Domain_Point_o)current[9].monitor, v125)
                   || Cordon.Domain.GameWorld$$CampfireRegenerationAvailable(
                        this,
                        (Cordon_Domain_Player_o *)current,
                        v131)) )
                {
                  v133 = *(float *)&current[10].monitor;
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v132);
                  *(float *)&current[10].monitor = System.Math$$Min_27420968(100.0, (float)(dt * 1.2f) + v133, nullptr);
                }
              }
              else
              {
                v110 = v244 & 0xFFFFFFFF00000000LL;
                *(_QWORD *)&v259.fields.hasValue = 0;
                v259.fields.value.fields.z = 0.0;
                Cordon.Domain.GameWorld$$DamagePlayer(
                  this,
                  (Cordon_Domain_Player_o *)current,
                  v130 * dt,
                  (System_String_o *)StringLiteral_15106,
                  false,
                  0.0,
                  v259,
                  false,
                  false,
                  true,
                  6,
                  (System_String_o *)StringLiteral_1,
                  (System_String_o *)StringLiteral_1,
                  0.0,
                  nullptr,
                  v242);
              }
              v134 = (System_Collections_Generic_List_object__o *)current[50].klass;
              if ( v134 == nullptr )
                sub_CB6D80(0);
              v244 = v110;
              System.Collections.Generic.List<object>$$GetEnumerator(
                (System_Collections_Generic_List_Enumerator_T__o *)&v248,
                v134,
                (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<QuestProgress>.GetEnumerator());
              v253 = *(System_Collections_Generic_List_Enumerator_T__o *)&v248.fields.burn;
              *(_QWORD *)&v248.fields.burn = 0;
              *(_QWORD *)&v248.fields.radiation = &v253;
              while ( 1 )
              {
                v135 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                         &v253,
                         (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.MoveNext());
                if ( !v135 )
                  break;
                v136 = v253.fields._current;
                if ( v253.fields._current == nullptr )
                  sub_CB6D80(v135);
                v137 = System.String$$op_Inequality(
                         (System_String_o *)v253.fields._current[1].monitor,
                         (System_String_o *)StringLiteral_6588,
                         nullptr);
                if ( !v137 )
                {
                  Catalog = this->fields.Catalog;
                  if ( Catalog == nullptr )
                    sub_CB6D80(v137);
                  Quests = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Quests;
                  if ( Quests == nullptr )
                    sub_CB6D80(0);
                  v140 = (Cordon_Domain_QuestDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                       Quests,
                                                       (Il2CppObject *)v136[1].klass,
                                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
                  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v141);
                  v142 = Cordon.Domain.FactionCareerRules$$Is(v140, nullptr);
                  if ( !v142 )
                  {
                    if ( v140 == nullptr )
                      sub_CB6D80(v142);
                    objectives = v140->fields.objectives;
                    if ( objectives == nullptr )
LABEL_140:
                      sub_CB6D80(v142);
                    v144 = 0;
                    while ( 1 )
                    {
                      max_length = objectives->max_length;
                      if ( (int)v144 >= (int)max_length )
                        break;
                      if ( v144 >= max_length )
                        sub_CB6D88(v142);
                      v146 = objectives->m_Items[v144];
                      if ( v146 == nullptr )
                        sub_CB6D80(v142);
                      v142 = System.String$$op_Equality(
                               v146->fields.kind,
                               (System_String_o *)StringLiteral_10389,
                               nullptr);
                      if ( v142 )
                      {
                        v148 = v140->fields.objectives;
                        if ( v148 == nullptr )
                          sub_CB6D80(v142);
                        if ( v144 >= LODWORD(v148->max_length) )
                          sub_CB6D88(v142);
                        v149 = *(float *)&current[9].monitor;
                        v150 = *((float *)&current[9].monitor + 1);
                        v267 = Cordon.Domain.GameWorld$$QuestObjectivePosition(this, v140, v148->m_Items[v144], v147);
                        v264.fields.x = v149;
                        v264.fields.z = v150;
                        v151 = Cordon.Domain.Point$$Distance(v264, v267, nullptr);
                        v152 = v140->fields.objectives;
                        if ( v152 == nullptr )
                          sub_CB6D80(v142);
                        if ( v144 >= LODWORD(v152->max_length) )
                          sub_CB6D88(v142);
                        v153 = v152->m_Items[v144];
                        if ( v153 == nullptr )
                          sub_CB6D80(v142);
                        if ( v151 <= v153->fields.radius )
                        {
                          v154 = v136[2].klass;
                          if ( v154 == nullptr )
                            sub_CB6D80(v142);
                          if ( v144 >= LODWORD(v154->_1.namespaze) )
                            sub_CB6D88(v142);
                          *((_DWORD *)&v154->_1.byval_arg.data + (int)v144) = v153->fields.count;
                        }
                      }
                      objectives = v140->fields.objectives;
                      ++v144;
                      if ( objectives == nullptr )
                        goto LABEL_140;
                    }
                  }
                }
              }
              System.Collections.Generic.List.Enumerator<object>$$Dispose(
                &v253,
                (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.Dispose());
              if ( (v245 & 1) != 0 )
                Cordon.Domain.GameWorld$$TickCareerActivity(this, (Cordon_Domain_Player_o *)current, v155);
              Cordon.Domain.GameWorld$$DiscoverLandmarks(this, (Cordon_Domain_Player_o *)current, v155);
              Cordon.Domain.GameWorld$$DiscoverCodex(this, (Cordon_Domain_Player_o *)current, v156);
              if ( Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, (Cordon_Domain_Player_o *)current, v157) )
              {
                if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v158) )
                  goto LABEL_148;
                v161 = Cordon.Domain.GameWorld$$ActiveDetectorId(this, (Cordon_Domain_Player_o *)current, v160);
                if ( *(&Cordon.Domain.OriginalDetectorRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v162);
                if ( Cordon.Domain.OriginalDetectorRules$$Tier(v161, nullptr) == 4 )
                {
LABEL_148:
                  v163 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v159);
                  v165 = 30.0;
                  if ( !v163 )
                  {
                    v166 = Cordon.Domain.GameWorld$$SpecDetection(this, (Cordon_Domain_Player_o *)current, v164);
                    v165 = v166
                         * Cordon.Domain.GameWorld$$DetectorMultiplier(this, (Cordon_Domain_Player_o *)current, v167);
                  }
                  v168 = this->fields.Catalog;
                  if ( v168 == nullptr )
                    sub_CB6D80(v163);
                  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)v168->fields.Anomalies;
                  if ( Anomalies == nullptr )
                    sub_CB6D80(0);
                  v170 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                           Anomalies,
                           (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
                  if ( v170 == nullptr )
                    sub_CB6D80(0);
                  System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
                    (System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)&v248,
                    v170,
                    (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, AnomalyDef>.GetEnumerator());
                  v252 = *(System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)&v248.fields.burn;
                  *(_QWORD *)&v248.fields.burn = 0;
                  *(_QWORD *)&v248.fields.radiation = &v252;
                  while ( 1 )
                  {
                    v171 = System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
                             &v252,
                             (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.MoveNext());
                    if ( !v171 )
                      break;
                    currentValue = v252.fields._currentValue;
                    if ( v252.fields._currentValue == nullptr )
                      sub_CB6D80(v171);
                    if ( Cordon.Domain.Point$$Distance(
                           (Cordon_Domain_Point_o)current[9].monitor,
                           (Cordon_Domain_Point_o)v252.fields._currentValue[3].klass,
                           nullptr) <= v165 )
                    {
                      monitor = (System_Collections_Generic_List_object__o *)current[50].monitor;
                      if ( monitor == nullptr )
                        sub_CB6D80(0);
                      if ( !System.Collections.Generic.List<object>$$Contains(
                              monitor,
                              (Il2CppObject *)currentValue[1].klass,
                              (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains()) )
                      {
                        v174 = (System_Collections_Generic_List_object__o *)current[50].monitor;
                        if ( v174 == nullptr
                          || (items = v174->fields._items,
                              v176 = (Il2CppObject *)currentValue[1].klass,
                              v177 = Method$System.Collections.Generic.List<string>.Add(),
                              ++v174->fields._version,
                              items == nullptr) )
                        {
                          sub_CB6D80(v174);
                        }
                        size = v174->fields._size;
                        if ( (unsigned int)size >= LODWORD(items->max_length) )
                        {
                          System.Collections.Generic.List<object>$$AddWithResize(
                            v174,
                            v176,
                            *(const MethodInfo_1574508 **)(*(_QWORD *)(v177[4] + 192LL) + 112LL));
                        }
                        else
                        {
                          v179 = &items->obj.klass + size;
                          v174->fields._size = size + 1;
                          v179[4] = (Il2CppClass *)v176;
                          sub_CB6AC8(v179 + 4, v176);
                        }
                        v180 = System.String$$Concat(
                                 (System_String_o *)StringLiteral_11674,
                                 (System_String_o *)currentValue[1].monitor,
                                 nullptr);
                        Cordon.Domain.GameWorld$$AwardXp(
                          (Cordon_Domain_GameWorld_o *)v180,
                          (Cordon_Domain_Player_o *)current,
                          50,
                          v180,
                          v181);
                      }
                    }
                  }
                  System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
                    &v252,
                    (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.Dispose());
                }
              }
            }
          }
        }
      }
    }
  }
  v182 = v249;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    v250,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  if ( v182 != 0 )
    sub_CB6D78(v182);
  Cordon.Domain.GameWorld$$TickAdaptiveWorld(this, v183);
  Cordon.Domain.GameWorld$$TickBaseDoors(this, dt, v184);
  Cordon.Domain.GameWorld$$TickFlyingBolts(this, dt, v185);
  Cordon.Domain.GameWorld$$NpcTick(this, dt, v186);
  Cordon.Domain.GameWorld$$TickResourceRecovery(this, v187);
  Cordon.Domain.GameWorld$$TickJunkArtifacts(this, v188);
  Cordon.Domain.GameWorld$$AnomaliesTick(this, dt, v189);
  Cordon.Domain.GameWorld$$TickNativeZones(this, dt, v190);
  Cordon.Domain.GameWorld$$PoliticsTick(this, dt, v191);
  Cordon.Domain.GameWorld$$EventsTick(this, dt, v192);
  Cordon.Domain.GameWorld$$TickMerchantEconomy(this, false, v193);
  Cordon.Domain.GameWorld$$TickWorkshop(this, dt, v194);
  Cordon.Domain.GameWorld$$TickFacilityProduction(this, v195);
  Cordon.Domain.GameWorld$$TickNpcEconomy(this, dt, v196);
  Cordon.Domain.GameWorld$$TickCorpses(this, v197);
  Cordon.Domain.GameWorld$$TickBaseBenefits(this, dt, v198);
  Cordon.Domain.GameWorld$$TickNoviceLeadership(this, v199);
  Cordon.Domain.GameWorld$$TickFactionSpecializations(this, dt, v200);
  Cordon.Domain.GameWorld$$TickMilitaryService(this, dt, v201);
  v202 = this->fields.State;
  if ( v202 == nullptr )
    goto LABEL_228;
  players = this->fields.worldMaintenance;
  if ( players == nullptr )
    goto LABEL_228;
  if ( Cordon.Domain.MaintenanceCadence$$Due(
         (Cordon_Domain_MaintenanceCadence_o *)players,
         v202->fields.preciseClock,
         nullptr) )
  {
    ++this->fields._MaintenancePasses_k__BackingField;
    Cordon.Domain.GameWorld$$TickDynamicEcology(this, v203);
    Cordon.Domain.GameWorld$$TickZoneOperations(this, v204);
    v205 = this->fields.State;
    if ( v205 != nullptr )
    {
      players = v205->fields.containers;
      if ( players != nullptr )
      {
        System.Collections.Generic.List<object>$$GetEnumerator(
          (System_Collections_Generic_List_Enumerator_T__o *)&v248,
          (System_Collections_Generic_List_object__o *)players,
          (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Container>.GetEnumerator());
        v206 = *(_OWORD *)&v248.fields.burn;
        v251.fields._current = *(Il2CppObject **)&v248.fields.psi;
        *(_QWORD *)&v248.fields.burn = 0;
        *(_QWORD *)&v248.fields.radiation = &v251;
        *(_OWORD *)&v251.fields._list = v206;
        while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                  &v251,
                  (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext()) )
        {
          v207 = (Cordon_Domain_GameWorld___c__DisplayClass191_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass191_0_TypeInfo`);
          `Cordon.Domain.GameWorld.<>c__DisplayClass191_0$$.ctor`(v207, nullptr);
          if ( v207 == nullptr )
            sub_CB6D80(v208);
          v207->fields.__4__this = this;
          sub_CB6AC8(&v207->fields.__4__this, this);
          v209 = v251.fields._current;
          v207->fields.c = (Cordon_Domain_Container_o *)v251.fields._current;
          p_c = &v207->fields.c;
          sub_CB6AC8(&v207->fields, v209);
          if ( v207->fields.c == nullptr )
            sub_CB6D80(v211);
          source = v207->fields.c->fields.source;
          if ( source == nullptr )
            sub_CB6D80(0);
          v213 = System.String$$StartsWith(source, (System_String_o *)StringLiteral_7112, nullptr);
          if ( v213 )
          {
            v215 = *p_c;
            if ( *p_c == nullptr )
              sub_CB6D80(v213);
            *(double *)&v214 = v215->fields.refillAt;
            if ( *(double *)&v214 > 0.0 )
            {
              v216 = this->fields.State;
              if ( v216 == nullptr )
                sub_CB6D80(v213);
              if ( v216->fields.time >= *(double *)&v214 )
              {
                if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v214);
                v217 = Cordon.Domain.JunkMarketRules$$UsefulCache(v215, nullptr);
                if ( !v217 )
                {
                  v218 = this->fields.State;
                  if ( v218 == nullptr )
                    sub_CB6D80(v217);
                  v219 = (System_Collections_Generic_IEnumerable_TSource__o *)v218->fields.players;
                  v220 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    v220,
                    v207,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass191_0.<Advance>b__0()`,
                    0);
                  v221 = System.Linq.Enumerable$$Any<object>_19928772(
                           v219,
                           v220,
                           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
                  if ( !v221 )
                  {
                    v222 = this->fields.Catalog;
                    if ( v222 == nullptr )
                      sub_CB6D80(v221);
                    Content = v222->fields.Content;
                    if ( Content == nullptr )
                      sub_CB6D80(v221);
                    caches = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.caches;
                    v225 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<CacheDef, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      v225,
                      v207,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass191_0.<Advance>b__1()`,
                      0);
                    v226 = System.Linq.Enumerable$$First<object>_19981288(
                             caches,
                             v225,
                             (const MethodInfo_130E3E8 *)Method$System.Linq.Enumerable.First<CacheDef>());
                    Cordon.Domain.GameWorld$$RefillWorldCache(this, *p_c, (Cordon_Domain_CacheDef_o *)v226, v227);
                  }
                }
              }
            }
          }
        }
        System.Collections.Generic.List.Enumerator<object>$$Dispose(
          &v251,
          (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
        goto LABEL_213;
      }
    }
    goto LABEL_228;
  }
  if ( Cordon.Domain.GameWorld$$EcologyDeadlineDue(this, v203) )
    Cordon.Domain.GameWorld$$TickDynamicEcology(this, v228);
  Cordon.Domain.GameWorld$$TickZoneOperations(this, v228);
LABEL_213:
  v230 = this->fields.State;
  if ( v230 == nullptr || (containers = v230->fields.containers) == nullptr )
LABEL_228:
    sub_CB6D80(players);
  v232 = containers->fields._size;
  if ( v232 - 1 >= 0 )
  {
    do
    {
      v233 = this->fields.State;
      if ( v233 == nullptr )
        goto LABEL_228;
      players = v233->fields.containers;
      if ( players == nullptr )
        goto LABEL_228;
      players = System.Collections.Generic.List<object>$$get_Item(
                  (System_Collections_Generic_List_object__o *)players,
                  --v232,
                  (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Container>.get_Item());
      if ( players == nullptr )
        goto LABEL_228;
      v234 = *((double *)players + 7);
      v235 = (Il2CppObject **)players;
      if ( v234 > 0.0 )
      {
        v236 = this->fields.State;
        if ( v236 == nullptr )
          goto LABEL_228;
        if ( v236->fields.time >= v234 )
        {
          players = v236->fields.containers;
          if ( players == nullptr )
            goto LABEL_228;
          System.Collections.Generic.List<object>$$RemoveAt(
            (System_Collections_Generic_List_object__o *)players,
            v232,
            (const MethodInfo_157584C *)Method$System.Collections.Generic.List<Container>.RemoveAt());
          v237 = this->fields.State;
          if ( v237 == nullptr )
            goto LABEL_228;
          players = v237->fields.surfacePoses;
          if ( players == nullptr )
            goto LABEL_228;
          players = (void *)System.Collections.Generic.Dictionary<object, object>$$Remove(
                              (System_Collections_Generic_Dictionary_object__object__o *)players,
                              v235[2],
                              (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
        }
      }
    }
    while ( v232 > 0 );
  }
  Cordon.Domain.GameWorld$$RecordCombatPoses(this, v229);
}

