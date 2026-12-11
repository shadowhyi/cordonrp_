// Function: Administer
// Signature: public Result Administer(AdminCommand c) { }
// Resolved:  0x010BB5D0 (via va)
// Source:    RVA 0x10BB5D0, Offset 0x10B75D0, VA 0x10BB5D0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Administer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1676_0_o *v5; // x22
  Cordon_Domain_Result_o *result; // x0
  Cordon_Domain_AdminCommand_o **p_c; // x20
  float v8; // s2
  float v9; // s3
  Cordon_Domain_AdminCommand_o *v10; // x8
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x2
  Cordon_Domain_AdminCommand_o *v13; // x1
  __int64 *v14; // x8
  __int64 *v15; // x9
  System_String_o *v16; // x0
  System_String_o *v17; // x1
  const MethodInfo *v18; // x2
  Cordon_Domain_AdminCommand_o *v19; // x1
  const MethodInfo *v20; // x2
  Cordon_Domain_AdminCommand_o *v21; // x1
  const MethodInfo *v22; // x2
  Cordon_Domain_AdminCommand_o *v23; // x1
  const MethodInfo *v24; // x2
  Cordon_Domain_AdminCommand_o *v25; // x1
  const MethodInfo *v26; // x2
  Cordon_Domain_AdminCommand_o *v27; // x1
  const MethodInfo *v28; // x2
  Cordon_Domain_AdminCommand_o *v29; // x1
  const MethodInfo *v30; // x2
  Cordon_Domain_AdminCommand_o *v31; // x1
  Cordon_Domain_AdminCommand_o *v32; // x8
  Cordon_Domain_AdminCommand_o *v33; // x8
  Cordon_Domain_AdminCommand_o *v34; // x8
  int32_t v35; // w8
  unsigned int v36; // t1
  Cordon_Domain_WorldState_o *v37; // x9
  System_String_o *v38; // x0
  __int64 *v39; // x8
  __int64 *v40; // x9
  System_String_o *v41; // x2
  System_String_o *v42; // x1
  System_String_o *v43; // x0
  const MethodInfo *v44; // x2
  Cordon_Domain_WorldState_o *State; // x8
  int32_t count; // w9
  _BOOL8 v47; // x0
  const MethodInfo *v48; // x2
  Cordon_Domain_AdminCommand_o *v49; // x1
  const MethodInfo *v50; // x2
  Cordon_Domain_AdminCommand_o *v51; // x1
  const MethodInfo *v52; // x2
  Cordon_Domain_AdminCommand_o *v53; // x1
  Cordon_Domain_AdminCommand_o *v54; // x8
  int32_t v55; // w8
  unsigned int v56; // t1
  Cordon_Domain_WorldState_o *v57; // x9
  const MethodInfo *v58; // x2
  Cordon_Domain_AdminCommand_o *v59; // x8
  const MethodInfo *v60; // x1
  const MethodInfo *v61; // x1
  float v62; // s2
  float v63; // s3
  Cordon_Domain_AdminCommand_o *v64; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  Il2CppObject *item; // x1
  const MethodInfo *v67; // x1
  const MethodInfo *v68; // x1
  const MethodInfo *v69; // x1
  Cordon_Domain_WorldState_o *v70; // x8
  System_Collections_Generic_List_Npc__o *npcs; // x8
  Cordon_Domain_WorldState_o *v72; // x8
  System_Collections_Generic_List_object__o *v73; // x19
  System_Predicate_T__o *v74; // x20
  __int64 *v75; // x8
  System_String_o *v76; // x0
  float v77; // s2
  float v78; // s3
  Cordon_Domain_AdminCommand_o *v79; // x8
  System_String_o *v80; // x20
  const MethodInfo *v81; // x2
  float v82; // s2
  float v83; // s3
  Cordon_Domain_AdminCommand_o *v84; // x8
  System_String_o *v85; // x20
  const MethodInfo *v86; // x4
  Cordon_Domain_NativeZone_o *v87; // x0
  __int64 *v88; // x8
  System_String_o *id; // x1
  Cordon_Domain_WorldState_o *v90; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x19
  System_Predicate_T__o *v92; // x20
  Cordon_Domain_WorldState_o *v93; // x8
  System_Collections_Generic_List_object__o *v94; // x19
  System_Predicate_T__o *v95; // x20
  Cordon_Domain_WorldState_o *v96; // x8
  System_Collections_Generic_List_object__o *territories; // x21
  System_Predicate_T__o *v98; // x23
  Cordon_Domain_Catalog_o *v99; // x8
  Cordon_Domain_Result_o *v100; // x21
  __int64 *v101; // x8
  const MethodInfo *v102; // x2
  Cordon_Domain_AdminCommand_o *v103; // x8
  __int64 v104; // x8
  long double v105; // q0
  System_String_o *v106; // x20
  Cordon_Domain_GameWorld___c_c *v107; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1676_5; // x21
  Cordon_Domain_GameWorld___c_o *v110; // x22
  System_Func_char__bool__o **p__9__1676_5; // x0
  System_Func_Point__bool__o *PreviewMutantSpawnSurface; // x8
  __int64 v113; // x20
  const MethodInfo *v114; // x1
  __int64 v115; // x1
  __int64 v116; // x8
  int v117; // s0
  System_String_o *v118; // x1
  const MethodInfo *v119; // x3
  Cordon_Domain_WorldState_o *v120; // x8
  const MethodInfo *v121; // x2
  Cordon_Domain_Result_o *v122; // x21
  Cordon_Domain_Catalog_o *v123; // x9
  __int64 option; // x1
  __int64 v125; // x1
  System_String_o **p_code; // x21
  System_String_o *v127; // x0
  const MethodInfo *v128; // x2
  System_String_o *kind; // x22
  uint32_t v130; // w0
  Cordon_Domain_Result_c *klass; // x8
  System_Collections_Generic_IEnumerable_TSource__o **monitor; // x9
  __int64 v133; // x0
  const char *name; // x2
  __int64 v135; // x0
  const MethodInfo *v136; // x3
  const MethodInfo *v137; // x3
  const MethodInfo *v138; // x3
  const MethodInfo *v139; // x4
  System_String_o *code; // x2
  Cordon_Domain_GameWorld_o *v141; // x0
  Cordon_Domain_Player_o *v142; // x1
  bool v143; // w3
  const MethodInfo *v144; // x3
  const MethodInfo *v145; // x2
  long double v146; // q0
  const MethodInfo *v147; // x1
  Cordon_Domain_AdminCommand_o *v148; // x8
  Cordon_Domain_Catalog_o *v149; // x9
  __int64 v150; // x8
  Il2CppObject *v151; // x1
  const MethodInfo *v152; // x1
  float v153; // s2
  float v154; // s3
  const MethodInfo *v155; // x1
  const MethodInfo *v156; // x1
  const MethodInfo *v157; // x1
  long double v158; // q0
  System_Func_Player__Point__Nullable_float___o *PreviewAdminTeleport; // x8
  System_Func_Player__Point__Nullable_float___o *v160; // x8
  Cordon_Domain_Catalog_o *v161; // x9
  Il2CppObject *v162; // x1
  long double v163; // q0
  System_String_o *v164; // x20
  const MethodInfo *v165; // x1
  const MethodInfo *v166; // x3
  const MethodInfo *v167; // x2
  const MethodInfo *v168; // x1
  Cordon_Domain_WorldState_o *v169; // x8
  long double v170; // q0
  long double v171; // q0
  __int64 v172; // x20
  __int64 klass_low; // x22
  unsigned __int64 v174; // x8
  const MethodInfo *v175; // x2
  const MethodInfo *v176; // x2
  int32_t v177; // w22
  Cordon_Domain_Catalog_o *v178; // x10
  __int64 v179; // x8
  Cordon_Domain_Bag_o *v180; // x24
  Cordon_Domain_ItemDef_o *v181; // x22
  Cordon_Domain_AdminCommand_o *v182; // x8
  int32_t v183; // w23
  Cordon_Domain_AdminCommand_o *v184; // x8
  Cordon_Domain_Catalog_o *v185; // x20
  System_String_o *v186; // x25
  System_Func_string__o *v187; // x26
  int32_t v188; // w0
  System_String_o *v189; // x0
  int klass_high; // w9
  Cordon_Domain_GameWorld_c *v191; // x0
  __int64 v192; // x1
  Cordon_Domain_WorldState_o *v193; // x8
  double time; // d1
  int return_type_low; // w9
  System_Collections_Generic_Dictionary_object__object__o *surfacePoses; // x19
  Il2CppObject *v197; // x20
  __int64 v198; // x22
  const MethodInfo_15E7D28 *v199; // x1
  System_String_o *v200; // x0
  System_String_o *v201; // x19
  const MethodInfo *v202; // x2
  System_String_o *v203; // x20
  long double v204; // q0
  Cordon_Domain_WorldState_o *v205; // x8
  int32_t v206; // w9
  _BOOL8 v207; // x0
  __int64 *v208; // x9
  System_String_o *v209; // x19
  MethodInfo methoda; // [xsp+8h] [xbp-C8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v211; // [xsp+60h] [xbp-70h] BYREF
  MethodInfo v212; // [xsp+78h] [xbp-58h] BYREF
  Cordon_Domain_Point_o v213; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v214; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v215; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v216; // 0:s0.4,4:s1.4

  if ( (byte_20773FA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<char>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<char, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Territory>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Npc_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<float>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<float>.get_Value());
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Predicate<Territory>_TypeInfo);
    sub_CB6B1C(&System.Predicate<Npc>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SurfacePose_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<Administer>b__1676_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1676_0.<Administer>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1676_0.<Administer>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1676_0.<Administer>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1676_0.<Administer>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1676_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12995);
    sub_CB6B1C(&StringLiteral_9781);
    sub_CB6B1C(&StringLiteral_9631);
    sub_CB6B1C(&StringLiteral_11507);
    sub_CB6B1C(&StringLiteral_6901);
    sub_CB6B1C(&StringLiteral_15405);
    sub_CB6B1C(&StringLiteral_7530);
    sub_CB6B1C(&StringLiteral_9385);
    sub_CB6B1C(&StringLiteral_15310);
    sub_CB6B1C(&StringLiteral_8996);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_14369);
    sub_CB6B1C(&StringLiteral_10943);
    sub_CB6B1C(&StringLiteral_9832);
    sub_CB6B1C(&StringLiteral_15337);
    sub_CB6B1C(&StringLiteral_12360);
    sub_CB6B1C(&StringLiteral_6603);
    sub_CB6B1C(&StringLiteral_6614);
    sub_CB6B1C(&StringLiteral_7529);
    sub_CB6B1C(&StringLiteral_90);
    sub_CB6B1C(&StringLiteral_12981);
    sub_CB6B1C(&StringLiteral_8623);
    sub_CB6B1C(&StringLiteral_7525);
    sub_CB6B1C(&StringLiteral_10281);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_8995);
    sub_CB6B1C(&StringLiteral_10043);
    sub_CB6B1C(&StringLiteral_8881);
    sub_CB6B1C(&StringLiteral_13110);
    sub_CB6B1C(&StringLiteral_14959);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_7124);
    sub_CB6B1C(&StringLiteral_6940);
    sub_CB6B1C(&StringLiteral_9779);
    sub_CB6B1C(&StringLiteral_583);
    sub_CB6B1C(&StringLiteral_8993);
    sub_CB6B1C(&StringLiteral_9780);
    sub_CB6B1C(&StringLiteral_12057);
    sub_CB6B1C(&StringLiteral_8305);
    sub_CB6B1C(&StringLiteral_9383);
    sub_CB6B1C(&StringLiteral_13926);
    sub_CB6B1C(&StringLiteral_9778);
    sub_CB6B1C(&StringLiteral_9840);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_12359);
    sub_CB6B1C(&StringLiteral_9825);
    sub_CB6B1C(&StringLiteral_13918);
    sub_CB6B1C(&StringLiteral_9632);
    sub_CB6B1C(&StringLiteral_8876);
    sub_CB6B1C(&StringLiteral_7869);
    sub_CB6B1C(&StringLiteral_11609);
    sub_CB6B1C(&StringLiteral_12912);
    sub_CB6B1C(&StringLiteral_4174);
    sub_CB6B1C(&StringLiteral_10007);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_9185);
    sub_CB6B1C(&StringLiteral_14954);
    sub_CB6B1C(&StringLiteral_13043);
    sub_CB6B1C(&StringLiteral_812);
    sub_CB6B1C(&StringLiteral_9419);
    sub_CB6B1C(&StringLiteral_8031);
    sub_CB6B1C(&StringLiteral_10906);
    sub_CB6B1C(&StringLiteral_8087);
    sub_CB6B1C(&StringLiteral_13922);
    sub_CB6B1C(&StringLiteral_4175);
    sub_CB6B1C(&StringLiteral_12419);
    sub_CB6B1C(&StringLiteral_11010);
    sub_CB6B1C(&StringLiteral_9777);
    sub_CB6B1C(&StringLiteral_11244);
    sub_CB6B1C(&StringLiteral_13919);
    sub_CB6B1C(&StringLiteral_7870);
    sub_CB6B1C(&StringLiteral_10134);
    sub_CB6B1C(&StringLiteral_9418);
    sub_CB6B1C(&StringLiteral_11608);
    sub_CB6B1C(&StringLiteral_11807);
    sub_CB6B1C(&StringLiteral_10947);
    sub_CB6B1C(&StringLiteral_10053);
    sub_CB6B1C(&StringLiteral_9417);
    sub_CB6B1C(&StringLiteral_8635);
    sub_CB6B1C(&StringLiteral_9634);
    sub_CB6B1C(&StringLiteral_12147);
    sub_CB6B1C(&StringLiteral_13021);
    sub_CB6B1C(&StringLiteral_10872);
    sub_CB6B1C(&StringLiteral_10948);
    sub_CB6B1C(&StringLiteral_9384);
    sub_CB6B1C(&StringLiteral_13376);
    sub_CB6B1C(&StringLiteral_12059);
    sub_CB6B1C(&StringLiteral_12204);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_10048);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_12655);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_10657);
    sub_CB6B1C(&StringLiteral_15593);
    sub_CB6B1C(&StringLiteral_13375);
    sub_CB6B1C(&StringLiteral_10884);
    sub_CB6B1C(&StringLiteral_15070);
    sub_CB6B1C(&StringLiteral_6738);
    sub_CB6B1C(&StringLiteral_9633);
    sub_CB6B1C(&StringLiteral_7122);
    sub_CB6B1C(&StringLiteral_11806);
    sub_CB6B1C(&StringLiteral_9446);
    sub_CB6B1C(&StringLiteral_15597);
    sub_CB6B1C(&StringLiteral_9636);
    sub_CB6B1C(&StringLiteral_8878);
    sub_CB6B1C(&StringLiteral_6615);
    sub_CB6B1C(&StringLiteral_12890);
    sub_CB6B1C(&StringLiteral_7880);
    sub_CB6B1C(&StringLiteral_6742);
    sub_CB6B1C(&StringLiteral_15400);
    sub_CB6B1C(&StringLiteral_9392);
    sub_CB6B1C(&StringLiteral_15314);
    byte_20773FA = 1;
  }
  v212.methodPointer = nullptr;
  memset(&v211, 0, sizeof(v211));
  memset((char *)&methoda.methodMetadataHandle + 4, 0, 28);
  memset(&methoda.name, 0, 32);
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1676_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1676_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1676_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_380;
  v5->fields.c = c;
  p_c = &v5->fields.c;
  sub_CB6AC8(&v5->fields, c);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v10 = v5->fields.c;
  if ( v10 == nullptr
    || (v213 = *(Cordon_Domain_Point_o *)&v10->fields.x,
        methoda.methodPointer = nullptr,
        Cordon.Domain.Point$$.ctor(v213, v8, v9, &methoda),
        v212.methodPointer = methoda.methodPointer,
        !Cordon.Domain.Point$$get_Finite(v214, &v212)) )
  {
    v14 = &StringLiteral_8305;
    v15 = &StringLiteral_13021;
LABEL_10:
    v16 = (System_String_o *)*v14;
    v17 = (System_String_o *)*v15;
    return Cordon.Domain.Result$$Fail(v16, v17, nullptr);
  }
  Cordon.Domain.GameWorld$$TickFactionAchievements(this, v11);
  if ( *p_c == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       (*p_c)->fields.kind,
                                       (System_String_o *)StringLiteral_8993,
                                       nullptr);
  v13 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$SetNoviceSpawn(this, v13, v12);
  if ( v13 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v13->fields.kind,
                                       (System_String_o *)StringLiteral_9417,
                                       nullptr);
  v19 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$ResetBasePlacementCooldown(this, v19, v18);
  if ( v19 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v19->fields.kind,
                                       (System_String_o *)StringLiteral_9419,
                                       nullptr);
  v21 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$ResetSupplyCooldown(this, v21, v20);
  if ( v21 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v21->fields.kind,
                                       (System_String_o *)StringLiteral_9636,
                                       nullptr);
  v23 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$SetSupplySchedule(this, v23, v22);
  if ( v23 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v23->fields.kind,
                                       (System_String_o *)StringLiteral_9634,
                                       nullptr);
  v25 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$SetExportRate(this, v25, v24);
  if ( v25 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v25->fields.kind,
                                       (System_String_o *)StringLiteral_9633,
                                       nullptr);
  v27 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$SetBuyerBudget(this, v27, v26);
  if ( v27 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v27->fields.kind,
                                       (System_String_o *)StringLiteral_10657,
                                       nullptr);
  v29 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$AdminZoneEvents(this, v29, v28);
  if ( v29 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v29->fields.kind,
                                       (System_String_o *)StringLiteral_6603,
                                       nullptr);
  v31 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$AdminAdaptive(this, v31, v30);
  if ( v31 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v31->fields.kind,
                                       (System_String_o *)StringLiteral_9781,
                                       nullptr);
  v32 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    if ( v32 != nullptr )
    {
      result = (Cordon_Domain_Result_o *)System.String$$op_Inequality(
                                           v32->fields.option,
                                           (System_String_o *)StringLiteral_9631,
                                           nullptr);
      if ( ((unsigned __int8)result & 1) != 0 )
      {
LABEL_40:
        v14 = &StringLiteral_10348;
        v15 = &StringLiteral_15400;
        goto LABEL_10;
      }
      v33 = *p_c;
      if ( *p_c != nullptr )
      {
        if ( v33->fields.count > 0x78u )
          goto LABEL_40;
        result = (Cordon_Domain_Result_o *)System.String$$op_Inequality(
                                             v33->fields.item,
                                             (System_String_o *)StringLiteral_8623,
                                             nullptr);
        if ( ((unsigned __int8)result & 1) != 0 )
        {
          if ( *p_c == nullptr )
            goto LABEL_380;
          result = (Cordon_Domain_Result_o *)System.String$$op_Inequality(
                                               (*p_c)->fields.item,
                                               (System_String_o *)StringLiteral_7122,
                                               nullptr);
          if ( ((unsigned __int8)result & 1) != 0 )
            goto LABEL_40;
        }
        if ( *p_c != nullptr )
        {
          result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                               (*p_c)->fields.item,
                                               (System_String_o *)StringLiteral_8623,
                                               nullptr);
          if ( ((unsigned __int8)result & 1) != 0 )
          {
            if ( *p_c == nullptr )
              goto LABEL_380;
            State = this->fields.State;
            if ( State == nullptr )
              goto LABEL_380;
            count = (*p_c)->fields.count;
            State->fields.loginProtectionSeconds = count;
            if ( count != 0 )
              goto LABEL_373;
            result = (Cordon_Domain_Result_o *)State->fields.players;
            if ( result == nullptr )
              goto LABEL_380;
            System.Collections.Generic.List<object>$$GetEnumerator(
              (System_Collections_Generic_List_Enumerator_T__o *)&methoda,
              (System_Collections_Generic_List_object__o *)result,
              (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
            v211 = *(System_Collections_Generic_List_Enumerator_T__o *)&methoda.methodPointer;
            methoda.methodPointer = nullptr;
            methoda.virtualMethodPointer = (Il2CppMethodPointer)&v211;
            while ( 1 )
            {
              v47 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                      &v211,
                      (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
              if ( !v47 )
                break;
              if ( v211.fields._current == nullptr )
                sub_CB6D80(v47);
              v211.fields._current[33].klass = nullptr;
            }
          }
          else
          {
            if ( *p_c == nullptr )
              goto LABEL_380;
            v205 = this->fields.State;
            if ( v205 == nullptr )
              goto LABEL_380;
            v206 = (*p_c)->fields.count;
            v205->fields.campProtectionSeconds = v206;
            if ( v206 != 0 )
              goto LABEL_373;
            result = (Cordon_Domain_Result_o *)v205->fields.players;
            if ( result == nullptr )
              goto LABEL_380;
            System.Collections.Generic.List<object>$$GetEnumerator(
              (System_Collections_Generic_List_Enumerator_T__o *)&methoda,
              (System_Collections_Generic_List_object__o *)result,
              (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
            v211 = *(System_Collections_Generic_List_Enumerator_T__o *)&methoda.methodPointer;
            methoda.methodPointer = nullptr;
            methoda.virtualMethodPointer = (Il2CppMethodPointer)&v211;
            while ( 1 )
            {
              v207 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                       &v211,
                       (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
              if ( !v207 )
                break;
              if ( v211.fields._current == nullptr )
                sub_CB6D80(v207);
              v211.fields._current[33].monitor = nullptr;
            }
          }
          result = (Cordon_Domain_Result_o *)sub_BC0E40(&methoda);
LABEL_373:
          if ( *p_c != nullptr )
          {
            result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                                 (*p_c)->fields.item,
                                                 (System_String_o *)StringLiteral_8623,
                                                 nullptr);
            if ( *p_c != nullptr )
            {
              v208 = &StringLiteral_12057;
              if ( ((unsigned __int8)result & 1) == 0 )
                v208 = (__int64 *)&StringLiteral_12059;
              v209 = (System_String_o *)*v208;
              v42 = System.Int32$$ToString((unsigned int)*p_c + 64, nullptr);
              v43 = v209;
              v41 = (System_String_o *)StringLiteral_583;
              goto LABEL_378;
            }
          }
        }
      }
    }
LABEL_380:
    sub_CB6D80(result);
  }
  if ( v32 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v32->fields.kind,
                                       (System_String_o *)StringLiteral_6940,
                                       nullptr);
  v34 = *p_c;
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    if ( v34 == nullptr )
      goto LABEL_380;
    if ( !System.String$$op_Inequality(v34->fields.option, (System_String_o *)StringLiteral_9631, nullptr) )
    {
      result = (Cordon_Domain_Result_o *)*p_c;
      if ( *p_c == nullptr )
        goto LABEL_380;
      v36 = *(_DWORD *)&result[1].fields.ok;
      result = (Cordon_Domain_Result_o *)((char *)result + 64);
      v35 = v36;
      if ( v36 < 0x65 )
      {
        v37 = this->fields.State;
        if ( v37 == nullptr )
          goto LABEL_380;
        v37->fields.baseRefundPercent = v35;
        v38 = System.Int32$$ToString((int32_t)result, nullptr);
        v39 = &StringLiteral_12359;
        v40 = &StringLiteral_812;
        goto LABEL_49;
      }
    }
    v14 = &StringLiteral_10348;
    v15 = &StringLiteral_12360;
    goto LABEL_10;
  }
  if ( v34 == nullptr )
    goto LABEL_380;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       v34->fields.kind,
                                       (System_String_o *)StringLiteral_8878,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) == 0 )
  {
    if ( *p_c == nullptr )
      goto LABEL_380;
    result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                         (*p_c)->fields.kind,
                                         (System_String_o *)StringLiteral_8881,
                                         nullptr);
    if ( ((unsigned __int8)result & 1) == 0 )
    {
      if ( *p_c == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           (*p_c)->fields.kind,
                                           (System_String_o *)StringLiteral_8635,
                                           nullptr);
      v49 = *p_c;
      if ( ((unsigned __int8)result & 1) != 0 )
        return Cordon.Domain.GameWorld$$ChangeLootChance(this, v49, v48);
      if ( v49 == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           v49->fields.kind,
                                           (System_String_o *)StringLiteral_7530,
                                           nullptr);
      v51 = *p_c;
      if ( ((unsigned __int8)result & 1) != 0 )
        return Cordon.Domain.GameWorld$$ChangeDeathDrop(this, v51, v50);
      if ( v51 == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           v51->fields.kind,
                                           (System_String_o *)StringLiteral_7529,
                                           nullptr);
      v53 = *p_c;
      if ( ((unsigned __int8)result & 1) != 0 )
        return Cordon.Domain.GameWorld$$ChangeDeathCash(this, v53, v52);
      if ( v53 == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           v53->fields.kind,
                                           (System_String_o *)StringLiteral_10007,
                                           nullptr);
      v54 = *p_c;
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        if ( v54 == nullptr )
          goto LABEL_380;
        if ( !System.String$$op_Inequality(v54->fields.option, (System_String_o *)StringLiteral_9631, nullptr) )
        {
          result = (Cordon_Domain_Result_o *)*p_c;
          if ( *p_c == nullptr )
            goto LABEL_380;
          v56 = *(_DWORD *)&result[1].fields.ok;
          result = (Cordon_Domain_Result_o *)((char *)result + 64);
          v55 = v56;
          if ( v56 < 0xF4241 )
          {
            v57 = this->fields.State;
            if ( v57 == nullptr )
              goto LABEL_380;
            v57->fields.talentResetPrice = v55;
            v38 = System.Int32$$ToString((int32_t)result, nullptr);
            v39 = &StringLiteral_15597;
            v40 = &StringLiteral_683;
LABEL_49:
            v41 = (System_String_o *)*v40;
            v42 = v38;
            v43 = (System_String_o *)*v39;
LABEL_378:
            v76 = System.String$$Concat_26013608(v43, v42, v41, nullptr);
            return Cordon.Domain.Result$$Good(v76, nullptr);
          }
        }
        v14 = &StringLiteral_9209;
        v15 = &StringLiteral_15593;
        goto LABEL_10;
      }
      if ( v54 == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           v54->fields.kind,
                                           (System_String_o *)StringLiteral_9632,
                                           nullptr);
      v59 = *p_c;
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        if ( v59 != nullptr )
          return Cordon.Domain.GameWorld$$SetDaylight(this, v59->fields.option, v58);
        goto LABEL_380;
      }
      if ( v59 == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           v59->fields.kind,
                                           (System_String_o *)StringLiteral_9418,
                                           nullptr);
      if ( ((unsigned __int8)result & 1) != 0 )
        return Cordon.Domain.GameWorld$$ResetDaylight(this, v60);
      if ( *p_c == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           (*p_c)->fields.kind,
                                           (System_String_o *)StringLiteral_9825,
                                           nullptr);
      if ( ((unsigned __int8)result & 1) != 0 )
        return Cordon.Domain.GameWorld$$StartEmission(this, v61);
      if ( *p_c == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           (*p_c)->fields.kind,
                                           (System_String_o *)StringLiteral_9780,
                                           nullptr);
      v64 = *p_c;
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        if ( v64 == nullptr )
          goto LABEL_380;
        Cordon.Domain.Point$$.ctor(
          *(Cordon_Domain_Point_o *)&v64->fields.x,
          v62,
          v63,
          (const MethodInfo *)&methoda.slot);
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          goto LABEL_380;
        if ( *p_c == nullptr )
          goto LABEL_380;
        result = (Cordon_Domain_Result_o *)Catalog->fields.Npcs;
        if ( result == nullptr )
          goto LABEL_380;
        if ( (*p_c)->fields.item != nullptr )
          item = (Il2CppObject *)(*p_c)->fields.item;
        else
          item = (Il2CppObject *)StringLiteral_1;
        result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                             (System_Collections_Generic_Dictionary_object__object__o *)result,
                                             item,
                                             (Il2CppObject **)&methoda.token,
                                             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
        if ( ((unsigned __int8)result & 1) == 0 )
          goto LABEL_116;
        if ( methoda.token == 0u && methoda.flags == 0u && methoda.iflags == 0u )
          goto LABEL_380;
        if ( System.String$$op_Equality(
               *(System_String_o **)(*(_QWORD *)&methoda.token + 40LL),
               (System_String_o *)StringLiteral_8901,
               nullptr) )
        {
          goto LABEL_116;
        }
        if ( !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)&methoda.slot, 1.0, v67) )
          goto LABEL_116;
        result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$ArenaPoint(
                                             this,
                                             *(Cordon_Domain_Point_o *)&methoda.slot,
                                             v68);
        if ( ((unsigned __int8)result & 1) == 0 )
          goto LABEL_116;
        v70 = this->fields.State;
        if ( v70 == nullptr )
          goto LABEL_380;
        npcs = v70->fields.npcs;
        if ( npcs == nullptr )
          goto LABEL_380;
        if ( npcs->fields._size > 255
          || Cordon.Domain.GameWorld$$NearHazard(this, *(Cordon_Domain_Point_o *)&methoda.slot, 2.0, v69) )
        {
LABEL_116:
          v14 = &StringLiteral_8996;
          v15 = &StringLiteral_12912;
          goto LABEL_10;
        }
        PreviewMutantSpawnSurface = this->fields.PreviewMutantSpawnSurface;
        if ( PreviewMutantSpawnSurface != nullptr
          && (((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))PreviewMutantSpawnSurface->fields.invoke_impl)(
                PreviewMutantSpawnSurface->fields.method_code,
                PreviewMutantSpawnSurface->fields.method,
                *(float *)&methoda.slot,
                *(float *)(&methoda.bitflags + 1))
            & 1) == 0 )
        {
          v14 = &StringLiteral_9185;
          v15 = &StringLiteral_15337;
          goto LABEL_10;
        }
        v113 = sub_CB6D70(Cordon.Domain.Npc_TypeInfo);
        Cordon.Domain.Npc$$.ctor((Cordon_Domain_Npc_o *)v113, nullptr);
        result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$NextId(this, v114);
        if ( v113 == 0 )
          goto LABEL_380;
        *(_QWORD *)(v113 + 16) = result;
        sub_CB6AC8(v113 + 16, result);
        if ( methoda.token == 0u && methoda.flags == 0u && methoda.iflags == 0u )
          goto LABEL_380;
        v115 = *(_QWORD *)(*(_QWORD *)&methoda.token + 16LL);
        *(_QWORD *)(v113 + 24) = v115;
        sub_CB6AC8(v113 + 24, v115);
        v116 = *(_QWORD *)&methoda.token;
        *(_QWORD *)(v113 + 48) = *(_QWORD *)&methoda.slot;
        if ( v116 == 0 )
          goto LABEL_380;
        v117 = *(_DWORD *)(v116 + 76);
        v118 = (System_String_o *)StringLiteral_8901;
        *(_BYTE *)(v113 + 92) = 1;
        *(_DWORD *)(v113 + 56) = v117;
        result = (Cordon_Domain_Result_o *)System.String$$op_Equality(*(System_String_o **)(v116 + 40), v118, nullptr);
        if ( ((unsigned __int8)result & 1) != 0 )
          Cordon.Domain.GameWorld$$ApplyAdaptiveMutantStrength(
            this,
            (Cordon_Domain_Npc_o *)v113,
            *(Cordon_Domain_NpcDef_o **)&methoda.token,
            v119);
        v120 = this->fields.State;
        if ( v120 == nullptr )
          goto LABEL_380;
        result = (Cordon_Domain_Result_o *)v120->fields.npcs;
        if ( result == nullptr )
          goto LABEL_380;
        sub_BBEE88(result, v113, Method$System.Collections.Generic.List<Npc>.Add());
        Cordon.Domain.GameWorld$$RememberMutantSpawn(this, (Cordon_Domain_Npc_o *)v113, v121);
        v88 = &StringLiteral_4174;
        id = *(System_String_o **)(v113 + 16);
        goto LABEL_133;
      }
      if ( v64 == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           v64->fields.kind,
                                           (System_String_o *)StringLiteral_9385,
                                           nullptr);
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        v72 = this->fields.State;
        if ( v72 == nullptr )
          goto LABEL_380;
        v73 = (System_Collections_Generic_List_object__o *)v72->fields.npcs;
        v74 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Npc>_TypeInfo);
        result = (Cordon_Domain_Result_o *)System.Predicate<object>$$.ctor(
                                             v74,
                                             v5,
                                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1676_0.<Administer>b__0()`,
                                             0);
        if ( v73 == nullptr )
          goto LABEL_380;
        if ( System.Collections.Generic.List<object>$$RemoveAll(
               v73,
               v74,
               (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Npc>.RemoveAll()) != 1 )
        {
          v14 = &StringLiteral_8996;
          v15 = &StringLiteral_11806;
          goto LABEL_10;
        }
        v75 = &StringLiteral_4175;
        goto LABEL_123;
      }
      if ( *p_c == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           (*p_c)->fields.kind,
                                           (System_String_o *)StringLiteral_9779,
                                           nullptr);
      v79 = *p_c;
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        if ( v79 != nullptr )
        {
          v215 = *(Cordon_Domain_Point_o *)&v79->fields.x;
          v80 = v79->fields.item;
          methoda.methodPointer = nullptr;
          Cordon.Domain.Point$$.ctor(v215, v77, v78, &methoda);
          return Cordon.Domain.GameWorld$$SpawnAdminMutant(this, v80, (Cordon_Domain_Point_o)methoda.methodPointer, v81);
        }
        goto LABEL_380;
      }
      if ( v79 == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           v79->fields.kind,
                                           (System_String_o *)StringLiteral_9778,
                                           nullptr);
      v84 = *p_c;
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        if ( v84 == nullptr )
          goto LABEL_380;
        v216 = *(Cordon_Domain_Point_o *)&v84->fields.x;
        v85 = v84->fields.item;
        methoda.methodPointer = nullptr;
        Cordon.Domain.Point$$.ctor(v216, v82, v83, &methoda);
        v87 = Cordon.Domain.GameWorld$$SpawnNativeZone(
                this,
                v85,
                (Cordon_Domain_Point_o)methoda.methodPointer,
                false,
                (System_String_o *)StringLiteral_1,
                0.0,
                -1.0,
                v86);
        if ( v87 == nullptr )
        {
          v14 = &StringLiteral_6742;
          v15 = &StringLiteral_12981;
          goto LABEL_10;
        }
        v88 = &StringLiteral_10947;
        id = v87->fields.id;
LABEL_133:
        v76 = System.String$$Concat((System_String_o *)*v88, id, nullptr);
        return Cordon.Domain.Result$$Good(v76, nullptr);
      }
      if ( v84 == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           v84->fields.kind,
                                           (System_String_o *)StringLiteral_9383,
                                           nullptr);
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        v90 = this->fields.State;
        if ( v90 == nullptr )
          goto LABEL_380;
        nativeZones = (System_Collections_Generic_List_object__o *)v90->fields.nativeZones;
        v92 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo);
        result = (Cordon_Domain_Result_o *)System.Predicate<object>$$.ctor(
                                             v92,
                                             v5,
                                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1676_0.<Administer>b__1()`,
                                             0);
        if ( nativeZones == nullptr )
          goto LABEL_380;
        if ( System.Collections.Generic.List<object>$$RemoveAll(
               nativeZones,
               v92,
               (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<NativeZone>.RemoveAll()) != 1 )
        {
          v14 = &StringLiteral_6742;
          v15 = &StringLiteral_10943;
          goto LABEL_10;
        }
        v75 = &StringLiteral_10948;
        goto LABEL_123;
      }
      if ( *p_c == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           (*p_c)->fields.kind,
                                           (System_String_o *)StringLiteral_9384,
                                           nullptr);
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        v93 = this->fields.State;
        if ( v93 == nullptr )
          goto LABEL_380;
        v94 = (System_Collections_Generic_List_object__o *)v93->fields.npcs;
        v95 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Npc>_TypeInfo);
        result = (Cordon_Domain_Result_o *)System.Predicate<object>$$.ctor(
                                             v95,
                                             v5,
                                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1676_0.<Administer>b__2()`,
                                             0);
        if ( v94 == nullptr )
          goto LABEL_380;
        if ( System.Collections.Generic.List<object>$$RemoveAll(
               v94,
               v95,
               (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Npc>.RemoveAll()) != 1 )
        {
          v14 = &StringLiteral_8876;
          v15 = &StringLiteral_11807;
          goto LABEL_10;
        }
        v75 = &StringLiteral_12655;
        goto LABEL_123;
      }
      if ( *p_c == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           (*p_c)->fields.kind,
                                           (System_String_o *)StringLiteral_10048,
                                           nullptr);
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        v96 = this->fields.State;
        if ( v96 == nullptr )
          goto LABEL_380;
        territories = (System_Collections_Generic_List_object__o *)v96->fields.territories;
        v98 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Territory>_TypeInfo);
        result = (Cordon_Domain_Result_o *)System.Predicate<object>$$.ctor(
                                             v98,
                                             v5,
                                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1676_0.<Administer>b__4()`,
                                             0);
        if ( territories == nullptr )
          goto LABEL_380;
        result = (Cordon_Domain_Result_o *)System.Collections.Generic.List<object>$$Find(
                                             territories,
                                             v98,
                                             (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Territory>.Find());
        if ( result != nullptr )
        {
          v99 = this->fields.Catalog;
          if ( v99 == nullptr )
            goto LABEL_380;
          v100 = result;
          result = (Cordon_Domain_Result_o *)v99->fields.Territories;
          if ( result == nullptr )
            goto LABEL_380;
          result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                               (System_Collections_Generic_Dictionary_object__object__o *)result,
                                               *(Il2CppObject **)&v100->fields.ok,
                                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
          if ( result == nullptr )
            goto LABEL_380;
          if ( !result[1].fields.ok )
          {
            if ( *p_c == nullptr )
              goto LABEL_380;
            result = (Cordon_Domain_Result_o *)System.String$$IsNullOrEmpty((*p_c)->fields.option, nullptr);
            if ( ((unsigned __int8)result & 1) != 0 )
              goto LABEL_201;
            v123 = this->fields.Catalog;
            if ( v123 == nullptr )
              goto LABEL_380;
            if ( *p_c == nullptr )
              goto LABEL_380;
            result = (Cordon_Domain_Result_o *)v123->fields.Factions;
            if ( result == nullptr )
              goto LABEL_380;
            result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                 (System_Collections_Generic_Dictionary_object__object__o *)result,
                                                 (Il2CppObject *)(*p_c)->fields.option,
                                                 (Il2CppObject **)&methoda.genericMethod,
                                                 (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.TryGetValue());
            if ( ((unsigned __int8)result & 1) != 0 )
            {
              if ( methoda.genericMethod == nullptr )
                goto LABEL_380;
              if ( *((_BYTE *)methoda.genericMethod + 41) != 0 )
              {
LABEL_201:
                if ( *p_c == nullptr )
                  goto LABEL_380;
                if ( (*p_c)->fields.option != nullptr )
                  option = (__int64)(*p_c)->fields.option;
                else
                  option = StringLiteral_1;
                v100->fields.hitId = (System_String_o *)option;
                sub_CB6AC8(&v100->fields.hitId, option);
                v125 = StringLiteral_1;
                v100->fields.code = (System_String_o *)StringLiteral_1;
                p_code = &v100->fields.code;
                sub_CB6AC8(p_code, v125);
                v75 = &StringLiteral_11244;
                *((_DWORD *)p_code + 2) = 0;
                goto LABEL_123;
              }
            }
          }
        }
        v101 = &StringLiteral_15405;
        v16 = (System_String_o *)StringLiteral_10048;
LABEL_158:
        v17 = (System_String_o *)*v101;
        return Cordon.Domain.Result$$Fail(v16, v17, nullptr);
      }
      if ( *p_c == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           (*p_c)->fields.kind,
                                           (System_String_o *)StringLiteral_6738,
                                           nullptr);
      v103 = *p_c;
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        if ( v103 == nullptr )
          goto LABEL_380;
        v104 = (__int64)v103->fields.option;
        result = (Cordon_Domain_Result_o *)(v104 != 0 ? v104 : StringLiteral_1);
        if ( result == nullptr )
          goto LABEL_380;
        result = (Cordon_Domain_Result_o *)System.String$$Trim((System_String_o *)result, nullptr);
        if ( result == nullptr )
          goto LABEL_380;
        v106 = (System_String_o *)result;
        if ( (unsigned int)(*(_DWORD *)&result->fields.ok - 201) >= 0xFFFFFF38 )
        {
          v107 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v105 = j_il2cpp_runtime_class_init(v105);
            v107 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v107->static_fields;
          _9__1676_5 = (System_Func_TSource__bool__o *)static_fields->__9__1676_5;
          if ( _9__1676_5 == nullptr )
          {
            if ( *(&v107->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v105);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v110 = static_fields->__9;
            _9__1676_5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<char, bool>_TypeInfo);
            System.Func<char, bool>$$.ctor(
              _9__1676_5,
              v110,
              `Method$Cordon.Domain.GameWorld.<>c.<Administer>b__1676_5()`,
              0);
            p__9__1676_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1676_5;
            *p__9__1676_5 = (System_Func_char__bool__o *)_9__1676_5;
            sub_CB6AC8(p__9__1676_5, _9__1676_5);
          }
          if ( !System.Linq.Enumerable$$Any<char>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v106,
                  _9__1676_5,
                  (const MethodInfo_1300DC4 *)Method$System.Linq.Enumerable.Any<char>()) )
          {
            v127 = System.String$$Concat((System_String_o *)StringLiteral_10884, v106, nullptr);
            Cordon.Domain.GameWorld$$Broadcast(this, v127, v128);
            v75 = &StringLiteral_13375;
            goto LABEL_123;
          }
        }
        v14 = &StringLiteral_10053;
        v15 = &StringLiteral_13376;
        goto LABEL_10;
      }
      if ( v103 == nullptr )
        goto LABEL_380;
      result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$FindPlayer(this, v103->fields.target, v102);
      if ( result == nullptr )
      {
        v14 = &StringLiteral_9167;
        v15 = &StringLiteral_13922;
        goto LABEL_10;
      }
      v122 = result;
      if ( LOBYTE(result[2].monitor) != 0 )
      {
        v14 = &StringLiteral_9832;
        v15 = &StringLiteral_13919;
        goto LABEL_10;
      }
      if ( *p_c == nullptr )
        goto LABEL_380;
      kind = (*p_c)->fields.kind;
      v130 = `<PrivateImplementationDetails>$$ComputeStringHash_17723480`(kind, nullptr);
      if ( v130 <= 0x653FA7F2 )
      {
        if ( v130 <= 0x29520BB4 )
        {
          if ( v130 != 132009846 )
          {
            if ( v130 == 545705456 )
            {
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9446, nullptr) )
              {
                if ( !Cordon.Domain.GameWorld$$TryPlaceRespawn(this, (Cordon_Domain_Player_o *)v122, false, v144) )
                {
                  v14 = &StringLiteral_9777;
                  v15 = &StringLiteral_13110;
                  goto LABEL_10;
                }
                if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v146);
                BYTE5(v122[5].klass) = 0;
                v122[3].fields.message = nullptr;
                v122[4].monitor = nullptr;
                *(int32x4_t *)&v122[3].fields.hitId = vdupq_n_s32(0x42C80000u);
                *(_OWORD *)&v122[11].klass = 0u;
                Cordon.Domain.GameWorld$$GrantCampProtection(this, (Cordon_Domain_Player_o *)v122, v145);
                Cordon.Domain.GameWorld$$StopAdminMovement((Cordon_Domain_Player_o *)v122, v147);
                v75 = &StringLiteral_13918;
LABEL_123:
                v76 = (System_String_o *)*v75;
                return Cordon.Domain.Result$$Good(v76, nullptr);
              }
            }
            else if ( v130 == 693242804 )
            {
              result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                                   kind,
                                                   (System_String_o *)StringLiteral_9392,
                                                   nullptr);
              if ( ((unsigned __int8)result & 1) != 0 )
              {
                klass = v122[16].klass;
                if ( klass == nullptr )
                  goto LABEL_380;
                monitor = (System_Collections_Generic_IEnumerable_TSource__o **)v122[16].monitor;
                if ( monitor == nullptr )
                  goto LABEL_380;
                result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Concat<object>(
                                                     (System_Collections_Generic_IEnumerable_TSource__o *)klass->_1.name,
                                                     monitor[2],
                                                     (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<Stack>());
                if ( result == nullptr )
                  goto LABEL_380;
                v133 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Stack>_TypeInfo, result);
                methoda.name = (const char *)v133;
                methoda.methodPointer = nullptr;
                methoda.virtualMethodPointer = (Il2CppMethodPointer)&methoda.name;
                if ( v133 == 0 )
LABEL_225:
                  sub_CB6D80(v133);
                name = (const char *)v133;
                while ( 1 )
                {
                  v135 = sub_BBEA2C(0, System.Collections.IEnumerator_TypeInfo, name);
                  if ( (v135 & 1) == 0 )
                    break;
                  if ( methoda.name == nullptr )
                    sub_CB6D80(v135);
                  v133 = sub_BBEA2C(0, System.Collections.Generic.IEnumerator<Stack>_TypeInfo, methoda.name);
                  if ( v133 == 0 )
                    sub_CB6D80(0);
                  name = methoda.name;
                  *(_DWORD *)(v133 + 88) = 1065353216;
                  if ( name == nullptr )
                    goto LABEL_225;
                }
                sub_BBE624(&methoda);
                v75 = &StringLiteral_14954;
                goto LABEL_123;
              }
            }
            goto LABEL_310;
          }
          result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                               kind,
                                               (System_String_o *)StringLiteral_7869,
                                               nullptr);
          if ( ((unsigned __int8)result & 1) == 0 )
            goto LABEL_310;
          if ( *p_c == nullptr )
            goto LABEL_380;
          code = (*p_c)->fields.option;
          v141 = this;
          v142 = (Cordon_Domain_Player_o *)v122;
          v143 = false;
          return Cordon.Domain.GameWorld$$OwnerSetFactionLeader(v141, v142, code, v143, v139);
        }
        if ( v130 == 776086107 )
        {
          result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                               kind,
                                               (System_String_o *)StringLiteral_7858,
                                               nullptr);
          if ( ((unsigned __int8)result & 1) != 0 )
          {
            v161 = this->fields.Catalog;
            if ( v161 == nullptr )
              goto LABEL_380;
            if ( *p_c == nullptr )
              goto LABEL_380;
            result = (Cordon_Domain_Result_o *)v161->fields.Factions;
            if ( result == nullptr )
              goto LABEL_380;
            if ( (*p_c)->fields.option != nullptr )
              v162 = (Il2CppObject *)(*p_c)->fields.option;
            else
              v162 = (Il2CppObject *)StringLiteral_1;
            result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                 (System_Collections_Generic_Dictionary_object__object__o *)result,
                                                 v162,
                                                 (Il2CppObject **)&methoda.klass,
                                                 (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.TryGetValue());
            if ( ((unsigned __int8)result & 1) != 0 )
            {
              if ( methoda.klass == nullptr )
                goto LABEL_380;
              v164 = (System_String_o *)methoda.klass->_1.name;
              if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v163);
              result = (Cordon_Domain_Result_o *)Cordon.Domain.FactionRanks$$Get(v164, nullptr);
              if ( result != nullptr )
                goto LABEL_383;
              result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v165);
              if ( ((unsigned __int8)result & 1) != 0 )
              {
                if ( methoda.klass == nullptr )
                  goto LABEL_380;
                result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                                     (System_String_o *)methoda.klass->_1.name,
                                                     (System_String_o *)StringLiteral_8995,
                                                     nullptr);
                if ( ((unsigned __int8)result & 1) != 0 )
                {
LABEL_383:
                  if ( methoda.klass == nullptr )
                    goto LABEL_380;
                  Cordon.Domain.GameWorld$$ChangeFactionStructure(
                    this,
                    (Cordon_Domain_Player_o *)v122,
                    (System_String_o *)methoda.klass->_1.name,
                    v166);
                  Cordon.Domain.GameWorld$$NormalizeAppearance(this, (Cordon_Domain_Player_o *)v122, v167);
                  v169 = this->fields.State;
                  if ( v169 == nullptr )
                    goto LABEL_380;
                  v122[4].fields.message = *(System_String_o **)&v169->fields.time;
                  Cordon.Domain.GameWorld$$PruneRecruitment(this, v168);
                  v75 = &StringLiteral_11608;
                  goto LABEL_123;
                }
              }
            }
            v101 = &StringLiteral_11609;
            v16 = (System_String_o *)StringLiteral_7858;
            goto LABEL_158;
          }
        }
        else if ( v130 == 979982427 )
        {
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8087, nullptr) )
          {
            LODWORD(v170) = v122[3].fields.hitId;
            if ( *(float *)&v170 <= 0.0 )
            {
              v14 = &StringLiteral_7525;
              v15 = &StringLiteral_12204;
              goto LABEL_10;
            }
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v170);
            BYTE5(v122[5].klass) = 0;
            v122[3].fields.message = nullptr;
            v76 = (System_String_o *)StringLiteral_15070;
            *(int32x4_t *)&v122[3].fields.hitId = vdupq_n_s32(0x42C80000u);
            return Cordon.Domain.Result$$Good(v76, nullptr);
          }
        }
        else if ( v130 == 1698670578
               && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10134, nullptr) )
        {
          return Cordon.Domain.GameWorld$$AdminTradeEmbargo(this, (Cordon_Domain_Player_o *)v122, *p_c, v137);
        }
        goto LABEL_310;
      }
      if ( v130 > 0xC413B8BE )
      {
        if ( v130 == -514799281 )
        {
          result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                               kind,
                                               (System_String_o *)StringLiteral_8832,
                                               nullptr);
          if ( ((unsigned __int8)result & 1) != 0 )
          {
            if ( *p_c == nullptr )
              goto LABEL_380;
            v172 = (*p_c)->fields.count;
            if ( (_DWORD)v172 != 0 )
            {
              klass_low = SLODWORD(v122[7].klass);
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v171);
              v174 = v172 >= 0 ? v172 : -v172;
              if ( v174 <= 0xF4240 && (unsigned __int64)(v172 + klass_low) < 0x989681 )
              {
                LODWORD(v122[7].klass) = v172 + klass_low;
                v76 = (System_String_o *)StringLiteral_11010;
                return Cordon.Domain.Result$$Good(v76, nullptr);
              }
            }
            v101 = &StringLiteral_12147;
            v16 = (System_String_o *)StringLiteral_8832;
            goto LABEL_158;
          }
        }
        else
        {
          if ( v130 != -120054126 )
          {
            if ( v130 == -287536961 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6614, nullptr) )
              return Cordon.Domain.GameWorld$$AdminEditProgress(this, (Cordon_Domain_Player_o *)v122, *p_c, v138);
            goto LABEL_310;
          }
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7870, nullptr) )
          {
            code = v122->fields.code;
            v141 = this;
            v142 = (Cordon_Domain_Player_o *)v122;
            v143 = true;
            return Cordon.Domain.GameWorld$$OwnerSetFactionLeader(v141, v142, code, v143, v139);
          }
        }
