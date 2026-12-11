// Function: ctor
// Signature: public void .ctor(Content content, WorldState saved, Func<long> utcClock, Action<GameWorld> configure, bool deferFounderCampfires = False) { }
// Resolved:  0x00FB84E4 (via va)
// Source:    RVA 0xFB84E4, Offset 0xFB44E4, VA 0xFB84E4

void Cordon.Domain.GameWorld$$.ctor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Content_o *content,
        Cordon_Domain_WorldState_o *saved,
        System_Func_long__o *utcClock,
        System_Action_GameWorld__o *configure,
        bool deferFounderCampfires,
        const MethodInfo *method)
{
  System_Collections_Generic_List_object__o *v7; // x24
  Cordon_Domain_GameWorld_CombatFrame_array *v8; // x0
  System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__c *v9; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v10; // x24
  __int64 v11; // x1
  __n128 v12; // q0
  _QWORD *v13; // x24
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  Cordon_Domain_Point_array **v17; // x8
  Cordon_Domain_Point_array *v18; // x1
  Cordon_Domain_MaintenanceCadence_o *v19; // x26
  System_Collections_Generic_List_object__o *v20; // x26
  System_Collections_Generic_List_object__o *v21; // x26
  __n128 v22; // q0
  System_StringComparer_c *v23; // x0
  System_Collections_Generic_IEqualityComparer_TKey__o *s_ordinal; // x24
  System_Collections_Generic_Dictionary_object__object__o *v25; // x26
  Cordon_Domain_Point_array *v26; // x0
  __n128 v27; // q0
  _QWORD *v28; // x24
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0
  Cordon_Domain_GameWorld_NpcInterestProbe_array **v32; // x8
  Cordon_Domain_GameWorld_NpcInterestProbe_array *v33; // x1
  __n128 v34; // q0
  _QWORD *v35; // x24
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x0
  Cordon_Domain_GameWorld_NpcInterestResult_array **v39; // x8
  Cordon_Domain_GameWorld_NpcInterestResult_array *v40; // x1
  System_Collections_Generic_Dictionary_object__object__o *v41; // x24
  __n128 v42; // q0
  _QWORD *v43; // x24
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x0
  Cordon_Domain_GrowthCohortView_array **v47; // x8
  Cordon_Domain_GrowthCohortView_array *v48; // x1
  Cordon_Domain_Ecology_AdaptiveLoadMonitor_o *v49; // x24
  System_Collections_Generic_List_object__o *v50; // x24
  System_Collections_Generic_Dictionary_object__object__o *v51; // x24
  System_Collections_Generic_Dictionary_TKey__TValue__o *v52; // x24
  System_Runtime_CompilerServices_ConditionalWeakTable_TKey__TValue__o *v53; // x24
  System_Collections_Generic_Dictionary_TKey__TValue__o *v54; // x24
  long double v55; // q0
  System_StringComparer_c *v56; // x0
  System_Collections_Generic_IEqualityComparer_TKey__o *v57; // x24
  System_Collections_Generic_Dictionary_TKey__TValue__o *v58; // x26
  System_Collections_Generic_Dictionary_string__FactionSupplyState__c *v59; // x0
  System_Collections_Generic_Dictionary_object__object__o *v60; // x24
  System_Collections_Generic_Dictionary_TKey__TValue__o *v61; // x24
  System_Collections_Generic_Dictionary_TKey__TValue__o *v62; // x24
  long double v63; // q0
  int v64; // w8
  System_StringComparer_c *v65; // x0
  System_Collections_Generic_IEqualityComparer_TKey__o *v66; // x24
  System_Collections_Generic_Dictionary_TKey__TValue__o *v67; // x26
  System_Collections_Generic_Dictionary_TKey__TValue__o *v68; // x24
  long double v69; // q0
  System_StringComparer_c *v70; // x0
  System_Collections_Generic_IEqualityComparer_TKey__o *v71; // x24
  System_Collections_Generic_Dictionary_object__object__o *v72; // x26
  System_Collections_Generic_Dictionary_object__object__o *v73; // x24
  System_String_o *EnvironmentVariable; // x0
  bool v75; // w0
  long double v76; // q0
  int v77; // w8
  System_StringComparer_c *v78; // x0
  System_Collections_Generic_IEqualityComparer_TKey__o *v79; // x24
  System_Collections_Generic_Dictionary_object__object__o *v80; // x26
  long double v81; // q0
  System_StringComparer_c *v82; // x0
  System_Collections_Generic_IEqualityComparer_TKey__o *v83; // x24
  System_Collections_Generic_Dictionary_object__object__o *v84; // x22
  System_Collections_Generic_Dictionary_string__ArtifactBeltEffects__c *v85; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v86; // x22
  System_Collections_Generic_Dictionary_TKey__TValue__o *v87; // x22
  long double v88; // q0
  System_StringComparer_c *v89; // x0
  System_Collections_Generic_IEqualityComparer_T__o *v90; // x22
  System_Collections_Generic_HashSet_T__o *v91; // x24
  System_Collections_Generic_Dictionary_TKey__TValue__o *v92; // x22
  System_Collections_Generic_Dictionary_object__object__o *v93; // x22
  System_Collections_Generic_Dictionary_object__object__o *v94; // x22
  System_Collections_Generic_Dictionary_TKey__TValue__o *v95; // x22
  System_Collections_Generic_Dictionary_TKey__TValue__o *v96; // x22
  System_Collections_Generic_Dictionary_object__object__o *v97; // x22
  System_Collections_Generic_Dictionary_string__double__c *v98; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v99; // x22
  __int64 data; // x0
  long double v101; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v102; // x24
  __int64 *v103; // x26
  Cordon_Domain_GameWorld___c_c *v104; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__133_0; // x27
  Cordon_Domain_GameWorld___c_o *v107; // x28
  Cordon_Domain_GameWorld___c_StaticFields *v108; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v109; // x0
  System_Object_array *v110; // x0
  Cordon_Domain_Catalog_o *v111; // x27
  Cordon_Domain_Catalog_o **p_Catalog; // x24
  const MethodInfo *v113; // x1
  long double v114; // q0
  System_Func_long__o *_9__133_1; // x21
  Cordon_Domain_GameWorld___c_c *v116; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v117; // x8
  Cordon_Domain_GameWorld___c_o *v118; // x27
  Cordon_Domain_GameWorld___c_StaticFields *v119; // x0
  Cordon_Domain_GameWorld_o *v120; // x19
  Cordon_Domain_WorldState_o *v121; // x27
  Cordon_Domain_Content_o *p_State; // x19
  const MethodInfo *v123; // x1
  __n128 v124; // q0
  Cordon_Domain_Content_c *klass; // x27
  System_Collections_Generic_List_object__o **p_instance_size; // x28
  System_Collections_Generic_List_object__o *v127; // x27
  System_Collections_Generic_Dictionary_object__object__o **p_events; // x27
  void *events; // t1
  System_Collections_Generic_Dictionary_object__object__o *v130; // x28
  const MethodInfo *v131; // x1
  const MethodInfo *v132; // x1
  const MethodInfo *v133; // x1
  __n128 v134; // q0
  Cordon_Domain_WorldState_o *State; // x19
  System_Collections_Generic_List_object__o *v136; // x25
  Cordon_Domain_CacheDef_array *caches; // x20
  unsigned __int64 v138; // x21
  Cordon_Domain_GameWorld___c__DisplayClass133_1_o *v139; // x25
  Cordon_Domain_CacheDef_o *v140; // x1
  Cordon_Domain_CacheDef_o **p_c; // x26
  System_Collections_Generic_IEnumerable_TSource__o *interfaceOffsets; // x27
  System_Func_TSource__bool__o *v143; // x28
  __int64 v144; // x25
  System_String_o *v145; // x1
  System_String_o *name; // x1
  System_String_o *v147; // x0
  const MethodInfo *v148; // x3
  Cordon_Domain_WorldState_o *v149; // x8
  __int64 v150; // x8
  __int64 v151; // x10
  __int64 v152; // x8
  const MethodInfo_13EC89C **v153; // x29
  Cordon_Domain_GameWorld___c__DisplayClass133_2_c **v154; // x28
  Cordon_Domain_GameWorld___c__DisplayClass133_2_o *v155; // x26
  __int64 v156; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_GameWorld___c__DisplayClass133_2_Fields *p_fields; // x25
  __int64 v159; // x0
  System_String_o *source; // x0
  long double v161; // q0
  Cordon_Domain_Container_o *box; // x27
  _BOOL8 v163; // x0
  Cordon_Domain_Content_o *v164; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v165; // x27
  const MethodInfo_13EC89C **v166; // x22
  Cordon_Domain_GameWorld___c__DisplayClass133_2_c **v167; // x29
  System_Func_TSource__bool__o *v168; // x28
  Il2CppObject *v169; // x0
  const MethodInfo *v170; // x2
  Cordon_Domain_Container_o *v171; // x19
  double v172; // d8
  __int64 v173; // x0
  float v174; // s0
  Cordon_Domain_GameWorld___c__DisplayClass133_3_o *v175; // x26
  __int64 v176; // x0
  Il2CppObject *currentValue; // x1
  Cordon_Domain_GameWorld___c__DisplayClass133_3_Fields *v178; // x25
  __int64 v179; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v180; // x27
  System_Func_TSource__bool__o *v181; // x28
  Cordon_Domain_TraderStock_o *v182; // x26
  __int64 v183; // x0
  System_String_o *v184; // x1
  __int64 v185; // x0
  System_String_array *v186; // x20
  il2cpp_array_size_t v187; // x8
  unsigned __int64 v188; // x22
  System_Collections_Generic_Dictionary_object__object__o *v189; // x0
  Il2CppObject *v190; // x27
  System_Collections_Generic_Dictionary_TKey__TValue__o *v191; // x28
  Cordon_Domain_TraderDef_o *definition; // x29
  Il2CppObject *v193; // x1
  __int64 v194; // x0
  System_Collections_Generic_List_object__o *v195; // x0
  System_Object_array *v196; // x8
  _QWORD *v197; // x9
  __int64 v198; // x10
  Il2CppClass **v199; // x8
  _BOOL8 v200; // x0
  Il2CppObject *v201; // x28
  System_Collections_Generic_Dictionary_object__object__o *v202; // x0
  Il2CppObject *v203; // x25
  System_Collections_Generic_Dictionary_TKey__TValue__o *monitor; // x0
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v205; // x0
  System_Object_array *v206; // x0
  System_Object_array *v207; // x26
  il2cpp_array_size_t v208; // x8
  unsigned __int64 v209; // x19
  Il2CppObject *v210; // x27
  System_Collections_Generic_Dictionary_TKey__TValue__o *v211; // x0
  Il2CppClass *v212; // x29
  const char *namespaze; // x8
  unsigned __int64 v214; // x22
  System_Collections_Generic_Dictionary_TKey__TValue__o *v215; // x0
  Il2CppObject *v216; // x26
  System_Collections_Generic_Dictionary_object__object__o *v217; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v218; // x27
  Il2CppObject *v219; // x1
  __int64 v220; // x0
  _BOOL8 v221; // x0
  Il2CppObject *v222; // x19
  System_Collections_Generic_Dictionary_object__object__o *v223; // x0
  _BOOL8 v224; // x0
  System_Collections_Generic_Dictionary_object__object__o *Mutants; // x0
  Il2CppClass *v226; // x1
  _BOOL8 v227; // x0
  const MethodInfo *v228; // x3
  float v229; // s8
  long double v230; // q0
  float v231; // s9
  const MethodInfo *v232; // x1
  const MethodInfo *v233; // x1
  Cordon_Domain_Content_c *v234; // x8
  _BOOL8 v235; // x0
  Il2CppObject *v236; // x29
  System_Collections_Generic_Dictionary_object__object__o *v237; // x0
  _BOOL8 v238; // x0
  System_Collections_Generic_Dictionary_object__object__o *v239; // x0
  Il2CppClass *v240; // x1
  _BOOL8 IsElite; // x0
  const MethodInfo *v242; // x2
  Cordon_Domain_MutantProfileTuning_o *v243; // x0
  __int64 v244; // x0
  float v245; // s0
  float v246; // s8
  const MethodInfo *v247; // x3
  int32_t v248; // w25
  long double v249; // q0
  int v250; // w22
  int v251; // w8
  int v252; // w25
  float v253; // s10
  float v254; // s1
  float v255; // s8
  Cordon_Domain_RelationDef_array *relations; // x21
  int max_length; // w8
  unsigned int v258; // w29
  System_Collections_Generic_List_object__o *rgctx_data; // x25
  Cordon_Domain_RelationDef_o *v260; // x19
  Cordon_Domain_RelationDef_o *v261; // x27
  System_String_o *a; // x1
  System_String_o *b; // x1
  System_String_o *relation; // x1
  System_Object_array *items; // x8
  _QWORD *v266; // x9
  __int64 size; // x10
  Il2CppClass **v268; // x0
  Cordon_Domain_FactionDef_array *factions; // x19
  int v270; // w8
  __int64 v271; // x21
  Cordon_Domain_FactionDef_o *v272; // x8
  Cordon_Domain_TerritoryDef_array *territories; // x21
  int v274; // w8
  unsigned int v275; // w29
  System_Collections_Generic_List_object__o *v276; // x25
  Cordon_Domain_TerritoryDef_o *v277; // x19
  Cordon_Domain_Territory_o *v278; // x27
  System_String_o *id; // x1
  System_String_o *owner; // x1
  System_Object_array *v281; // x8
  _QWORD *v282; // x9
  __int64 v283; // x10
  Il2CppClass **v284; // x0
  Cordon_Domain_GameWorld___c_c *v285; // x0
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v287; // x8
  System_Func_TSource__bool__o *_9__133_3; // x27
  Cordon_Domain_GameWorld___c_o *v289; // x28
  Cordon_Domain_GameWorld___c_StaticFields *v290; // x0
  __int64 v291; // x8
  __int64 v292; // x25
  __int64 v293; // x9
  int *v294; // x10
  __int64 v295; // x0
  Cordon_Domain_WorldState_o *v296; // x8
  Cordon_Domain_GameWorld___c__DisplayClass133_4_o *v297; // x26
  __int64 v298; // x0
  Il2CppObject *v299; // x1
  Cordon_Domain_GameWorld___c__DisplayClass133_4_Fields *v300; // x25
  __int64 v301; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *v303; // x27
  System_Predicate_T__o *v304; // x28
  __int64 v305; // x0
  Il2CppObject *v306; // x0
  System_Collections_Generic_Dictionary_object__object__o *v307; // x8
  _BOOL8 v308; // x0
  Cordon_Domain_Player_o *p; // x0
  __int64 v310; // x1
  __int64 v311; // x0
  Cordon_Domain_Player_o *v312; // x8
  __int64 v313; // x1
  __int64 v314; // x0
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v315; // x24
  System_Func_TSource__bool__o *v316; // x25
  System_Collections_Generic_IEnumerable_T__o *v317; // x24
  System_Collections_Generic_HashSet_T__o *v318; // x25
  System_Collections_Generic_HashSet_T__o **v319; // x24
  _BOOL8 v320; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v321; // x0
  Il2CppObject *v322; // x20
  __int128 v323; // q0
  _BOOL8 v324; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v325; // x0
  Il2CppObject *v326; // x25
  System_Collections_Generic_Dictionary_TKey__TValue__o *v327; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v328; // x23
  System_Func_TSource__bool__o *_9__8; // x25
  __int64 v330; // x8
  __int64 v331; // x22
  __int64 v332; // x9
  int *v333; // x10
  __int64 v334; // x0
  __int64 v335; // x0
  __int64 v336; // x22
  __int64 v337; // x8
  __int64 v338; // x9
  int *v339; // x10
  __int64 v340; // x0
  const MethodInfo *v341; // x2
  Cordon_Domain_GameWorld___c__DisplayClass133_5_o *v342; // x22
  __int64 v343; // x0
  __int64 v344; // x23
  __int64 v345; // x8
  __int64 v346; // x9
  int *v347; // x10
  __int64 v348; // x0
  __int64 v349; // x0
  Cordon_Domain_GameWorld___c__DisplayClass133_5_Fields *v350; // x23
  __int64 v351; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v352; // x24
  System_Func_TSource__bool__o *v353; // x25
  System_Collections_Generic_List_object__o *v354; // x24
  Cordon_Domain_RelationDef_o *v355; // x22
  __int64 v356; // x0
  System_String_o *v357; // x1
  __int64 v358; // x0
  System_String_o *v359; // x1
  __int64 v360; // x0
  System_String_o *v361; // x1
  __int64 v362; // x0
  System_Object_array *v363; // x8
  _QWORD *v364; // x9
  __int64 v365; // x10
  Il2CppClass **v366; // x0
  __int64 v367; // x23
  __int64 v368; // x8
  __int64 v369; // x9
  int *v370; // x10
  __int64 v371; // x0
  __int64 v372; // x0
  __int64 v373; // x25
  __int64 v374; // x8
  __int64 v375; // x9
  int *v376; // x10
  __int64 v377; // x0
  __int64 v378; // x25
  __int64 v379; // x8
  __int64 v380; // x9
  int *v381; // x10
  __int64 v382; // x0
  __int64 v383; // x0
  __int64 v384; // x28
  System_Collections_Generic_List_object__o *implementedInterfaces; // x25
  __int64 v386; // x27
  __int64 v387; // x0
  __int64 v388; // x1
  __int64 v389; // x1
  __int64 v390; // x0
  System_Object_array *v391; // x8
  _QWORD *v392; // x9
  __int64 v393; // x10
  Il2CppClass **v394; // x0
  __int64 v395; // x27
  __int64 v396; // x8
  __int64 v397; // x9
  int *v398; // x10
  __int64 v399; // x0
  const MethodInfo *v400; // x1
  Cordon_Domain_WorldState_o *v401; // x8
  _QWORD *p_nativeZones; // x22
  System_Collections_Generic_List_object__o *v403; // x23
  const MethodInfo *v404; // x1
  Cordon_Domain_WorldState_o *v405; // x8
  _BOOL8 v406; // x0
  const MethodInfo *v407; // x2
  Cordon_Domain_Player_o *v408; // x22
  Cordon_Domain_ConsumableBuffs_o *v409; // x23
  const MethodInfo *v410; // x2
  const MethodInfo *v411; // x2
  const MethodInfo *v412; // x1
  const MethodInfo *v413; // x2
  const MethodInfo *v414; // x3
  const MethodInfo *v415; // x1
  Cordon_Domain_Bag_o *v416; // x21
  __int64 v417; // x0
  float v418; // s0
  _BOOL8 v419; // x0
  const MethodInfo *v420; // x2
  Cordon_Domain_Bag_o *v421; // x8
  const MethodInfo *v422; // x1
  const MethodInfo *v423; // x1
  const MethodInfo *v424; // x1
  const MethodInfo *v425; // x1
  const MethodInfo *v426; // x1
  const MethodInfo *v427; // x1
  const MethodInfo *v428; // x1
  const MethodInfo *v429; // x1
  const MethodInfo *v430; // x1
  const MethodInfo *v431; // x1
  const MethodInfo *v432; // x1
  const MethodInfo *v433; // x1
  const MethodInfo *v434; // x1
  const MethodInfo *v435; // x1
  const MethodInfo *v436; // x1
  const MethodInfo *v437; // x1
  const MethodInfo *v438; // x2
  const MethodInfo *v439; // x1
  const MethodInfo *v440; // x1
  const MethodInfo *v441; // x1
  const MethodInfo *v442; // x1
  const MethodInfo *v443; // x1
  const MethodInfo *v444; // x1
  const MethodInfo *v445; // x1
  const MethodInfo *v446; // x1
  Cordon_Domain_WorldState_o *v447; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x19
  int v449; // w8
  Cordon_Domain_WorldState_o *v450; // x8
  _BOOL8 v451; // x0
  Il2CppObject *v452; // x8
  __int64 v453; // x20
  int v454; // w8
  unsigned int v455; // w27
  System_Collections_Generic_List_object__o *unity_user_data; // x25
  __int64 v457; // x19
  Cordon_Domain_Anomaly_o *v458; // x26
  System_String_o *v459; // x1
  System_Object_array *v460; // x8
  _QWORD *v461; // x9
  __int64 v462; // x10
  Il2CppClass **v463; // x0
  Cordon_Domain_TraderDef_array *traders; // x20
  int v465; // w8
  unsigned int v466; // w21
  Cordon_Domain_TraderDef_o *v467; // x26
  Cordon_Domain_TraderStock_o *v468; // x25
  System_String_o *v469; // x1
  System_String_array *stock; // x19
  il2cpp_array_size_t v471; // x8
  unsigned __int64 v472; // x22
  Il2CppObject *v473; // x27
  System_Collections_Generic_Dictionary_TKey__TValue__o *counts; // x28
  Il2CppObject *v475; // x0
  __int64 v476; // x8
  _QWORD *v477; // x9
  __int64 v478; // x10
  __int64 v479; // x8
  __int64 v480; // x0
  System_InvalidOperationException_o *v481; // x19
  System_String_o *v482; // x0
  __int64 v483; // x0
  Cordon_Domain_GameWorld___c__DisplayClass133_0_o *v486; // [xsp+18h] [xbp-1B8h]
  Cordon_Domain_Content_o *v489; // [xsp+28h] [xbp-1A8h]
  Cordon_Domain_Content_o *v492; // [xsp+38h] [xbp-198h]
  System_Collections_Generic_List_Enumerator_T__o v493; // [xsp+50h] [xbp-180h] BYREF
  __int64 v494; // [xsp+68h] [xbp-168h] BYREF
  System_Collections_Generic_HashSet_Enumerator_T__o v495; // [xsp+70h] [xbp-160h] BYREF
  Il2CppObject *v496; // [xsp+88h] [xbp-148h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v497; // [xsp+90h] [xbp-140h] BYREF
  Il2CppObject *v498; // [xsp+B0h] [xbp-120h] BYREF
  Il2CppObject *v499; // [xsp+B8h] [xbp-118h] BYREF
  Il2CppObject *v500; // [xsp+C0h] [xbp-110h] BYREF
  Il2CppObject *value; // [xsp+C8h] [xbp-108h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v502; // [xsp+D0h] [xbp-100h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v503; // [xsp+F0h] [xbp-E0h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v504; // [xsp+110h] [xbp-C0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v505; // [xsp+130h] [xbp-A0h] BYREF
  __int64 v506; // [xsp+158h] [xbp-78h] BYREF

  if ( (byte_2076FCE & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Ecology.AdaptiveLoadMonitor_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Anomaly_TypeInfo);
    sub_CB6B1C(&Method$System.Array.Empty<GrowthCohortView>());
    sub_CB6B1C(&Method$System.Array.Empty<GameWorld.NpcInterestProbe>());
    sub_CB6B1C(&Method$System.Array.Empty<GameWorld.NpcInterestResult>());
    sub_CB6B1C(&Method$System.Array.Empty<Point>());
    sub_CB6B1C(&Cordon.Domain.Catalog_TypeInfo);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.CombatFrame[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Runtime.CompilerServices.ConditionalWeakTable<Npc, GameWorld.ALifeTerritoryRoute>..ctor());
    sub_CB6B1C(&System.Runtime.CompilerServices.ConditionalWeakTable<Npc, GameWorld.ALifeTerritoryRoute>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ConsumableBuffs_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Container_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactBeltEffects>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>..ctor()_33177888);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>..ctor()_33176160);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Player>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, ArtifactBeltEffects>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, FactionSupplyState>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, GameWorld.CampPose>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, SurfacePose>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, MutantProfile>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, double>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<RelationDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<TraderStock>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<CacheDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<AnomalyDef, AnomalyDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AnomalyDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NpcDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<RelationDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet.Enumerator<string>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet.Enumerator<string>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet.Enumerator<string>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.get_Current());
    sub_CB6B1C(&System.Func<long>_TypeInfo);
    sub_CB6B1C(&System.Func<RelationDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NpcDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AnomalyDef, AnomalyDef>_TypeInfo);
    sub_CB6B1C(&System.Func<TraderStock, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<CacheDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<.ctor>b__133_2()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184968);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<RelationDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<NpcDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<RelationDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<NpcDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Territory>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<RelationDef>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<GameWorld.ThrownBolt>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>..ctor()_33190552);
    sub_CB6B1C(&Method$System.Collections.Generic.List<LootChanceOverride>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.List<Npc>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.List<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.List<LootChanceOverride>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.List<ChatMessage>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.List<GameWorld.ThrownBolt>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.MaintenanceCadence_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Npc_TypeInfo);
    sub_CB6B1C(&`Cordon.Domain.Point[]_TypeInfo`);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.RelationDef_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Territory_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.TraderStock_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<.ctor>b__133_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<.ctor>b__133_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<.ctor>b__133_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_0.<.ctor>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass133_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_1.<.ctor>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass133_1_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_2.<.ctor>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass133_2_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_3.<.ctor>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass133_3_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_4.<.ctor>b__7()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass133_4_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_5.<.ctor>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass133_5_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, TraderDef>.GetEnumerator());
    sub_CB6B1C(&Cordon.Domain.WorldState_TypeInfo);
    sub_CB6B1C(&StringLiteral_2092);
    sub_CB6B1C(&StringLiteral_8720);
    sub_CB6B1C(&StringLiteral_7112);
    sub_CB6B1C(&StringLiteral_10189);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_1344);
    byte_2076FCE = 1;
  }
  v506 = 0;
  memset(&v505, 0, sizeof(v505));
  memset(&v504, 0, sizeof(v504));
  memset(&v503, 0, sizeof(v503));
  memset(&v502, 0, sizeof(v502));
  v500 = nullptr;
  value = nullptr;
  v498 = nullptr;
  v499 = nullptr;
  memset(&v497, 0, sizeof(v497));
  v496 = nullptr;
  memset(&v495, 0, sizeof(v495));
  v494 = 0;
  v7 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<GameWorld.ThrownBolt>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor(
    v7,
    (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<GameWorld.ThrownBolt>..ctor());
  this->fields.flyingBolts = (System_Collections_Generic_List_GameWorld_ThrownBolt__o *)v7;
  sub_CB6AC8(&this->fields, v7);
  v8 = (Cordon_Domain_GameWorld_CombatFrame_array *)sub_CB6BC4(`Cordon.Domain.GameWorld.CombatFrame[]_TypeInfo`, 17);
  this->fields.combatFrames = v8;
  sub_CB6AC8(&this->fields.combatFrames, v8);
  v9 = System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>_TypeInfo;
  this->fields.combatRecordedTick = -1;
  v10 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(v9);
  System.Collections.Generic.Dictionary<object, GameWorld.PsiImpact>$$.ctor(
    v10,
    (const MethodInfo_1395398 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>..ctor());
  this->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)v10;
  sub_CB6AC8(&this->fields.psiImpacts, v10);
  v11 = StringLiteral_8720;
  this->fields.Layout = (System_String_o *)StringLiteral_8720;
  v12 = sub_CB6AC8(&this->fields.Layout, v11);
  v13 = Method$System.Array.Empty<Point>();
  this->fields._TesterTradeMode_k__BackingField = true;
  v14 = v13[7];
  if ( v14 == 0 )
  {
    sub_CEE064(v13);
    v14 = v13[7];
  }
  v15 = *(_QWORD *)(v14 + 16);
  if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
    v15 = sub_CEE008(*(long double *)&v12);
  if ( *(_DWORD *)(v15 + 228) == 0 )
    v12 = j_il2cpp_runtime_class_init(*(long double *)&v12);
  v16 = *(_QWORD *)(v13[7] + 16LL);
  if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
    v16 = sub_CEE008(*(long double *)&v12);
  v17 = *(Cordon_Domain_Point_array ***)(v16 + 184);
  v18 = *v17;
  this->fields.PreviewRaidSites = *v17;
  sub_CB6AC8(&this->fields.PreviewRaidSites, v18);
  v19 = (Cordon_Domain_MaintenanceCadence_o *)sub_CB6D70(Cordon.Domain.MaintenanceCadence_TypeInfo);
  Cordon.Domain.MaintenanceCadence$$.ctor(v19, nullptr);
  this->fields.worldMaintenance = v19;
  sub_CB6AC8(&this->fields.worldMaintenance, v19);
  v20 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<NativeZone>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor(
    v20,
    (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<NativeZone>..ctor());
  this->fields.nativeTickBuffer = (System_Collections_Generic_List_NativeZone__o *)v20;
  sub_CB6AC8(&this->fields.nativeTickBuffer, v20);
  v21 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<Player>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor(
    v21,
    (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<Player>..ctor());
  this->fields.npcActivePlayers = (System_Collections_Generic_List_Player__o *)v21;
  v22 = sub_CB6AC8(&this->fields.npcActivePlayers, v21);
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v22 = j_il2cpp_runtime_class_init(*(long double *)&v22);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v23 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v22);
    v23 = System.StringComparer_TypeInfo;
  }
  s_ordinal = (System_Collections_Generic_IEqualityComparer_TKey__o *)v23->static_fields->s_ordinal;
  v25 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, Player>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor_20434160(
    v25,
    s_ordinal,
    (const MethodInfo_137CCF0 *)Method$System.Collections.Generic.Dictionary<string, Player>..ctor());
  this->fields.npcPresentById = (System_Collections_Generic_Dictionary_string__Player__o *)v25;
  sub_CB6AC8(&this->fields.npcPresentById, v25);
  v26 = (Cordon_Domain_Point_array *)sub_CB6BC4(`Cordon.Domain.Point[]_TypeInfo`, 64);
  this->fields.npcInterestPlayers = v26;
  v27 = sub_CB6AC8(&this->fields.npcInterestPlayers, v26);
  v28 = Method$System.Array.Empty<GameWorld.NpcInterestProbe>();
  v29 = *((_QWORD *)Method$System.Array.Empty<GameWorld.NpcInterestProbe>() + 7);
  if ( v29 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<GameWorld.NpcInterestProbe>());
    v29 = v28[7];
  }
  v30 = *(_QWORD *)(v29 + 16);
  if ( (*(_WORD *)(v30 + 309) & 1) == 0 )
    v30 = sub_CEE008(*(long double *)&v27);
  if ( *(_DWORD *)(v30 + 228) == 0 )
    v27 = j_il2cpp_runtime_class_init(*(long double *)&v27);
  v31 = *(_QWORD *)(v28[7] + 16LL);
  if ( (*(_WORD *)(v31 + 309) & 1) == 0 )
    v31 = sub_CEE008(*(long double *)&v27);
  v32 = *(Cordon_Domain_GameWorld_NpcInterestProbe_array ***)(v31 + 184);
  v33 = *v32;
  this->fields.npcInterestProbes = *v32;
  v34 = sub_CB6AC8(&this->fields.npcInterestProbes, v33);
  v35 = Method$System.Array.Empty<GameWorld.NpcInterestResult>();
  v36 = *((_QWORD *)Method$System.Array.Empty<GameWorld.NpcInterestResult>() + 7);
  if ( v36 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<GameWorld.NpcInterestResult>());
    v36 = v35[7];
  }
  v37 = *(_QWORD *)(v36 + 16);
  if ( (*(_WORD *)(v37 + 309) & 1) == 0 )
    v37 = sub_CEE008(*(long double *)&v34);
  if ( *(_DWORD *)(v37 + 228) == 0 )
    v34 = j_il2cpp_runtime_class_init(*(long double *)&v34);
  v38 = *(_QWORD *)(v35[7] + 16LL);
  if ( (*(_WORD *)(v38 + 309) & 1) == 0 )
    v38 = sub_CEE008(*(long double *)&v34);
  v39 = *(Cordon_Domain_GameWorld_NpcInterestResult_array ***)(v38 + 184);
  v40 = *v39;
  this->fields.npcInterestResults = *v39;
  sub_CB6AC8(&this->fields.npcInterestResults, v40);
  v41 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor(
    v41,
    (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>..ctor());
  this->fields.growthActivity = (System_Collections_Generic_Dictionary_Player__GameWorld_GrowthActivity__o *)v41;
  v42 = sub_CB6AC8(&this->fields.growthActivity, v41);
  v43 = Method$System.Array.Empty<GrowthCohortView>();
  v44 = *((_QWORD *)Method$System.Array.Empty<GrowthCohortView>() + 7);
  if ( v44 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<GrowthCohortView>());
    v44 = v43[7];
  }
  v45 = *(_QWORD *)(v44 + 16);
  if ( (*(_WORD *)(v45 + 309) & 1) == 0 )
    v45 = sub_CEE008(*(long double *)&v42);
  if ( *(_DWORD *)(v45 + 228) == 0 )
    v42 = j_il2cpp_runtime_class_init(*(long double *)&v42);
  v46 = *(_QWORD *)(v43[7] + 16LL);
  if ( (*(_WORD *)(v46 + 309) & 1) == 0 )
    v46 = sub_CEE008(*(long double *)&v42);
  v47 = *(Cordon_Domain_GrowthCohortView_array ***)(v46 + 184);
  v48 = *v47;
  this->fields.growthCohorts = *v47;
  sub_CB6AC8(&this->fields.growthCohorts, v48);
  v49 = (Cordon_Domain_Ecology_AdaptiveLoadMonitor_o *)sub_CB6D70(Cordon.Domain.Ecology.AdaptiveLoadMonitor_TypeInfo);
  Cordon.Domain.Ecology.AdaptiveLoadMonitor$$.ctor(v49, nullptr);
  this->fields._adaptiveLoadMonitor = v49;
  sub_CB6AC8(&this->fields._adaptiveLoadMonitor, v49);
  v50 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<Npc>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor_22494504(
    v50,
    256,
    (const MethodInfo_1573D28 *)Method$System.Collections.Generic.List<Npc>..ctor()_33190552);
  this->fields.alifeGroupCandidates = (System_Collections_Generic_List_Npc__o *)v50;
  sub_CB6AC8(&this->fields.alifeGroupCandidates, v50);
  v51 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor(
    v51,
    (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>..ctor());
  this->fields.alifeGroupMembership = (System_Collections_Generic_Dictionary_Npc__GameWorld_ALifeGroupMember__o *)v51;
  sub_CB6AC8(&this->fields.alifeGroupMembership, v51);
  v52 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>_TypeInfo);
  System.Collections.Generic.Dictionary<ValueTuple<object, int, int>, object>$$.ctor(
    v52,
    (const MethodInfo_185C4D0 *)Method$System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>..ctor());
  this->fields.alifeGroupBuckets = (System_Collections_Generic_Dictionary_ValueTuple_string__int__int___GameWorld_ALifePatrolGroup__o *)v52;
  sub_CB6AC8(&this->fields.alifeGroupBuckets, v52);
  v53 = (System_Runtime_CompilerServices_ConditionalWeakTable_TKey__TValue__o *)sub_CB6D70(System.Runtime.CompilerServices.ConditionalWeakTable<Npc, GameWorld.ALifeTerritoryRoute>_TypeInfo);
  System.Runtime.CompilerServices.ConditionalWeakTable<object, object>$$.ctor(
    v53,
    (const MethodInfo_18446AC *)Method$System.Runtime.CompilerServices.ConditionalWeakTable<Npc, GameWorld.ALifeTerritoryRoute>..ctor());
  this->fields.alifeRoutes = (System_Runtime_CompilerServices_ConditionalWeakTable_Npc__GameWorld_ALifeTerritoryRoute__o *)v53;
  sub_CB6AC8(&this->fields.alifeRoutes, v53);
  this->fields.lastForecastCheckUtc = -1;
  v54 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, double>_TypeInfo);
  System.Collections.Generic.Dictionary<object, double>$$.ctor(
    v54,
    (const MethodInfo_1371EE0 *)Method$System.Collections.Generic.Dictionary<string, double>..ctor());
  this->fields.auctionBrowsers = (System_Collections_Generic_Dictionary_string__double__o *)v54;
  *(__n128 *)&v55 = sub_CB6AC8(&this->fields.auctionBrowsers, v54);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v56 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v55);
    v56 = System.StringComparer_TypeInfo;
  }
  v57 = (System_Collections_Generic_IEqualityComparer_TKey__o *)v56->static_fields->s_ordinal;
  v58 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>_TypeInfo);
  System.Collections.Generic.Dictionary<object, ValueTuple<long, object>>$$.ctor_25690020(
    v58,
    v57,
    (const MethodInfo_187FFA4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>..ctor());
  this->fields.circulationTemplateCache = (System_Collections_Generic_Dictionary_string__ValueTuple_long__FactionServiceTemplateView_____o *)v58;
  sub_CB6AC8(&this->fields.circulationTemplateCache, v58);
  v59 = System.Collections.Generic.Dictionary<string, FactionSupplyState>_TypeInfo;
  this->fields.nextServiceCheckUtc = -1;
  v60 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(v59);
  System.Collections.Generic.Dictionary<object, object>$$.ctor(
    v60,
    (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>..ctor());
  this->fields.checkedAmmoSupply = (System_Collections_Generic_Dictionary_string__FactionSupplyState__o *)v60;
  sub_CB6AC8(&this->fields.checkedAmmoSupply, v60);
  v61 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>_TypeInfo);
  System.Collections.Generic.Dictionary<object, ValueTuple<object, double>>$$.ctor(
    v61,
    (const MethodInfo_1882A20 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>..ctor());
  this->fields.tradeBrowsers = (System_Collections_Generic_Dictionary_string__ValueTuple_string__double___o *)v61;
  sub_CB6AC8(&this->fields.tradeBrowsers, v61);
  v62 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, double>_TypeInfo);
  System.Collections.Generic.Dictionary<object, double>$$.ctor(
    v62,
    (const MethodInfo_1371EE0 *)Method$System.Collections.Generic.Dictionary<string, double>..ctor());
  this->fields.bankBrowsers = (System_Collections_Generic_Dictionary_string__double__o *)v62;
  *(__n128 *)&v63 = sub_CB6AC8(&this->fields.bankBrowsers, v62);
  v64 = (unsigned __int8)byte_207662D;
  this->fields.factionAchievementTick = -100;
  if ( v64 == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v65 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v63);
    v65 = System.StringComparer_TypeInfo;
  }
  v66 = (System_Collections_Generic_IEqualityComparer_TKey__o *)v65->static_fields->s_ordinal;
  v67 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, double>_TypeInfo);
  System.Collections.Generic.Dictionary<object, double>$$.ctor_20389644(
    v67,
    v66,
    (const MethodInfo_1371F0C *)Method$System.Collections.Generic.Dictionary<string, double>..ctor()_33176160);
  this->fields.achievementActionUntil = (System_Collections_Generic_Dictionary_string__double__o *)v67;
  sub_CB6AC8(&this->fields.achievementActionUntil, v67);
  v68 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>_TypeInfo);
  System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$.ctor(
    v68,
    (const MethodInfo_1366EA0 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>..ctor());
  this->fields.careerRituals = (System_Collections_Generic_Dictionary_string__ValueTuple_string__string__double__double__int___o *)v68;
  *(__n128 *)&v69 = sub_CB6AC8(&this->fields.careerRituals, v68);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v70 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v69);
    v70 = System.StringComparer_TypeInfo;
  }
  v71 = (System_Collections_Generic_IEqualityComparer_TKey__o *)v70->static_fields->s_ordinal;
  v72 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, string>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor_20434160(
    v72,
    v71,
    (const MethodInfo_137CCF0 *)Method$System.Collections.Generic.Dictionary<string, string>..ctor()_33177888);
  this->fields.workshopEffectCache = (System_Collections_Generic_Dictionary_string__string__o *)v72;
  sub_CB6AC8(&this->fields.workshopEffectCache, v72);
  v73 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, string>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor(
    v73,
    (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, string>..ctor());
  this->fields.openedWarehouses = (System_Collections_Generic_Dictionary_string__string__o *)v73;
  sub_CB6AC8(&this->fields.openedWarehouses, v73);
  EnvironmentVariable = System.Environment$$GetEnvironmentVariable((System_String_o *)StringLiteral_2092, nullptr);
  v75 = System.String$$op_Equality(EnvironmentVariable, (System_String_o *)StringLiteral_1344, nullptr);
  v77 = (unsigned __int8)byte_207662D;
  this->fields.FactionSpecializationsEnabled = v75;
  if ( v77 == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v78 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v76);
    v78 = System.StringComparer_TypeInfo;
  }
  v79 = (System_Collections_Generic_IEqualityComparer_TKey__o *)v78->static_fields->s_ordinal;
  v80 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, string>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor_20434160(
    v80,
    v79,
    (const MethodInfo_137CCF0 *)Method$System.Collections.Generic.Dictionary<string, string>..ctor()_33177888);
  this->fields.territoryLandmarkIds = (System_Collections_Generic_Dictionary_string__string__o *)v80;
  *(__n128 *)&v81 = sub_CB6AC8(&this->fields.territoryLandmarkIds, v80);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v82 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v81);
    v82 = System.StringComparer_TypeInfo;
  }
  v83 = (System_Collections_Generic_IEqualityComparer_TKey__o *)v82->static_fields->s_ordinal;
  v84 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, string>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor_20434160(
    v84,
    v83,
    (const MethodInfo_137CCF0 *)Method$System.Collections.Generic.Dictionary<string, string>..ctor()_33177888);
  this->fields.traderLandmarkIds = (System_Collections_Generic_Dictionary_string__string__o *)v84;
  sub_CB6AC8(&this->fields.traderLandmarkIds, v84);
  v85 = System.Collections.Generic.Dictionary<string, ArtifactBeltEffects>_TypeInfo;
  this->fields.rankingTick = -100;
  v86 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(v85);
  System.Collections.Generic.Dictionary<object, ArtifactBeltEffects>$$.ctor(
    v86,
    (const MethodInfo_1369C58 *)Method$System.Collections.Generic.Dictionary<string, ArtifactBeltEffects>..ctor());
  this->fields.artifactBeltBank = (System_Collections_Generic_Dictionary_string__ArtifactBeltEffects__o *)v86;
  sub_CB6AC8(&this->fields.artifactBeltBank, v86);
  v87 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>_TypeInfo);
  System.Collections.Generic.Dictionary<object, ValueTuple<object, double, int>>$$.ctor(
    v87,
    (const MethodInfo_188AA5C *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>..ctor());
  this->fields.heldArtifactPoses = (System_Collections_Generic_Dictionary_string__ValueTuple_string__double__int___o *)v87;
  *(__n128 *)&v88 = sub_CB6AC8(&this->fields.heldArtifactPoses, v87);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v89 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v88);
    v89 = System.StringComparer_TypeInfo;
  }
  v90 = (System_Collections_Generic_IEqualityComparer_T__o *)v89->static_fields->s_ordinal;
  v91 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor_21647936(
    v91,
    v90,
    (const MethodInfo_14A5240 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184968);
  this->fields.mutantLootTables = (System_Collections_Generic_HashSet_string__o *)v91;
  sub_CB6AC8(&this->fields.mutantLootTables, v91);
  v92 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>_TypeInfo);
  System.Collections.Generic.Dictionary<object, ValueTuple<Point, float>>$$.ctor(
    v92,
    (const MethodInfo_1887F58 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>..ctor());
  this->fields.nativeVisualHeights = (System_Collections_Generic_Dictionary_string__ValueTuple_Point__float___o *)v92;
  sub_CB6AC8(&this->fields.nativeVisualHeights, v92);
  v93 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, string>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor(
    v93,
    (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, string>..ctor());
  this->fields.questRewardLabels = (System_Collections_Generic_Dictionary_string__string__o *)v93;
  sub_CB6AC8(&this->fields.questRewardLabels, v93);
  v94 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, MutantProfile>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor(
    v94,
    (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>..ctor());
  this->fields.tunedMutants = (System_Collections_Generic_Dictionary_string__MutantProfile__o *)v94;
  sub_CB6AC8(&this->fields.tunedMutants, v94);
  v95 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>_TypeInfo);
  System.Collections.Generic.Dictionary<object, ValueTuple<object, object>>$$.ctor(
    v95,
    (const MethodInfo_18854BC *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>..ctor());
  this->fields.baseTechnicianSites = (System_Collections_Generic_Dictionary_string__ValueTuple_string__TraderDef___o *)v95;
  sub_CB6AC8(&this->fields.baseTechnicianSites, v95);
  v96 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, double>_TypeInfo);
  System.Collections.Generic.Dictionary<object, double>$$.ctor(
    v96,
    (const MethodInfo_1371EE0 *)Method$System.Collections.Generic.Dictionary<string, double>..ctor());
  this->fields.lastDoorFit = (System_Collections_Generic_Dictionary_string__double__o *)v96;
  sub_CB6AC8(&this->fields.lastDoorFit, v96);
  this->fields.lastDoorFitGlobal = -100.0;
  v97 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, GameWorld.CampPose>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor(
    v97,
    (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>..ctor());
  this->fields.campPoses = (System_Collections_Generic_Dictionary_string__GameWorld_CampPose__o *)v97;
  sub_CB6AC8(&this->fields.campPoses, v97);
  v98 = System.Collections.Generic.Dictionary<string, double>_TypeInfo;
  this->fields.nextFacilityProductionUtc = -1;
  v99 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(v98);
  System.Collections.Generic.Dictionary<object, double>$$.ctor(
    v99,
    (const MethodInfo_1371EE0 *)Method$System.Collections.Generic.Dictionary<string, double>..ctor());
  this->fields.baseShelterPreviewAt = (System_Collections_Generic_Dictionary_string__double__o *)v99;
  sub_CB6AC8(&this->fields.baseShelterPreviewAt, v99);
  this->fields.lastBaseShelterSurvey = -100.0;
  System.Object$$.ctor((Il2CppObject *)this, nullptr);
  v486 = (Cordon_Domain_GameWorld___c__DisplayClass133_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass133_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass133_0$$.ctor`(v486, nullptr);
  data = (__int64)content;
  this->fields.deferFounderCampfires = deferFounderCampfires;
  if ( content == nullptr )
    goto LABEL_492;
  data = (__int64)Cordon.Domain.Content$$Copy(content, nullptr);
  if ( data == 0 )
    goto LABEL_492;
  v489 = (Cordon_Domain_Content_o *)data;
  v103 = (__int64 *)(data + 128);
  v102 = *(System_Collections_Generic_IEnumerable_TSource__o **)(data + 128);
  v104 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v101 = j_il2cpp_runtime_class_init(v101);
    v104 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v104->static_fields;
  _9__133_0 = (System_Func_TSource__TResult__o *)static_fields->__9__133_0;
  if ( _9__133_0 == nullptr )
  {
    if ( *(&v104->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v101);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v107 = static_fields->__9;
    _9__133_0 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<AnomalyDef, AnomalyDef>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__133_0, v107, `Method$Cordon.Domain.GameWorld.<>c.<.ctor>b__133_0()`, 0);
    v108 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v108->__9__133_0 = (System_Func_AnomalyDef__AnomalyDef__o *)_9__133_0;
    sub_CB6AC8(&v108->__9__133_0, _9__133_0);
  }
  v109 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v102,
                                                                _9__133_0,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<AnomalyDef, AnomalyDef>());
  v110 = System.Linq.Enumerable$$ToArray<object>(
           v109,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AnomalyDef>());
  v489->fields.anomalies = (Cordon_Domain_AnomalyDef_array *)v110;
  sub_CB6AC8(v103, v110);
  v111 = (Cordon_Domain_Catalog_o *)sub_CB6D70(Cordon.Domain.Catalog_TypeInfo);
  Cordon.Domain.Catalog$$.ctor(v111, v489, nullptr);
  this->fields.Catalog = v111;
  p_Catalog = &this->fields.Catalog;
  sub_CB6AC8(&this->fields.Catalog, v111);
  Cordon.Domain.GameWorld$$InitializeMutantLootTables(this, v113);
  _9__133_1 = utcClock;
  if ( utcClock == nullptr )
  {
    v116 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v114 = j_il2cpp_runtime_class_init(v114);
      v116 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v117 = v116->static_fields;
    _9__133_1 = v117->__9__133_1;
    if ( _9__133_1 == nullptr )
    {
      if ( *(&v116->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v114);
        v117 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v118 = v117->__9;
      _9__133_1 = (System_Func_long__o *)sub_CB6D70(System.Func<long>_TypeInfo);
      System.Func<long>$$.ctor(_9__133_1, v118, `Method$Cordon.Domain.GameWorld.<>c.<.ctor>b__133_1()`, 0);
      v119 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      v119->__9__133_1 = _9__133_1;
      sub_CB6AC8(&v119->__9__133_1, _9__133_1);
    }
  }
  v120 = this;
  this->fields.merchantClock = _9__133_1;
  sub_CB6AC8(&this->fields.merchantClock, _9__133_1);
  v121 = saved;
  if ( saved == nullptr )
  {
    v121 = (Cordon_Domain_WorldState_o *)sub_CB6D70(Cordon.Domain.WorldState_TypeInfo);
    Cordon.Domain.WorldState$$.ctor(v121, nullptr);
    if ( v121 == nullptr )
      goto LABEL_492;
    v120 = this;
    v121->fields.contentVersion = v489->fields.version;
  }
  v120->fields.State = v121;
  p_State = (Cordon_Domain_Content_o *)&v120->fields.State;
  v124 = sub_CB6AC8(p_State, v121);
  klass = p_State->klass;
  v492 = p_State;
  if ( p_State->klass == nullptr )
    goto LABEL_492;
  p_instance_size = (System_Collections_Generic_List_object__o **)&klass->_2.instance_size;
  if ( klass->_2.instance_size == 0u && klass->_2.actualSize == 0u )
  {
    v127 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<ChatMessage>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v127,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<ChatMessage>..ctor());
    *p_instance_size = v127;
    v124 = sub_CB6AC8(p_instance_size, v127);
    klass = p_State->klass;
    if ( p_State->klass == nullptr )
      goto LABEL_492;
  }
  events = klass->_1.events;
  p_events = (System_Collections_Generic_Dictionary_object__object__o **)&klass->_1.events;
  if ( events == nullptr )
  {
    v130 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, SurfacePose>_TypeInfo);
    System.Collections.Generic.Dictionary<object, object>$$.ctor(
      v130,
      (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>..ctor());
    *p_events = v130;
    v124 = sub_CB6AC8(p_events, v130);
  }
  if ( configure != nullptr )
    ((void (__fastcall *)(intptr_t, Cordon_Domain_GameWorld_o *, intptr_t, long double))configure->fields.invoke_impl)(
      configure->fields.method_code,
      this,
      configure->fields.method,
      *(long double *)&v124);
  Cordon.Domain.GameWorld$$RetireLegacyWarehouse(this, v123);
  Cordon.Domain.GameWorld$$RestoreNaturalFieldPositions(this, v131);
  Cordon.Domain.GameWorld$$InitializeMutantTuning(this, v132);
  Cordon.Domain.GameWorld$$InitializeDeathDropSettings(this, v133);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_492;
  if ( State->fields.lootChances == nullptr )
  {
    v136 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<LootChanceOverride>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v136,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<LootChanceOverride>..ctor());
    State->fields.lootChances = (System_Collections_Generic_List_LootChanceOverride__o *)v136;
    v134 = sub_CB6AC8(&State->fields.lootChances, v136);
    State = (Cordon_Domain_WorldState_o *)v492->klass;
    if ( v492->klass == nullptr )
      goto LABEL_492;
  }
  if ( State->fields.schemaVersion != 1 || State->fields.contentVersion != v489->fields.version )
  {
    v480 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v481 = (System_InvalidOperationException_o *)sub_CB6D70(v480);
    v482 = (System_String_o *)sub_CB6B30(&StringLiteral_3233);
    System.InvalidOperationException$$.ctor_27416484(v481, v482, nullptr);
    v483 = sub_CB6B30(&Method$Cordon.Domain.GameWorld..ctor());
    sub_CB6C44(v481, v483);
  }
  if ( saved != nullptr )
    goto LABEL_96;
  relations = v489->fields.relations;
  if ( relations == nullptr )
    goto LABEL_492;
  max_length = relations->max_length;
  if ( max_length >= 1 )
  {
    v258 = 0;
    while ( v258 < max_length )
    {
      if ( v492->klass == nullptr )
        goto LABEL_492;
      rgctx_data = (System_Collections_Generic_List_object__o *)v492->klass[1].rgctx_data;
      v260 = relations->m_Items[v258];
      v261 = (Cordon_Domain_RelationDef_o *)sub_CB6D70(Cordon.Domain.RelationDef_TypeInfo);
      Cordon.Domain.RelationDef$$.ctor(v261, nullptr);
      if ( v260 == nullptr )
        goto LABEL_492;
      if ( v261 == nullptr )
        goto LABEL_492;
      a = v260->fields.a;
      v261->fields.a = a;
      sub_CB6AC8(&v261->fields, a);
      b = v260->fields.b;
      v261->fields.b = b;
      sub_CB6AC8(&v261->fields.b, b);
      relation = v260->fields.relation;
      v261->fields.relation = relation;
      sub_CB6AC8(&v261->fields.relation, relation);
      if ( rgctx_data == nullptr )
        goto LABEL_492;
      items = rgctx_data->fields._items;
      v266 = Method$System.Collections.Generic.List<RelationDef>.Add();
      ++rgctx_data->fields._version;
      if ( items == nullptr )
        goto LABEL_492;
      size = rgctx_data->fields._size;
      if ( (unsigned int)size >= LODWORD(items->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          rgctx_data,
          (Il2CppObject *)v261,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v266[4] + 192LL) + 112LL));
      }
      else
      {
        v268 = &items->obj.klass + size;
        rgctx_data->fields._size = size + 1;
        v268[4] = (Il2CppClass *)v261;
        v134 = sub_CB6AC8(v268 + 4, v261);
      }
      max_length = relations->max_length;
      if ( (int)++v258 >= max_length )
        goto LABEL_261;
    }
LABEL_505:
    sub_CB6D88(data);
  }
LABEL_261:
  factions = v489->fields.factions;
  if ( factions == nullptr )
    goto LABEL_492;
  v270 = factions->max_length;
  if ( v270 >= 1 )
  {
    v271 = 0;
    while ( (unsigned int)v271 < v270 )
    {
      if ( v492->klass == nullptr )
        goto LABEL_492;
      v272 = factions->m_Items[v271];
      if ( v272 == nullptr )
        goto LABEL_492;
      data = (__int64)v492->klass[2]._1.byval_arg.data;
      if ( data == 0 )
        goto LABEL_492;
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)data,
        (Il2CppObject *)v272->fields.id,
        0,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      v270 = factions->max_length;
      if ( (int)++v271 >= v270 )
        goto LABEL_269;
    }
    goto LABEL_505;
  }
LABEL_269:
  territories = v489->fields.territories;
  if ( territories == nullptr )
    goto LABEL_492;
  v274 = territories->max_length;
  if ( v274 >= 1 )
  {
    v275 = 0;
    while ( v275 < v274 )
    {
      if ( v492->klass == nullptr )
        goto LABEL_492;
      v276 = (System_Collections_Generic_List_object__o *)v492->klass[1].static_fields;
      v277 = territories->m_Items[v275];
      v278 = (Cordon_Domain_Territory_o *)sub_CB6D70(Cordon.Domain.Territory_TypeInfo);
      Cordon.Domain.Territory$$.ctor(v278, nullptr);
      if ( v277 == nullptr )
        goto LABEL_492;
      if ( v278 == nullptr )
        goto LABEL_492;
      id = v277->fields.id;
      v278->fields.id = id;
      sub_CB6AC8(&v278->fields, id);
      owner = v277->fields.owner;
      v278->fields.owner = owner;
      sub_CB6AC8(&v278->fields.owner, owner);
      if ( v276 == nullptr )
        goto LABEL_492;
      v281 = v276->fields._items;
      v282 = Method$System.Collections.Generic.List<Territory>.Add();
      ++v276->fields._version;
      if ( v281 == nullptr )
        goto LABEL_492;
      v283 = v276->fields._size;
      if ( (unsigned int)v283 >= LODWORD(v281->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          v276,
          (Il2CppObject *)v278,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v282[4] + 192LL) + 112LL));
      }
      else
      {
        v284 = &v281->obj.klass + v283;
        v276->fields._size = v283 + 1;
        v284[4] = (Il2CppClass *)v278;
        v134 = sub_CB6AC8(v284 + 4, v278);
      }
      v274 = territories->max_length;
      if ( (int)++v275 >= v274 )
        goto LABEL_282;
    }
    goto LABEL_505;
  }
LABEL_282:
  v285 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v489->fields.npcs;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v134 = j_il2cpp_runtime_class_init(*(long double *)&v134);
    v285 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v287 = v285->static_fields;
  _9__133_3 = (System_Func_TSource__bool__o *)v287->__9__133_3;
  if ( _9__133_3 == nullptr )
  {
    if ( *(&v285->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v134);
      v287 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v289 = v287->__9;
    _9__133_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NpcDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__133_3, v289, `Method$Cordon.Domain.GameWorld.<>c.<.ctor>b__133_3()`, 0);
    v290 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v290->__9__133_3 = (System_Func_NpcDef__bool__o *)_9__133_3;
    sub_CB6AC8(&v290->__9__133_3, _9__133_3);
  }
  data = (__int64)System.Linq.Enumerable$$Where<object>(
                    npcs,
                    _9__133_3,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NpcDef>());
  if ( data == 0 )
    goto LABEL_492;
  v291 = *(_QWORD *)data;
  v292 = data;
  v293 = *(unsigned __int16 *)(*(_QWORD *)data + 302LL);
  if ( *(_WORD *)(*(_QWORD *)data + 302LL) != 0 )
  {
    v294 = (int *)(*(_QWORD *)(v291 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_NpcDef__c **)v294 - 1) != System.Collections.Generic.IEnumerable<NpcDef>_TypeInfo )
    {
      --v293;
      v294 += 4;
      if ( v293 == 0 )
        goto LABEL_293;
    }
    v295 = v291 + 16LL * *v294 + 312;
  }
  else
  {
LABEL_293:
    v295 = sub_CEE33C(data, System.Collections.Generic.IEnumerable<NpcDef>_TypeInfo, 0);
  }
  v372 = (*(__int64 (__fastcall **)(__int64, _QWORD))v295)(v292, *(_QWORD *)(v295 + 8));
  v506 = v372;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v506;
  if ( v372 == 0 )
LABEL_411:
    sub_CB6D80(v372);
  v373 = v372;
  while ( 1 )
  {
    v374 = *(_QWORD *)v373;
    v375 = *(unsigned __int16 *)(*(_QWORD *)v373 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v373 + 302LL) != 0 )
    {
      v376 = (int *)(*(_QWORD *)(v374 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v376 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v375;
        v376 += 4;
        if ( v375 == 0 )
          goto LABEL_392;
      }
      v377 = v374 + 16LL * *v376 + 312;
    }
    else
    {
LABEL_392:
      v377 = sub_CEE33C(v373, System.Collections.IEnumerator_TypeInfo, 0);
    }
    data = (*(__int64 (__fastcall **)(__int64, _QWORD))v377)(v373, *(_QWORD *)(v377 + 8));
    if ( (data & 1) == 0 )
      break;
    v378 = v506;
    if ( v506 == 0 )
      sub_CB6D80(data);
    v379 = *(_QWORD *)v506;
    v380 = *(unsigned __int16 *)(*(_QWORD *)v506 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v506 + 302LL) != 0 )
    {
      v381 = (int *)(*(_QWORD *)(v379 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_NpcDef__c **)v381 - 1) != System.Collections.Generic.IEnumerator<NpcDef>_TypeInfo )
      {
        --v380;
        v381 += 4;
        if ( v380 == 0 )
          goto LABEL_400;
      }
      v382 = v379 + 16LL * *v381 + 312;
    }
    else
    {
LABEL_400:
      v382 = sub_CEE33C(v506, System.Collections.Generic.IEnumerator<NpcDef>_TypeInfo, 0);
    }
    v383 = (*(__int64 (__fastcall **)(__int64, _QWORD))v382)(v378, *(_QWORD *)(v382 + 8));
    if ( v492->klass == nullptr )
      sub_CB6D80(v383);
    v384 = v383;
    implementedInterfaces = (System_Collections_Generic_List_object__o *)v492->klass[1]._1.implementedInterfaces;
    v386 = sub_CB6D70(Cordon.Domain.Npc_TypeInfo);
    Cordon.Domain.Npc$$.ctor((Cordon_Domain_Npc_o *)v386, nullptr);
    if ( v384 == 0 )
      sub_CB6D80(v387);
    if ( v386 == 0 )
      sub_CB6D80(v387);
    v388 = *(_QWORD *)(v384 + 16);
    *(_QWORD *)(v386 + 16) = v388;
    sub_CB6AC8(v386 + 16, v388);
    v389 = *(_QWORD *)(v384 + 16);
    *(_QWORD *)(v386 + 24) = v389;
    sub_CB6AC8(v386 + 24, v389);
    *(_QWORD *)(v386 + 48) = *(_QWORD *)(v384 + 104);
    *(_DWORD *)(v386 + 56) = *(_DWORD *)(v384 + 76);
    if ( implementedInterfaces == nullptr
      || (v391 = implementedInterfaces->fields._items,
          v392 = Method$System.Collections.Generic.List<Npc>.Add(),
          ++implementedInterfaces->fields._version,
          v391 == nullptr) )
    {
      sub_CB6D80(v390);
    }
    v393 = implementedInterfaces->fields._size;
    if ( (unsigned int)v393 >= LODWORD(v391->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        implementedInterfaces,
        (Il2CppObject *)v386,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v392[4] + 192LL) + 112LL));
    }
    else
    {
      v394 = &v391->obj.klass + v393;
      implementedInterfaces->fields._size = v393 + 1;
      v394[4] = (Il2CppClass *)v386;
      sub_CB6AC8(v394 + 4, v386);
    }
    v373 = v506;
    if ( v506 == 0 )
      goto LABEL_411;
  }
  v395 = v506;
  if ( v506 != 0 )
  {
    v396 = *(_QWORD *)v506;
    v397 = *(unsigned __int16 *)(*(_QWORD *)v506 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v506 + 302LL) != 0 )
    {
      v398 = (int *)(*(_QWORD *)(v396 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v398 - 1) != System.IDisposable_TypeInfo )
      {
        --v397;
        v398 += 4;
        if ( v397 == 0 )
          goto LABEL_417;
      }
      v399 = v396 + 16LL * *v398 + 312;
    }
    else
    {
LABEL_417:
      v399 = sub_CEE33C(v506, System.IDisposable_TypeInfo, 0);
    }
    data = (*(__int64 (__fastcall **)(__int64, _QWORD))v399)(v395, *(_QWORD *)(v399 + 8));
  }
  v453 = *v103;
  if ( *v103 == 0 )
    goto LABEL_492;
  v454 = *(_DWORD *)(v453 + 24);
  if ( v454 >= 1 )
  {
    v455 = 0;
    while ( v455 < v454 )
    {
      if ( v492->klass == nullptr )
        goto LABEL_492;
      unity_user_data = (System_Collections_Generic_List_object__o *)v492->klass[1]._2.unity_user_data;
      v457 = *(_QWORD *)(v453 + 8LL * (int)v455 + 32);
      v458 = (Cordon_Domain_Anomaly_o *)sub_CB6D70(Cordon.Domain.Anomaly_TypeInfo);
      Cordon.Domain.Anomaly$$.ctor(v458, nullptr);
      if ( v457 == 0 )
        goto LABEL_492;
      if ( v458 == nullptr )
        goto LABEL_492;
      v459 = *(System_String_o **)(v457 + 16);
      v458->fields.id = v459;
      sub_CB6AC8(&v458->fields, v459);
      if ( unity_user_data == nullptr )
        goto LABEL_492;
      v460 = unity_user_data->fields._items;
      v461 = Method$System.Collections.Generic.List<Anomaly>.Add();
      ++unity_user_data->fields._version;
      if ( v460 == nullptr )
        goto LABEL_492;
      v462 = unity_user_data->fields._size;
      if ( (unsigned int)v462 >= LODWORD(v460->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          unity_user_data,
          (Il2CppObject *)v458,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v461[4] + 192LL) + 112LL));
      }
      else
      {
        v463 = &v460->obj.klass + v462;
        unity_user_data->fields._size = v462 + 1;
        v463[4] = (Il2CppClass *)v458;
        sub_CB6AC8(v463 + 4, v458);
      }
      v454 = *(_DWORD *)(v453 + 24);
      if ( (int)++v455 >= v454 )
        goto LABEL_470;
    }
    goto LABEL_505;
  }
LABEL_470:
  traders = v489->fields.traders;
  if ( traders == nullptr )
    goto LABEL_492;
  v465 = traders->max_length;
  if ( v465 >= 1 )
  {
    v466 = 0;
    while ( 1 )
    {
      if ( v466 >= v465 )
        goto LABEL_505;
      v467 = traders->m_Items[v466];
      v468 = (Cordon_Domain_TraderStock_o *)sub_CB6D70(Cordon.Domain.TraderStock_TypeInfo);
      Cordon.Domain.TraderStock$$.ctor(v468, nullptr);
      if ( v467 == nullptr )
        goto LABEL_492;
      if ( v468 == nullptr )
        goto LABEL_492;
      v469 = v467->fields.id;
      v468->fields.traderId = v469;
      sub_CB6AC8(&v468->fields, v469);
      stock = v467->fields.stock;
      if ( stock == nullptr )
        goto LABEL_492;
      v471 = stock->max_length;
      if ( (int)v471 >= 1 )
        break;
LABEL_484:
      if ( v492->klass == nullptr )
        goto LABEL_492;
      data = *(_QWORD *)&v492->klass[1]._2.element_size;
      if ( data == 0 )
        goto LABEL_492;
      v476 = *(_QWORD *)(data + 16);
      v477 = Method$System.Collections.Generic.List<TraderStock>.Add();
      ++*(_DWORD *)(data + 28);
      if ( v476 == 0 )
        goto LABEL_492;
      v478 = *(int *)(data + 24);
      if ( (unsigned int)v478 >= *(_DWORD *)(v476 + 24) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          (System_Collections_Generic_List_object__o *)data,
          (Il2CppObject *)v468,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v477[4] + 192LL) + 112LL));
      }
      else
      {
        v479 = v476 + 8 * v478;
        *(_DWORD *)(data + 24) = v478 + 1;
        *(_QWORD *)(v479 + 32) = v468;
        sub_CB6AC8(v479 + 32, v468);
      }
      v465 = traders->max_length;
      if ( (int)++v466 >= v465 )
        goto LABEL_96;
    }
    v472 = 0;
    while ( v472 < (unsigned int)v471 )
    {
      if ( *p_Catalog == nullptr )
        goto LABEL_492;
      data = (__int64)(*p_Catalog)->fields.Items;
      if ( data == 0 )
        goto LABEL_492;
      v473 = (Il2CppObject *)stock->m_Items[v472];
      counts = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v468->fields.counts;
      v475 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
               (System_Collections_Generic_Dictionary_object__object__o *)data,
               v473,
               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      data = Cordon.Domain.EconomyRules$$StockCap(v467, (Cordon_Domain_ItemDef_o *)v475, nullptr);
      if ( counts == nullptr )
        goto LABEL_492;
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        counts,
        v473,
        data,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      LODWORD(v471) = stock->max_length;
      if ( (__int64)++v472 >= (int)v471 )
        goto LABEL_484;
    }
    goto LABEL_505;
  }
LABEL_96:
  caches = v489->fields.caches;
  if ( caches == nullptr )
    goto LABEL_492;
  if ( SLODWORD(caches->max_length) >= 1 )
  {
    v138 = 0;
    do
    {
      v139 = (Cordon_Domain_GameWorld___c__DisplayClass133_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass133_1_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass133_1$$.ctor`(v139, nullptr);
      if ( v138 >= LODWORD(caches->max_length) )
        goto LABEL_505;
      if ( v139 == nullptr )
        goto LABEL_492;
      v140 = caches->m_Items[v138];
      v139->fields.c = v140;
      p_c = &v139->fields.c;
      sub_CB6AC8(&v139->fields, v140);
      if ( v492->klass == nullptr )
        goto LABEL_492;
      interfaceOffsets = (System_Collections_Generic_IEnumerable_TSource__o *)v492->klass[1]._1.interfaceOffsets;
      v143 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v143,
        v139,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_1.<.ctor>b__4()`,
        0);
      data = System.Linq.Enumerable$$Any<object>_19928772(
               interfaceOffsets,
               v143,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Container>());
      if ( (data & 1) == 0 )
      {
        v144 = sub_CB6D70(Cordon.Domain.Container_TypeInfo);
        Cordon.Domain.Container$$.ctor((Cordon_Domain_Container_o *)v144, nullptr);
        if ( *p_c == nullptr )
          goto LABEL_492;
        if ( v144 == 0 )
          goto LABEL_492;
        v145 = (*p_c)->fields.id;
        *(_QWORD *)(v144 + 16) = v145;
        sub_CB6AC8(v144 + 16, v145);
        if ( *p_c == nullptr )
          goto LABEL_492;
        name = (*p_c)->fields.name;
        *(_QWORD *)(v144 + 24) = name;
        sub_CB6AC8(v144 + 24, name);
        if ( *p_c == nullptr )
          goto LABEL_492;
        v147 = System.String$$Concat((System_String_o *)StringLiteral_7112, (*p_c)->fields.id, nullptr);
        *(_QWORD *)(v144 + 32) = v147;
        sub_CB6AC8(v144 + 32, v147);
        if ( *p_c == nullptr )
          goto LABEL_492;
        *(Cordon_Domain_Point_o *)(v144 + 40) = (*p_c)->fields.position;
        Cordon.Domain.GameWorld$$FillWorldCache(this, (Cordon_Domain_Container_o *)v144, *p_c, v148);
        v149 = this->fields.State;
        if ( v149 == nullptr )
          goto LABEL_492;
        data = (__int64)v149->fields.containers;
        if ( data == 0 )
          goto LABEL_492;
        v150 = *(_QWORD *)(data + 16);
        ++*(_DWORD *)(data + 28);
        if ( v150 == 0 )
          goto LABEL_492;
        v151 = *(int *)(data + 24);
        if ( (unsigned int)v151 >= *(_DWORD *)(v150 + 24) )
        {
          System.Collections.Generic.List<object>$$AddWithResize(
            (System_Collections_Generic_List_object__o *)data,
            (Il2CppObject *)v144,
            *(const MethodInfo_1574508 **)(*(_QWORD *)(*((_QWORD *)Method$System.Collections.Generic.List<Container>.Add()
                                                       + 4)
                                                     + 192LL)
                                         + 112LL));
        }
        else
        {
          v152 = v150 + 8 * v151;
          *(_DWORD *)(data + 24) = v151 + 1;
          *(_QWORD *)(v152 + 32) = v144;
          sub_CB6AC8(v152 + 32, v144);
        }
      }
    }
    while ( (__int64)++v138 < SLODWORD(caches->max_length) );
  }
  if ( v492->klass == nullptr )
    goto LABEL_492;
  data = (__int64)v492->klass[1]._1.interfaceOffsets;
  if ( data == 0 )
    goto LABEL_492;
  v153 = (const MethodInfo_13EC89C **)&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext();
  v154 = &`Cordon.Domain.GameWorld.<>c__DisplayClass133_2_TypeInfo`;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v493,
    (System_Collections_Generic_List_object__o *)data,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Container>.GetEnumerator());
  v505 = v493;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v505;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(&v505, *v153) )
  {
    v155 = (Cordon_Domain_GameWorld___c__DisplayClass133_2_o *)sub_CB6D70(*v154);
    `Cordon.Domain.GameWorld.<>c__DisplayClass133_2$$.ctor`(v155, nullptr);
    if ( v155 == nullptr )
      sub_CB6D80(v156);
    current = v505.fields._current;
    v155->fields.box = (Cordon_Domain_Container_o *)v505.fields._current;
    p_fields = &v155->fields;
    sub_CB6AC8(&v155->fields, current);
    if ( v155->fields.box == nullptr )
      sub_CB6D80(v159);
    source = v155->fields.box->fields.source;
    if ( source == nullptr )
      sub_CB6D80(0);
    if ( System.String$$StartsWith(source, (System_String_o *)StringLiteral_7112, nullptr) )
    {
      box = p_fields->box;
      if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v161);
      v163 = Cordon.Domain.JunkMarketRules$$UsefulCache(box, nullptr);
      if ( !v163 )
      {
        if ( p_fields->box == nullptr )
          sub_CB6D80(v163);
        if ( p_fields->box->fields.refillAt <= 0.0 )
        {
          if ( *p_Catalog == nullptr )
            sub_CB6D80(v163);
          v164 = (*p_Catalog)->fields.Content;
          if ( v164 == nullptr )
            sub_CB6D80(v163);
          v165 = (System_Collections_Generic_IEnumerable_TSource__o *)v164->fields.caches;
          v166 = v153;
          v167 = v154;
          v168 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<CacheDef, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v168,
            v155,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_2.<.ctor>b__5()`,
            0);
          v169 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                   v165,
                   v168,
                   (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<CacheDef>());
          v154 = v167;
          v153 = v166;
          if ( v169 != nullptr )
          {
            if ( v492->klass == nullptr )
              sub_CB6D80(v169);
            v171 = p_fields->box;
            v172 = *(double *)&v492->klass->_2.token;
            v174 = Cordon.Domain.GameWorld$$CacheRespawnDelay(this, (Cordon_Domain_CacheDef_o *)v169, v170);
            if ( v171 == nullptr )
              sub_CB6D80(v173);
            v171->fields.refillAt = v172 + v174;
          }
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v505,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
  if ( *p_Catalog == nullptr )
    goto LABEL_492;
  data = (__int64)(*p_Catalog)->fields.Traders;
  if ( data == 0 )
    goto LABEL_492;
  data = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Values(
                    (System_Collections_Generic_Dictionary_object__object__o *)data,
                    (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
  if ( data == 0 )
    goto LABEL_492;
  System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
    (System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)&v493,
    (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)data,
    (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, TraderDef>.GetEnumerator());
  v504 = (System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o)v493;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v504;
  while ( System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
            &v504,
            (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.MoveNext()) )
  {
    v175 = (Cordon_Domain_GameWorld___c__DisplayClass133_3_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass133_3_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass133_3$$.ctor`(v175, nullptr);
    if ( v175 == nullptr )
      sub_CB6D80(v176);
    currentValue = v504.fields._currentValue;
    v175->fields.definition = (Cordon_Domain_TraderDef_o *)v504.fields._currentValue;
    v178 = &v175->fields;
    sub_CB6AC8(&v175->fields, currentValue);
    if ( v492->klass == nullptr )
      sub_CB6D80(v179);
    v180 = *(System_Collections_Generic_IEnumerable_TSource__o **)&v492->klass[1]._2.element_size;
    v181 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderStock, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v181,
      v175,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_3.<.ctor>b__6()`,
      0);
    if ( !System.Linq.Enumerable$$Any<object>_19928772(
            v180,
            v181,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<TraderStock>()) )
    {
      v182 = (Cordon_Domain_TraderStock_o *)sub_CB6D70(Cordon.Domain.TraderStock_TypeInfo);
      Cordon.Domain.TraderStock$$.ctor(v182, nullptr);
      if ( v178->definition == nullptr )
        sub_CB6D80(v183);
      if ( v182 == nullptr )
        sub_CB6D80(v183);
      v184 = v178->definition->fields.id;
      v182->fields.traderId = v184;
      sub_CB6AC8(&v182->fields, v184);
      if ( v178->definition == nullptr )
        sub_CB6D80(v185);
      v186 = v178->definition->fields.stock;
      if ( v186 == nullptr )
        sub_CB6D80(v185);
      v187 = v186->max_length;
      if ( (int)v187 >= 1 )
      {
        v188 = 0;
        do
        {
          if ( v188 >= (unsigned int)v187 )
            sub_CB6D88(v185);
          if ( *p_Catalog == nullptr )
            sub_CB6D80(v185);
          v189 = (System_Collections_Generic_Dictionary_object__object__o *)(*p_Catalog)->fields.Items;
          if ( v189 == nullptr )
            sub_CB6D80(0);
          v190 = (Il2CppObject *)v186->m_Items[v188];
          v191 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v182->fields.counts;
          definition = v178->definition;
          v193 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                   v189,
                   v190,
                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          v194 = Cordon.Domain.EconomyRules$$StockCap(definition, (Cordon_Domain_ItemDef_o *)v193, nullptr);
          if ( v191 == nullptr )
            sub_CB6D80(v194);
          System.Collections.Generic.Dictionary<object, int>$$set_Item(
            v191,
            v190,
            v194,
            (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
          LODWORD(v187) = v186->max_length;
          ++v188;
        }
        while ( (__int64)v188 < (int)v187 );
      }
      if ( v492->klass == nullptr )
        sub_CB6D80(v185);
      v195 = *(System_Collections_Generic_List_object__o **)&v492->klass[1]._2.element_size;
      if ( v195 == nullptr
        || (v196 = v195->fields._items,
            v197 = Method$System.Collections.Generic.List<TraderStock>.Add(),
            ++v195->fields._version,
            v196 == nullptr) )
      {
        sub_CB6D80(v195);
      }
      v198 = v195->fields._size;
      if ( (unsigned int)v198 >= LODWORD(v196->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          v195,
          (Il2CppObject *)v182,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v197[4] + 192LL) + 112LL));
      }
      else
      {
        v199 = &v196->obj.klass + v198;
        v195->fields._size = v198 + 1;
        v199[4] = (Il2CppClass *)v182;
        sub_CB6AC8(v199 + 4, v182);
      }
    }
  }
  System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
    &v504,
    (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.Dispose());
  if ( v492->klass == nullptr )
    goto LABEL_492;
  data = *(_QWORD *)&v492->klass[1]._2.element_size;
  if ( data == 0 )
    goto LABEL_492;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v493,
    (System_Collections_Generic_List_object__o *)data,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
  v503 = v493;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v503;
  while ( 1 )
  {
    v200 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v503,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    if ( !v200 )
      break;
    if ( *p_Catalog == nullptr )
      sub_CB6D80(v200);
    v201 = v503.fields._current;
    if ( v503.fields._current == nullptr )
      sub_CB6D80(v200);
    v202 = (System_Collections_Generic_Dictionary_object__object__o *)(*p_Catalog)->fields.Traders;
    if ( v202 == nullptr )
      sub_CB6D80(0);
    v203 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             v202,
             (Il2CppObject *)v503.fields._current[1].klass,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    monitor = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v201[1].monitor;
    if ( monitor == nullptr )
      sub_CB6D80(0);
    v205 = System.Collections.Generic.Dictionary<object, int>$$get_Keys(
             monitor,
             (const MethodInfo_1375010 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
    v206 = System.Linq.Enumerable$$ToArray<object>(
             (System_Collections_Generic_IEnumerable_TSource__o *)v205,
             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
    v207 = v206;
    if ( v206 == nullptr )
      sub_CB6D80(0);
    v208 = v206->max_length;
    if ( (int)v208 >= 1 )
    {
      v209 = 0;
      do
      {
        if ( v209 >= (unsigned int)v208 )
          sub_CB6D88(v206);
        if ( v203 == nullptr )
          sub_CB6D80(v206);
        v210 = v207->m_Items[v209];
        v206 = (System_Object_array *)System.Linq.Enumerable$$Contains<object>(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v203[3].klass,
                                        v210,
                                        (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
        if ( ((unsigned __int8)v206 & 1) == 0 )
        {
          v211 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v201[1].monitor;
          if ( v211 == nullptr )
            sub_CB6D80(0);
          v206 = (System_Object_array *)System.Collections.Generic.Dictionary<object, int>$$Remove(
                                          v211,
                                          v210,
                                          (const MethodInfo_13766D4 *)Method$System.Collections.Generic.Dictionary<string, int>.Remove());
        }
        LODWORD(v208) = v207->max_length;
        ++v209;
      }
      while ( (__int64)v209 < (int)v208 );
    }
    if ( v203 == nullptr )
      sub_CB6D80(v206);
    v212 = v203[3].klass;
    if ( v212 == nullptr )
      sub_CB6D80(v206);
    namespaze = v212->_1.namespaze;
    if ( (int)namespaze >= 1 )
    {
      v214 = 0;
      do
      {
        if ( v214 >= (unsigned int)namespaze )
          sub_CB6D88(v206);
        v215 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v201[1].monitor;
        if ( v215 == nullptr )
          sub_CB6D80(0);
        v216 = *((Il2CppObject **)&v212->_1.byval_arg.data + v214);
        v206 = (System_Object_array *)System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                                        v215,
                                        v216,
                                        (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
        if ( ((unsigned __int8)v206 & 1) == 0 )
        {
          if ( *p_Catalog == nullptr )
            sub_CB6D80(v206);
          v217 = (System_Collections_Generic_Dictionary_object__object__o *)(*p_Catalog)->fields.Items;
          if ( v217 == nullptr )
            sub_CB6D80(0);
          v218 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v201[1].monitor;
          v219 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                   v217,
                   v216,
                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          v220 = Cordon.Domain.EconomyRules$$StockCap(
                   (Cordon_Domain_TraderDef_o *)v203,
                   (Cordon_Domain_ItemDef_o *)v219,
                   nullptr);
          if ( v218 == nullptr )
            sub_CB6D80(v220);
          System.Collections.Generic.Dictionary<object, int>$$set_Item(
            v218,
            v216,
            v220,
            (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
        }
        LODWORD(namespaze) = v212->_1.namespaze;
        ++v214;
      }
      while ( (__int64)v214 < (int)namespaze );
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v503,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
  if ( v492->klass == nullptr )
    goto LABEL_492;
  data = (__int64)v492->klass[1]._1.implementedInterfaces;
  if ( data == 0 )
    goto LABEL_492;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v493,
    (System_Collections_Generic_List_object__o *)data,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
  v502 = v493;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v502;
  while ( 1 )
  {
    v221 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v502,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    if ( !v221 )
      break;
    v222 = v502.fields._current;
    if ( v502.fields._current == nullptr )
      sub_CB6D80(v221);
    if ( *(float *)&v502.fields._current[3].monitor > 0.0 )
    {
      if ( *p_Catalog == nullptr )
        sub_CB6D80(v221);
      v223 = (System_Collections_Generic_Dictionary_object__object__o *)(*p_Catalog)->fields.Npcs;
      if ( v223 == nullptr )
        sub_CB6D80(0);
      v224 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
               v223,
               (Il2CppObject *)v502.fields._current[1].monitor,
               &value,
               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
      if ( v224 )
      {
        if ( *p_Catalog == nullptr )
          sub_CB6D80(v224);
        if ( value == nullptr )
          sub_CB6D80(v224);
        Mutants = (System_Collections_Generic_Dictionary_object__object__o *)(*p_Catalog)->fields.Mutants;
        if ( Mutants == nullptr )
          sub_CB6D80(0);
        if ( value[4].klass != nullptr )
          v226 = value[4].klass;
        else
          v226 = (Il2CppClass *)StringLiteral_1;
        v227 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                 Mutants,
                 (Il2CppObject *)v226,
                 &v500,
                 (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
        if ( v227 )
        {
          if ( v500 == nullptr )
            sub_CB6D80(v227);
          if ( System.String$$op_Equality(
                 (System_String_o *)v500[1].monitor,
                 (System_String_o *)StringLiteral_10189,
                 nullptr) )
          {
            v229 = *(float *)&v222[3].monitor;
            *(float *)&v230 = Cordon.Domain.GameWorld$$ScaledMutantHealth(
                                this,
                                (Cordon_Domain_NpcDef_o *)value,
                                (int32_t)v222[5].monitor,
                                v228);
            v231 = *(float *)&v230;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v230);
            *(float *)&v222[3].monitor = System.Math$$Min_27420968(v229, v231, nullptr);
          }
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v502,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
  data = Cordon.Domain.GameWorld$$get_TieredEcology(this, v232);
  if ( (data & 1) != 0 )
  {
    v234 = v492->klass;
    if ( v492->klass == nullptr )
      goto LABEL_492;
    if ( LODWORD(v234->_1.declaringType) == 0 )
    {
      data = (__int64)v234[1]._1.implementedInterfaces;
      if ( data == 0 )
        goto LABEL_492;
      System.Collections.Generic.List<object>$$GetEnumerator(
        &v493,
        (System_Collections_Generic_List_object__o *)data,
        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
      v502 = v493;
      v493.fields._list = nullptr;
      *(_QWORD *)&v493.fields._index = &v502;
      while ( 1 )
      {
        v235 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                 &v502,
                 (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
        if ( !v235 )
          break;
        v236 = v502.fields._current;
        if ( v502.fields._current == nullptr )
          sub_CB6D80(v235);
        if ( *(float *)&v502.fields._current[3].monitor > 0.0 )
        {
          if ( *p_Catalog == nullptr )
            sub_CB6D80(v235);
          v237 = (System_Collections_Generic_Dictionary_object__object__o *)(*p_Catalog)->fields.Npcs;
          if ( v237 == nullptr )
            sub_CB6D80(0);
          v238 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                   v237,
                   (Il2CppObject *)v502.fields._current[1].monitor,
                   &v499,
                   (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
          if ( v238 )
          {
            if ( *p_Catalog == nullptr )
              sub_CB6D80(v238);
            if ( v499 == nullptr )
              sub_CB6D80(v238);
            v239 = (System_Collections_Generic_Dictionary_object__object__o *)(*p_Catalog)->fields.Mutants;
            if ( v239 == nullptr )
              sub_CB6D80(0);
            if ( v499[4].klass != nullptr )
              v240 = v499[4].klass;
            else
              v240 = (Il2CppClass *)StringLiteral_1;
            if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                   v239,
                   (Il2CppObject *)v240,
                   &v498,
                   (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue()) )
            {
              IsElite = Cordon.Domain.EliteMutantRules$$IsElite((Cordon_Domain_MutantProfile_o *)v498, nullptr);
              if ( IsElite )
              {
                if ( v498 == nullptr )
                  sub_CB6D80(IsElite);
                v243 = Cordon.Domain.GameWorld$$MutantOverride(this, (System_String_o *)v498[1].klass, v242);
                if ( v243 == nullptr || v243->fields.health < 1.0 )
                {
                  if ( v499 == nullptr )
                    sub_CB6D80(v243);
                  v245 = Cordon.Domain.TesterWorldRules$$MutantHealth(
                           (Cordon_Domain_MutantProfile_o *)v498,
                           *((float *)&v499[4].monitor + 1),
                           nullptr);
                  if ( v498 == nullptr )
                    sub_CB6D80(v244);
                  v246 = v245;
                  v248 = Cordon.Domain.MutantSpawnRules$$Tier((System_String_o *)v498[1].klass, nullptr);
                  v250 = (int)v236[5].monitor;
                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                    *(__n128 *)&v249 = j_il2cpp_runtime_class_init(v249);
                  if ( v248 == 2 )
                    v251 = 30;
                  else
                    v251 = 20;
                  if ( v248 == 3 )
                    v252 = 35;
                  else
                    v252 = v251;
                  if ( saved != nullptr )
                  {
                    v253 = *(float *)&v236[3].monitor;
                    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v249);
                    v254 = v253
                         / System.Math$$Max_27420736(
                             1.0,
                             (float)(v246 * (float)(v250 * v252 / 20 + 100)) / 100.0,
                             nullptr);
                    v255 = System.Math$$Min_27420968(1.0, v254, nullptr);
                  }
                  else
                  {
                    v255 = 1.0;
                  }
                  *(float *)&v236[3].monitor = v255
                                             * Cordon.Domain.GameWorld$$ScaledMutantHealth(
                                                 this,
                                                 (Cordon_Domain_NpcDef_o *)v499,
                                                 (int32_t)v236[5].monitor,
                                                 v247);
                }
              }
            }
          }
        }
      }
      System.Collections.Generic.List.Enumerator<object>$$Dispose(
        &v502,
        (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
      if ( v492->klass == nullptr )
        goto LABEL_492;
      LODWORD(v492->klass->_1.declaringType) = 1;
    }
  }
  Cordon.Domain.GameWorld$$ArchivePausedLaunchers(this, v233);
  v296 = this->fields.State;
  if ( v296 == nullptr )
    goto LABEL_492;
  data = (__int64)v296->fields.players;
  if ( data == 0 )
    goto LABEL_492;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v493,
    (System_Collections_Generic_List_object__o *)data,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v497 = v493;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v497;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v497,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    v297 = (Cordon_Domain_GameWorld___c__DisplayClass133_4_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass133_4_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass133_4$$.ctor`(v297, nullptr);
    if ( v297 == nullptr )
      sub_CB6D80(v298);
    v299 = v497.fields._current;
    v297->fields.p = (Cordon_Domain_Player_o *)v497.fields._current;
    v300 = &v297->fields;
    sub_CB6AC8(&v297->fields, v299);
    if ( v297->fields.p == nullptr )
      sub_CB6D80(v301);
    bag = v297->fields.p->fields.bag;
    if ( bag == nullptr )
      sub_CB6D80(v301);
    v303 = (System_Collections_Generic_List_object__o *)bag->fields.items;
    v304 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
    v305 = System.Predicate<object>$$.ctor(
             v304,
             v297,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_4.<.ctor>b__7()`,
             0);
    if ( v303 == nullptr )
      sub_CB6D80(v305);
    v306 = System.Collections.Generic.List<object>$$Find(
             v303,
             v304,
             (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
    if ( v306 != nullptr )
    {
      if ( *p_Catalog == nullptr )
        sub_CB6D80(v306);
      v307 = (System_Collections_Generic_Dictionary_object__object__o *)(*p_Catalog)->fields.Items;
      if ( v307 == nullptr )
        sub_CB6D80(v306);
      v308 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
               v307,
               (Il2CppObject *)v306[1].monitor,
               &v496,
               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
      if ( v308 )
      {
        if ( v496 == nullptr )
          sub_CB6D80(v308);
        if ( LOBYTE(v496[14].monitor) != 0 )
        {
          p = v300->p;
          if ( v300->p == nullptr )
            sub_CB6D80(0);
          v310 = StringLiteral_1;
          p->fields.weapon = (System_String_o *)StringLiteral_1;
          sub_CB6AC8(&p->fields.weapon, v310);
          v312 = v300->p;
          if ( v300->p == nullptr )
            sub_CB6D80(v311);
          v312->fields.weaponHolstered = true;
          v313 = StringLiteral_1;
          v312->fields.reloadWeapon = (System_String_o *)StringLiteral_1;
          sub_CB6AC8(&v312->fields.reloadWeapon, v313);
          if ( v300->p == nullptr )
            sub_CB6D80(v314);
          v300->p->fields.reloadUntil = 0.0;
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v497,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  if ( *p_Catalog == nullptr )
    goto LABEL_492;
  data = (__int64)(*p_Catalog)->fields.Factions;
  if ( data == 0 )
    goto LABEL_492;
  v315 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
           (System_Collections_Generic_Dictionary_object__object__o *)data,
           (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
  v316 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v316, this, `Method$Cordon.Domain.GameWorld.<.ctor>b__133_2()`, 0);
  v317 = (System_Collections_Generic_IEnumerable_T__o *)System.Linq.Enumerable$$Where<object>(
                                                          (System_Collections_Generic_IEnumerable_TSource__o *)v315,
                                                          v316,
                                                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  v318 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor_21648032(
    v318,
    v317,
    (const MethodInfo_14A52A0 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
  if ( v486 == nullptr )
    goto LABEL_492;
  v486->fields.addedFactions = (System_Collections_Generic_HashSet_string__o *)v318;
  v319 = (System_Collections_Generic_HashSet_T__o **)&v486->fields;
  sub_CB6AC8(&v486->fields, v318);
  data = (__int64)v486->fields.addedFactions;
  if ( data == 0 )
    goto LABEL_492;
  System.Collections.Generic.HashSet<object>$$GetEnumerator(
    (System_Collections_Generic_HashSet_Enumerator_T__o *)&v493,
    (System_Collections_Generic_HashSet_T__o *)data,
    (const MethodInfo_14A5C8C *)Method$System.Collections.Generic.HashSet<string>.GetEnumerator());
  v495 = (System_Collections_Generic_HashSet_Enumerator_T__o)v493;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v495;
  while ( 1 )
  {
    v320 = System.Collections.Generic.HashSet.Enumerator<object>$$MoveNext(
             &v495,
             (const MethodInfo_13EC308 *)Method$System.Collections.Generic.HashSet.Enumerator<string>.MoveNext());
    if ( !v320 )
      break;
    if ( v492->klass == nullptr )
      sub_CB6D80(v320);
    v321 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v492->klass[2]._1.byval_arg.data;
    if ( v321 == nullptr )
      sub_CB6D80(0);
    System.Collections.Generic.Dictionary<object, int>$$set_Item(
      v321,
      v495.fields._current,
      0,
      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  }
  System.Collections.Generic.HashSet.Enumerator<object>$$Dispose(
    &v495,
    (const MethodInfo_13EC304 *)Method$System.Collections.Generic.HashSet.Enumerator<string>.Dispose());
  if ( v492->klass == nullptr )
    goto LABEL_492;
  data = (__int64)v492->klass[1]._1.methods;
  if ( data == 0 )
    goto LABEL_492;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v493,
    (System_Collections_Generic_List_object__o *)data,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v497 = v493;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v497,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    if ( *v319 == nullptr )
      sub_CB6D80(0);
    v322 = v497.fields._current;
    System.Collections.Generic.HashSet<object>$$GetEnumerator(
      (System_Collections_Generic_HashSet_Enumerator_T__o *)&v493,
      *v319,
      (const MethodInfo_14A5C8C *)Method$System.Collections.Generic.HashSet<string>.GetEnumerator());
    v323 = *(_OWORD *)&v493.fields._list;
    v493.fields._list = nullptr;
    *(_QWORD *)&v493.fields._index = &v495;
    *(_OWORD *)&v495.fields._set = v323;
    v495.fields._current = v493.fields._current;
    while ( 1 )
    {
      v324 = System.Collections.Generic.HashSet.Enumerator<object>$$MoveNext(
               &v495,
               (const MethodInfo_13EC308 *)Method$System.Collections.Generic.HashSet.Enumerator<string>.MoveNext());
      if ( !v324 )
        break;
      if ( v322 == nullptr )
        sub_CB6D80(v324);
      v325 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v322[49].klass;
      if ( v325 == nullptr )
        sub_CB6D80(0);
      v326 = v495.fields._current;
      if ( !System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
              v325,
              v495.fields._current,
              (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey()) )
      {
        v327 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v322[49].klass;
        if ( v327 == nullptr )
          sub_CB6D80(0);
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          v327,
          v326,
          0,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      }
    }
    System.Collections.Generic.HashSet.Enumerator<object>$$Dispose(
      &v495,
      (const MethodInfo_13EC304 *)Method$System.Collections.Generic.HashSet.Enumerator<string>.Dispose());
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v497,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v328 = (System_Collections_Generic_IEnumerable_TSource__o *)v489->fields.relations;
  _9__8 = (System_Func_TSource__bool__o *)v486->fields.__9__8;
  if ( _9__8 == nullptr )
  {
    _9__8 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<RelationDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__8,
      v486,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_0.<.ctor>b__8()`,
      0);
    v486->fields.__9__8 = (System_Func_RelationDef__bool__o *)_9__8;
    sub_CB6AC8(&v486->fields.__9__8, _9__8);
  }
  data = (__int64)System.Linq.Enumerable$$Where<object>(
                    v328,
                    _9__8,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<RelationDef>());
  if ( data == 0 )
    goto LABEL_492;
  v330 = *(_QWORD *)data;
  v331 = data;
  v332 = *(unsigned __int16 *)(*(_QWORD *)data + 302LL);
  if ( *(_WORD *)(*(_QWORD *)data + 302LL) != 0 )
  {
    v333 = (int *)(*(_QWORD *)(v330 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_RelationDef__c **)v333 - 1) != System.Collections.Generic.IEnumerable<RelationDef>_TypeInfo )
    {
      --v332;
      v333 += 4;
      if ( v332 == 0 )
        goto LABEL_346;
    }
    v334 = v330 + 16LL * *v333 + 312;
  }
  else
  {
LABEL_346:
    v334 = sub_CEE33C(data, System.Collections.Generic.IEnumerable<RelationDef>_TypeInfo, 0);
  }
  v335 = (*(__int64 (__fastcall **)(__int64, _QWORD))v334)(v331, *(_QWORD *)(v334 + 8));
  v494 = v335;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v494;
  if ( v335 == 0 )
LABEL_378:
    sub_CB6D80(v335);
  v336 = v335;
  while ( 1 )
  {
    v337 = *(_QWORD *)v336;
    v338 = *(unsigned __int16 *)(*(_QWORD *)v336 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v336 + 302LL) != 0 )
    {
      v339 = (int *)(*(_QWORD *)(v337 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v339 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v338;
        v339 += 4;
        if ( v338 == 0 )
          goto LABEL_354;
      }
      v340 = v337 + 16LL * *v339 + 312;
    }
    else
    {
LABEL_354:
      v340 = sub_CEE33C(v336, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v340)(v336, *(_QWORD *)(v340 + 8)) & 1) == 0 )
      break;
    v342 = (Cordon_Domain_GameWorld___c__DisplayClass133_5_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass133_5_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass133_5$$.ctor`(v342, nullptr);
    v344 = v494;
    if ( v494 == 0 )
      sub_CB6D80(v343);
    v345 = *(_QWORD *)v494;
    v346 = *(unsigned __int16 *)(*(_QWORD *)v494 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v494 + 302LL) != 0 )
    {
      v347 = (int *)(*(_QWORD *)(v345 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_RelationDef__c **)v347 - 1) != System.Collections.Generic.IEnumerator<RelationDef>_TypeInfo )
      {
        --v346;
        v347 += 4;
        if ( v346 == 0 )
          goto LABEL_362;
      }
      v348 = v345 + 16LL * *v347 + 312;
    }
    else
    {
LABEL_362:
      v348 = sub_CEE33C(v494, System.Collections.Generic.IEnumerator<RelationDef>_TypeInfo, 0);
    }
    v349 = (*(__int64 (__fastcall **)(__int64, _QWORD))v348)(v344, *(_QWORD *)(v348 + 8));
    if ( v342 == nullptr )
      sub_CB6D80(v349);
    v342->fields.rel = (Cordon_Domain_RelationDef_o *)v349;
    v350 = &v342->fields;
    sub_CB6AC8(&v342->fields, v349);
    if ( v492->klass == nullptr )
      sub_CB6D80(v351);
    v352 = (System_Collections_Generic_IEnumerable_TSource__o *)v492->klass[1].rgctx_data;
    v353 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<RelationDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v353,
      v342,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass133_5.<.ctor>b__9()`,
      0);
    v335 = System.Linq.Enumerable$$Any<object>_19928772(
             v352,
             v353,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<RelationDef>());
    if ( (v335 & 1) == 0 )
    {
      if ( v492->klass == nullptr )
        sub_CB6D80(v335);
      v354 = (System_Collections_Generic_List_object__o *)v492->klass[1].rgctx_data;
      v355 = (Cordon_Domain_RelationDef_o *)sub_CB6D70(Cordon.Domain.RelationDef_TypeInfo);
      Cordon.Domain.RelationDef$$.ctor(v355, nullptr);
      if ( v350->rel == nullptr )
        sub_CB6D80(v356);
      if ( v355 == nullptr )
        sub_CB6D80(v356);
      v357 = v350->rel->fields.a;
      v355->fields.a = v357;
      sub_CB6AC8(&v355->fields, v357);
      if ( v350->rel == nullptr )
        sub_CB6D80(v358);
      v359 = v350->rel->fields.b;
      v355->fields.b = v359;
      sub_CB6AC8(&v355->fields.b, v359);
      if ( v350->rel == nullptr )
        sub_CB6D80(v360);
      v361 = v350->rel->fields.relation;
      v355->fields.relation = v361;
      sub_CB6AC8(&v355->fields.relation, v361);
      if ( v354 == nullptr
        || (v363 = v354->fields._items,
            v364 = Method$System.Collections.Generic.List<RelationDef>.Add(),
            ++v354->fields._version,
            v363 == nullptr) )
      {
        sub_CB6D80(v362);
      }
      v365 = v354->fields._size;
      if ( (unsigned int)v365 >= LODWORD(v363->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          v354,
          (Il2CppObject *)v355,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v364[4] + 192LL) + 112LL));
      }
      else
      {
        v366 = &v363->obj.klass + v365;
        v354->fields._size = v365 + 1;
        v366[4] = (Il2CppClass *)v355;
        sub_CB6AC8(v366 + 4, v355);
      }
    }
    v336 = v494;
    if ( v494 == 0 )
      goto LABEL_378;
  }
  v367 = v494;
  if ( v494 != 0 )
  {
    v368 = *(_QWORD *)v494;
    v369 = *(unsigned __int16 *)(*(_QWORD *)v494 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v494 + 302LL) != 0 )
    {
      v370 = (int *)(*(_QWORD *)(v368 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v370 - 1) != System.IDisposable_TypeInfo )
      {
        --v369;
        v370 += 4;
        if ( v369 == 0 )
          goto LABEL_384;
      }
      v371 = v368 + 16LL * *v370 + 312;
    }
    else
    {
LABEL_384:
      v371 = sub_CEE33C(v494, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v371)(v367, *(_QWORD *)(v371 + 8));
  }
  Cordon.Domain.GameWorld$$InitializeTemporaryNeutrality(this, saved != nullptr, v341);
  v401 = this->fields.State;
  if ( v401 == nullptr )
    goto LABEL_492;
  if ( v401->fields.nativeZones == nullptr )
  {
    p_nativeZones = &v401->fields.nativeZones;
    v403 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<NativeZone>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v403,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<NativeZone>..ctor());
    *p_nativeZones = v403;
    sub_CB6AC8(p_nativeZones, v403);
  }
  Cordon.Domain.GameWorld$$InitializePublicReputation(this, v400);
  Cordon.Domain.GameWorld$$InitializeFactionSpecializations(this, v404);
  v405 = this->fields.State;
  if ( v405 == nullptr )
    goto LABEL_492;
  data = (__int64)v405->fields.players;
  if ( data == 0 )
    goto LABEL_492;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v493,
    (System_Collections_Generic_List_object__o *)data,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v497 = v493;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v497;
  while ( 1 )
  {
    v406 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v497,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v406 )
      break;
    v408 = (Cordon_Domain_Player_o *)v497.fields._current;
    if ( v497.fields._current == nullptr )
      sub_CB6D80(v406);
    if ( v497.fields._current[46].klass == nullptr )
    {
      v409 = (Cordon_Domain_ConsumableBuffs_o *)sub_CB6D70(Cordon.Domain.ConsumableBuffs_TypeInfo);
      Cordon.Domain.ConsumableBuffs$$.ctor(v409, nullptr);
      v408->fields.consumableBuffs = v409;
      sub_CB6AC8(&v408->fields.consumableBuffs, v409);
    }
    Cordon.Domain.GameWorld$$InitializeSpecialization((Cordon_Domain_GameWorld_o *)v406, v408, v407);
    Cordon.Domain.GameWorld$$MigratePlayerSkills(this, v408, v410);
    Cordon.Domain.GameWorld$$NormalizeEquipment(this, v408, v411);
    if ( this->fields.FactionSpecializationsEnabled && Cordon.Domain.GameWorld$$get_TieredEcology(this, v412) )
    {
      Cordon.Domain.GameWorld$$RefreshSpecializationCarry(this, v408, true, v414);
    }
    else
    {
      v416 = v408->fields.bag;
      v418 = Cordon.Domain.GameWorld$$CarryLimit(this, v408, v413);
      if ( v416 == nullptr )
        sub_CB6D80(v417);
      v416->fields.maxWeight = v418;
    }
    v419 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v415);
    if ( v419 )
    {
      v421 = v408->fields.bag;
      if ( v421 == nullptr )
        sub_CB6D80(v419);
      v421->fields.maxSlots = 0x7FFFFFFF;
    }
    Cordon.Domain.GameWorld$$TickConsumables(this, v408, 0.0, v420);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v497,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  Cordon.Domain.GameWorld$$InitializeMerchantEconomy(this, v422);
  Cordon.Domain.GameWorld$$InitializeProduction(this, v423);
  Cordon.Domain.GameWorld$$InitializeNpcEconomy(this, v424);
  Cordon.Domain.GameWorld$$InitializeFactionStructure(this, v425);
  Cordon.Domain.GameWorld$$InitializeNovices(this, v426);
  Cordon.Domain.GameWorld$$InitializeWorkshop(this, v427);
  Cordon.Domain.GameWorld$$InitializeWorkshopParts(this, v428);
  Cordon.Domain.GameWorld$$InitializePersonalFarm(this, v429);
  Cordon.Domain.GameWorld$$InitializeFactionBases(this, v430);
  Cordon.Domain.GameWorld$$InitializeTradeCommerce(this, v431);
  Cordon.Domain.GameWorld$$InitializeWarehouseLevels(this, v432);
  Cordon.Domain.GameWorld$$InitializeTradeNotices(this, v433);
  Cordon.Domain.GameWorld$$InitializeFinance(this, v434);
  Cordon.Domain.GameWorld$$InitializeBaseBenefits(this, v435);
  Cordon.Domain.GameWorld$$InitializeFactionAchievements(this, v436);
  Cordon.Domain.GameWorld$$InitializeMilitaryService(this, v437);
  Cordon.Domain.GameWorld$$InitializeArtifactSites(this, false, v438);
  Cordon.Domain.GameWorld$$RepairRadiationArtifactSites(this, v439);
  Cordon.Domain.GameWorld$$InitializeEmissionSchedule(this, v440);
  Cordon.Domain.GameWorld$$InitializeLegacyCombatSave(this, v441);
  Cordon.Domain.GameWorld$$InitializePreciseEmissions(this, v442);
  Cordon.Domain.GameWorld$$InitializeZoneEventExpansion(this, v443);
  Cordon.Domain.GameWorld$$InitializeQuestCooldownReset(this, v444);
  Cordon.Domain.GameWorld$$InitializeAdaptiveSeason(this, v445);
  v447 = this->fields.State;
  if ( v447 == nullptr )
    goto LABEL_492;
  adaptive = v447->fields.adaptive;
  if ( adaptive == nullptr )
    goto LABEL_492;
  if ( adaptive->fields.detectorPriceSeverity < 0 )
  {
    v449 = (int)saved;
    if ( saved != nullptr )
    {
      if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v446) )
        v449 = 20;
      else
        v449 = 0;
    }
    adaptive->fields.detectorPriceSeverity = v449;
  }
  Cordon.Domain.GameWorld$$ValidateState(this, v446);
  v450 = this->fields.State;
  if ( v450 == nullptr || (data = (__int64)v450->fields.players) == 0 )
LABEL_492:
    sub_CB6D80(data);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v493,
    (System_Collections_Generic_List_object__o *)data,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v497 = v493;
  v493.fields._list = nullptr;
  *(_QWORD *)&v493.fields._index = &v497;
  while ( 1 )
  {
    v451 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v497,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v451 )
      break;
    v452 = v497.fields._current;
    if ( v497.fields._current == nullptr )
      sub_CB6D80(v451);
    v497.fields._current[10].klass = nullptr;
    LOBYTE(v452[15].klass) = 0;
    if ( v492->klass == nullptr )
      sub_CB6D80(v451);
    *(double *)&v452[13].monitor = *(double *)&v492->klass->_2.token + -30.0;
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v497,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
}