LABEL_310:
        v14 = &StringLiteral_10281;
        v15 = &StringLiteral_12995;
        goto LABEL_10;
      }
      if ( v130 != -1723060964 )
      {
        if ( v130 == -1005340482 )
        {
          result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                               kind,
                                               (System_String_o *)StringLiteral_10043,
                                               nullptr);
          if ( ((unsigned __int8)result & 1) != 0 )
          {
            if ( *(float *)&v122[3].fields.hitId <= 0.0 )
            {
              v14 = &StringLiteral_7525;
              v15 = &StringLiteral_14959;
              goto LABEL_10;
            }
            if ( *p_c == nullptr )
              goto LABEL_380;
            Cordon.Domain.Point$$.ctor(
              *(Cordon_Domain_Point_o *)&(*p_c)->fields.x,
              v153,
              v154,
              (const MethodInfo *)&methoda.parameters);
            if ( !Cordon.Domain.GameWorld$$SpawnInside(this, (Cordon_Domain_Point_o)methoda.parameters, 0.5, v155)
              || !Cordon.Domain.GameWorld$$ArenaPoint(this, (Cordon_Domain_Point_o)methoda.parameters, v156) )
            {
              v14 = &StringLiteral_9185;
              v15 = &StringLiteral_15314;
              goto LABEL_10;
            }
            PreviewAdminTeleport = this->fields.PreviewAdminTeleport;
            methoda.return_type = nullptr;
            if ( PreviewAdminTeleport != nullptr )
            {
              result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$RespawnAreaClear(
                                                   this,
                                                   (Cordon_Domain_Point_o)methoda.parameters,
                                                   v157);
              if ( ((unsigned __int8)result & 1) == 0 )
              {
                v14 = &StringLiteral_9185;
                v15 = &StringLiteral_15310;
                goto LABEL_10;
              }
              v160 = this->fields.PreviewAdminTeleport;
              if ( v160 == nullptr )
                goto LABEL_380;
              methoda.return_type = (const Il2CppType *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Result_o *, intptr_t, float, float))v160->fields.invoke_impl)(
                                                          v160->fields.method_code,
                                                          v122,
                                                          v160->fields.method,
                                                          *(float *)&methoda.parameters,
                                                          *((float *)&methoda.parameters + 1));
              if ( LOBYTE(methoda.return_type) == 0
                || (*(float *)&v158 = System.Nullable<float>$$get_Value(
                                        (System_Nullable_float__o)&methoda.return_type,
                                        (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value()),
                    (~LODWORD(v158) & 0x7F800000) == 0) )
              {
                v14 = &StringLiteral_9185;
                v15 = &StringLiteral_13043;
                goto LABEL_10;
              }
            }
            klass_high = HIDWORD(v122[3].klass);
            v122[3].monitor = methoda.parameters;
            v191 = Cordon.Domain.GameWorld_TypeInfo;
            HIDWORD(v122[3].klass) = klass_high + 1;
            if ( *(&v191->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v158);
            Cordon.Domain.GameWorld$$StopAdminMovement((Cordon_Domain_Player_o *)v122, v157);
            v192 = StringLiteral_1;
            v122[5].monitor = (void *)StringLiteral_1;
            LODWORD(v122[4].klass) = 0;
            sub_CB6AC8(&v122[5].monitor, v192);
            *(_QWORD *)&v122[5].fields.ok = 0xFFFFFFFF00000000LL;
            v193 = this->fields.State;
            if ( v193 == nullptr )
              goto LABEL_380;
            time = v193->fields.time;
            BYTE1(v122[5].klass) = 0;
            return_type_low = LOBYTE(methoda.return_type);
            *(double *)&v122[5].fields.code = time + 0.5;
            surfacePoses = (System_Collections_Generic_Dictionary_object__object__o *)v193->fields.surfacePoses;
            if ( return_type_low != 0 )
            {
              v197 = *(Il2CppObject **)&v122->fields.ok;
              v198 = sub_CB6D70(Cordon.Domain.SurfacePose_TypeInfo);
              Cordon.Domain.SurfacePose$$.ctor((Cordon_Domain_SurfacePose_o *)v198, nullptr);
              if ( v198 == 0 )
                goto LABEL_380;
              v199 = (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value();
              *(_QWORD *)(v198 + 16) = methoda.parameters;
              *(float *)(v198 + 24) = System.Nullable<float>$$get_Value(
                                        (System_Nullable_float__o)&methoda.return_type,
                                        v199);
              *(_DWORD *)(v198 + 28) = HIDWORD(v122[3].klass);
              if ( surfacePoses == nullptr )
                goto LABEL_380;
              System.Collections.Generic.Dictionary<object, object>$$set_Item(
                surfacePoses,
                v197,
                (Il2CppObject *)v198,
                (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
            }
            else
            {
              if ( surfacePoses == nullptr )
                goto LABEL_380;
              System.Collections.Generic.Dictionary<object, object>$$Remove(
                (System_Collections_Generic_Dictionary_object__object__o *)v193->fields.surfacePoses,
                *(Il2CppObject **)&v122->fields.ok,
                (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
            }
            v75 = &StringLiteral_13926;
            goto LABEL_123;
          }
        }
        else if ( v130 == 1841056728 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6615, nullptr) )
        {
          return Cordon.Domain.GameWorld$$AdminEditEquipment(this, (Cordon_Domain_Player_o *)v122, *p_c, v136);
        }
        goto LABEL_310;
      }
      result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                           kind,
                                           (System_String_o *)StringLiteral_8031,
                                           nullptr);
      if ( ((unsigned __int8)result & 1) == 0 )
        goto LABEL_310;
      v148 = *p_c;
      if ( *p_c == nullptr )
        goto LABEL_380;
      if ( (unsigned int)(v148->fields.count - 1001) >= 0xFFFFFC18 )
      {
        v149 = this->fields.Catalog;
        if ( v149 == nullptr )
          goto LABEL_380;
        result = (Cordon_Domain_Result_o *)v149->fields.Items;
        if ( result == nullptr )
          goto LABEL_380;
        v150 = (__int64)v148->fields.item;
        v151 = (Il2CppObject *)(v150 != 0 ? v150 : StringLiteral_1);
        result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                             (System_Collections_Generic_Dictionary_object__object__o *)result,
                                             v151,
                                             (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
        if ( ((unsigned __int8)result & 1) != 0 )
        {
          if ( *p_c == nullptr )
            goto LABEL_380;
          if ( !System.String$$op_Inequality((*p_c)->fields.option, (System_String_o *)StringLiteral_6901, nullptr) )
            goto LABEL_320;
          result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v152);
          if ( ((unsigned __int8)result & 1) == 0 )
          {
            if ( *p_c == nullptr )
              goto LABEL_380;
            if ( !System.String$$op_Inequality((*p_c)->fields.option, (System_String_o *)StringLiteral_9840, nullptr) )
            {
LABEL_320:
              result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$get_UsesCampfireItem(this, v152);
              if ( ((unsigned __int8)result & 1) != 0 )
              {
                if ( *p_c == nullptr )
                  goto LABEL_380;
                result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                                     (*p_c)->fields.item,
                                                     (System_String_o *)StringLiteral_7880,
                                                     nullptr);
                if ( ((unsigned __int8)result & 1) != 0 )
                {
                  if ( *p_c == nullptr )
                    goto LABEL_380;
                  if ( (*p_c)->fields.count != 1
                    || !Cordon.Domain.GameWorld$$Leader(this, (Cordon_Domain_Player_o *)v122, v175)
                    || Cordon.Domain.GameWorld$$BaseFor(this, v122->fields.code, v176) != nullptr
                    || (v177 = Cordon.Domain.Inventory$$Count(
                                 (Cordon_Domain_Bag_o *)v122[16].klass,
                                 (System_String_o *)StringLiteral_7880,
                                 nullptr),
                        (int)(result = (Cordon_Domain_Result_o *)Cordon.Domain.Inventory$$Count(
                                                                   (Cordon_Domain_Bag_o *)v122[16].monitor,
                                                                   (System_String_o *)StringLiteral_7880,
                                                                   nullptr))
                      + v177 >= 1) )
                  {
                    v14 = &StringLiteral_7124;
                    v15 = &StringLiteral_12419;
                    goto LABEL_10;
                  }
                }
              }
              if ( *p_c == nullptr )
                goto LABEL_380;
              result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                                   (*p_c)->fields.option,
                                                   (System_String_o *)StringLiteral_9840,
                                                   nullptr);
              v178 = this->fields.Catalog;
              v179 = 768;
              if ( ((unsigned __int8)result & 1) != 0 )
                v179 = 776;
              if ( v178 == nullptr )
                goto LABEL_380;
              if ( *p_c == nullptr )
                goto LABEL_380;
              result = (Cordon_Domain_Result_o *)v178->fields.Items;
              if ( result == nullptr )
                goto LABEL_380;
              v180 = *(Cordon_Domain_Bag_o **)((char *)&v122->klass + v179);
              result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                   (System_Collections_Generic_Dictionary_object__object__o *)result,
                                                   (Il2CppObject *)(*p_c)->fields.item,
                                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
              if ( *p_c == nullptr )
                goto LABEL_380;
              v181 = (Cordon_Domain_ItemDef_o *)result;
              result = (Cordon_Domain_Result_o *)Cordon.Domain.AmmoPackRules$$Grant(
                                                   (Cordon_Domain_ItemDef_o *)result,
                                                   (*p_c)->fields.count,
                                                   nullptr);
              v182 = *p_c;
              HIDWORD(methoda.methodMetadataHandle) = (_DWORD)result;
              if ( v182 == nullptr )
                goto LABEL_380;
              v183 = (int)result;
              result = Cordon.Domain.Inventory$$CanAdd(
                         v180,
                         this->fields.Catalog,
                         v182->fields.item,
                         (int32_t)result,
                         1.0,
                         0,
                         (System_String_o *)StringLiteral_1,
                         0,
                         nullptr);
              if ( result == nullptr )
                goto LABEL_380;
              if ( result->fields.ok )
              {
                v184 = *p_c;
                if ( *p_c != nullptr )
                {
                  v185 = this->fields.Catalog;
                  v186 = v184->fields.item;
                  v187 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                  System.Func<object>$$.ctor(v187, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                  result = (Cordon_Domain_Result_o *)Cordon.Domain.Inventory$$Add(
                                                       v180,
                                                       v185,
                                                       v186,
                                                       v183,
                                                       v187,
                                                       1.0,
                                                       0,
                                                       (System_String_o *)StringLiteral_1,
                                                       0,
                                                       nullptr);
                  if ( ((unsigned __int8)result & 1) == 0 )
                  {
                    v14 = &StringLiteral_8396;
                    v15 = &StringLiteral_12890;
                    goto LABEL_10;
                  }
                  if ( v181 != nullptr )
                  {
                    if ( System.String$$op_Equality(v181->fields.kind, (System_String_o *)StringLiteral_6685, nullptr) )
                    {
                      v188 = Cordon.Domain.AmmoPackRules$$Size(v181, nullptr);
                      v189 = Cordon.Domain.AmmoPackRules$$Summary(v183, v188, nullptr);
                    }
                    else
                    {
                      v200 = System.Int32$$ToString((int32_t)&methoda.methodMetadataHandle + 4, nullptr);
                      v189 = System.String$$Concat((System_String_o *)StringLiteral_10872, v200, nullptr);
                    }
                    v201 = v189;
                    v203 = System.String$$Concat_26013800(
                             (System_String_o *)StringLiteral_10906,
                             v181->fields.name,
                             (System_String_o *)StringLiteral_90,
                             v189,
                             nullptr);
                    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v204);
                    Cordon.Domain.GameWorld$$Log((Cordon_Domain_Player_o *)v122, v203, v202);
                    v76 = System.String$$Concat_26013800(
                            (System_String_o *)StringLiteral_11507,
                            v181->fields.name,
                            (System_String_o *)StringLiteral_90,
                            v201,
                            nullptr);
                    return Cordon.Domain.Result$$Good(v76, nullptr);
                  }
                }
                goto LABEL_380;
              }
              return result;
            }
          }
        }
      }
      v14 = &StringLiteral_8396;
      v15 = &StringLiteral_14369;
      goto LABEL_10;
    }
  }
  return Cordon.Domain.GameWorld$$ChangeMutantTuning(this, *p_c, v44);
}

