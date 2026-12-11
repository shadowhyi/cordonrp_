// Function: ValidateState
// Signature: public void ValidateState() { }
// Resolved:  0x00FC578C (via va)
// Source:    RVA 0xFC578C, Offset 0xFC178C, VA 0xFC578C

void Cordon.Domain.GameWorld$$ValidateState(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass161_0_o *v3; // x19
  System_Collections_Generic_IEnumerable_TSource__o *surfacePoses; // x0
  const MethodInfo *v5; // x1
  long double v6; // q0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d8
  Cordon_Domain_WorldState_o *v9; // x8
  long double v10; // q0
  Cordon_Domain_WorldState_o *v11; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  Cordon_Domain_ResourceDemandLedger_o *resourceDemand; // x20
  Cordon_Domain_Catalog_o *Catalog; // x21
  const MethodInfo *v15; // x1
  const MethodInfo *v16; // x1
  const MethodInfo *v17; // x1
  const MethodInfo *v18; // x1
  const MethodInfo *v19; // x1
  const MethodInfo *v20; // x1
  const MethodInfo *v21; // x1
  const MethodInfo *v22; // x1
  const MethodInfo *v23; // x1
  const MethodInfo *v24; // x1
  const MethodInfo *v25; // x1
  const MethodInfo *v26; // x1
  const MethodInfo *v27; // x1
  const MethodInfo *v28; // x1
  const MethodInfo *v29; // x1
  long double v30; // q0
  Cordon_Domain_WorldState_o *v31; // x8
  double nextResourceRecoveryAt; // d8
  Cordon_Domain_WorldState_o *v33; // x8
  double nextMutantRotationAt; // d8
  Cordon_Domain_WorldState_o *v35; // x8
  double nextArtifactRotationAt; // d8
  Cordon_Domain_WorldState_o *v37; // x8
  double nextNaturalFindAt; // d8
  Cordon_Domain_WorldState_o *v39; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  Cordon_Domain_GameWorld___c_c *v41; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__161_0; // x21
  Cordon_Domain_GameWorld___c_o *v44; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v45; // x0
  long double v46; // q0
  Cordon_Domain_WorldState_o *v47; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v48; // x20
  Cordon_Domain_GameWorld___c_c *v49; // x0
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v51; // x8
  System_Func_TSource__TResult__o *_9__161_1; // x21
  Cordon_Domain_GameWorld___c_o *v53; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v54; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v55; // x0
  long double v56; // q0
  Cordon_Domain_WorldState_o *v57; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v58; // x20
  Cordon_Domain_GameWorld___c_c *v59; // x0
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v61; // x8
  System_Func_TSource__TResult__o *_9__161_2; // x21
  Cordon_Domain_GameWorld___c_o *v63; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v64; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v65; // x0
  long double v66; // q0
  Cordon_Domain_WorldState_o *v67; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v68; // x20
  Cordon_Domain_GameWorld___c_c *v69; // x0
  System_Collections_Generic_IEnumerable_TSource__o *corpses; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v71; // x8
  System_Func_TSource__TResult__o *_9__161_3; // x21
  Cordon_Domain_GameWorld___c_o *v73; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v74; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v75; // x0
  long double v76; // q0
  Cordon_Domain_WorldState_o *v77; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v78; // x20
  Cordon_Domain_GameWorld___c_c *v79; // x0
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v81; // x8
  System_Func_TSource__TResult__o *_9__161_4; // x21
  Cordon_Domain_GameWorld___c_o *v83; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v84; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v85; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v86; // x20
  const MethodInfo *v87; // x1
  System_Collections_Generic_IEnumerable_FactionBase__o *v88; // x0
  long double v89; // q0
  Cordon_Domain_GameWorld___c_c *v90; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v91; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v92; // x9
  System_Func_TSource__TResult__o *_9__161_5; // x21
  Cordon_Domain_GameWorld___c_o *v94; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v95; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v96; // x0
  System_Collections_Generic_IEnumerable_T__o *v97; // x20
  System_Collections_Generic_HashSet_T__o *v98; // x21
  Cordon_Domain_WorldState_o *v99; // x8
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v100; // x20
  System_Func_TSource__bool__o *_9__10; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v102; // x0
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *klass; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v104; // x20
  unsigned __int64 v105; // x19
  Cordon_Domain_WorldState_o *v106; // x8
  Cordon_Domain_WorldState_o *v107; // x8
  Il2CppObject *currentValue; // x29
  long double v110; // q0
  unsigned int monitor; // s8
  float v112; // s8
  unsigned int klass_high; // s8
  float v114; // s8
  unsigned int v115; // s8
  float v116; // s8
  __int64 v117; // x0
  System_InvalidOperationException_o *v118; // x21
  System_String_o *v119; // x0
  __int64 v120; // x0
  Cordon_Domain_GameWorld_o *v121; // x21
  System_Collections_Generic_HashSet_T__o *v122; // x24
  Cordon_Domain_WorldState_o *v123; // x8
  System_Collections_Generic_List_object__o *pausedItems; // x0
  long double v125; // q0
  Il2CppObject *current; // x20
  Il2CppObject **v127; // x8
  Cordon_Domain_GameWorld_c *v128; // x0
  __int64 v129; // x0
  System_Collections_Generic_HashSet_T__o *PausedLauncherIds; // x0
  _BOOL8 v131; // x0
  Cordon_Domain_Catalog_o *v132; // x9
  Il2CppObject **v133; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  _BOOL8 v135; // x0
  System_String_o **v136; // x8
  _BOOL8 IsNullOrEmpty; // x0
  Il2CppObject **v138; // x8
  __int64 v139; // x0
  System_InvalidOperationException_o *v140; // x22
  System_String_o *v141; // x0
  __int64 v142; // x0
  Cordon_Domain_WorldState_o *v143; // x8
  Cordon_Domain_GameWorld___c__DisplayClass161_1_o *v144; // x27
  __int64 v145; // x0
  Cordon_Domain_GameWorld___c__DisplayClass161_0_o **p_CS___8__locals1; // x26
  Il2CppObject *v147; // x1
  Cordon_Domain_Player_o **p_p; // x24
  __int64 v149; // x0
  _BOOL8 v150; // x0
  _BOOL8 v152; // x0
  Cordon_Domain_Catalog_o *v153; // x9
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  _BOOL8 v155; // x0
  long double v156; // q0
  Cordon_Domain_Player_o *v157; // x8
  float health; // s8
  Cordon_Domain_GameWorld_c *v159; // x0
  Cordon_Domain_Player_o *v160; // x8
  float v161; // s0
  double oasisUntil; // d8
  Cordon_Domain_GameWorld_c *v163; // x0
  double isolatorUntil; // d8
  Cordon_Domain_GameWorld_c *v165; // x0
  double beadsUntil; // d8
  Cordon_Domain_GameWorld_c *v167; // x0
  Cordon_Domain_GameWorld_c *v168; // x0
  long double v169; // q0
  Cordon_Domain_Player_o *v170; // x8
  Cordon_Domain_GameWorld_c *v171; // x28
  const char *namespaze; // x9
  unsigned __int64 v173; // x20
  unsigned int v174; // w8
  float v175; // s8
  Cordon_Domain_Catalog_o *v176; // x8
  System_Collections_Generic_Dictionary_object__object__o *v177; // x0
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v178; // x0
  _BOOL8 v179; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *reputation; // x0
  Il2CppObject *currentKey; // x28
  _BOOL8 v182; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v183; // x0
  __int64 v184; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v185; // x0
  __int64 v186; // x0
  System_InvalidOperationException_o *v187; // x28
  System_String_o *v188; // x0
  __int64 v189; // x0
  __int64 v190; // x0
  System_Collections_Generic_IEnumerable_TSource__o *codexKnown; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v192; // x0
  __int64 v193; // x0
  System_Collections_Generic_List_string__o *v194; // x28
  Cordon_Domain_GameWorld___c__DisplayClass161_0_o *v195; // x21
  System_Func_TSource__bool__o *_9__11; // x26
  const MethodInfo *v197; // x2
  Cordon_Domain_GameWorld_o *v198; // x0
  const MethodInfo *v199; // x2
  Cordon_Domain_GameWorld_o *v200; // x0
  const MethodInfo *v201; // x2
  const MethodInfo *v202; // x2
  __int64 v203; // x0
  long double v204; // q0
  Cordon_Domain_ProgressionState_o *progression; // x20
  _BOOL8 v206; // x0
  long double v207; // q0
  Cordon_Domain_FactionSpecializationState_o *factionSpecialization; // x20
  _BOOL8 v209; // x0
  Cordon_Domain_WorldState_o *v210; // x8
  Cordon_Domain_ConsumableBuffs_o *consumableBuffs; // x0
  _BOOL8 v212; // x0
  const MethodInfo *v213; // x1
  Cordon_Domain_Player_o *v214; // x8
  Cordon_Domain_Bag_o *bag; // x21
  _BOOL4 boostOverload; // w22
  _BOOL4 skillOverload; // w20
  Cordon_Domain_GameWorld_o *v218; // x26
  bool v219; // w0
  const MethodInfo *v220; // x5
  int v221; // w8
  int32_t v222; // w4
  __int64 v223; // x0
  const MethodInfo *v224; // x5
  __int64 v225; // x0
  _BOOL8 v226; // x0
  Cordon_Domain_Bag_o *v227; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v228; // x21
  System_Func_TSource__bool__o *v229; // x20
  _BOOL8 v230; // x0
  const MethodInfo *v231; // x2
  Cordon_Domain_Bag_o *v232; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v233; // x21
  System_Func_TSource__bool__o *v234; // x20
  Cordon_Domain_Player_o *v235; // x1
  System_String_array *artifactBelt; // x26
  int32_t v237; // w28
  System_Func_string__bool__o *v238; // x20
  System_String_array *v239; // x1
  _BOOL8 v240; // x0
  _BOOL8 v241; // x0
  Cordon_Domain_ItemDef_o *slot; // x0
  Cordon_Domain_ItemDef_o *v243; // x0
  _BOOL8 v244; // x0
  long double v245; // q0
  Cordon_Domain_ItemDef_o *v246; // x0
  System_Collections_Generic_IEnumerable_TSource__o *quests; // x26
  Cordon_Domain_GameWorld___c_c *v248; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v249; // x8
  System_Func_TSource__TResult__o *_9__161_15; // x28
  Cordon_Domain_GameWorld___c_o *v251; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v252; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v253; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v254; // x0
  __int64 v255; // x0
  System_Collections_Generic_List_object__o *v256; // x9
  _BOOL8 v257; // x0
  Cordon_Domain_Catalog_o *v258; // x8
  Il2CppObject *v259; // x26
  System_Collections_Generic_Dictionary_object__object__o *v260; // x0
  _BOOL8 v261; // x0
  long double v262; // q0
  Il2CppClass *v263; // x21
  _DWORD *v264; // x8
  Cordon_Domain_GameWorld___c_c *v265; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v266; // x8
  System_Func_int__bool__o *_9__161_18; // x9
  int v268; // w20
  System_Collections_Generic_IEnumerable_TSource__o *v269; // x10
  System_Collections_Generic_IEnumerable_TSource__o *v270; // x28
  System_Func_TSource__bool__o *v271; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v272; // x20
  System_Func_TSource__bool__o *v273; // x22
  Cordon_Domain_GameWorld___c_o *v274; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v275; // x0
  int v276; // w20
  int v277; // w20
  _BOOL8 v278; // x0
  long double v279; // q0
  int v280; // w20
  int v281; // w20
  int v282; // w20
  int v283; // w20
  Il2CppClass *v284; // x8
  __int64 v285; // x20
  Il2CppObject *v286; // x20
  _BOOL8 v287; // x0
  int v288; // w20
  __int64 v289; // x8
  Il2CppClass *v290; // x28
  int *v291; // x8
  System_Func_TSource__bool__o *v292; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v293; // x0
  __int64 v294; // x0
  long double v295; // q0
  Il2CppClass *v296; // x8
  Il2CppObject *v297; // x20
  _BOOL8 v298; // x0
  const MethodInfo *v299; // x3
  int v300; // w20
  Il2CppClass *v301; // x8
  int v302; // w20
  _BOOL8 v303; // x0
  Il2CppObject *v304; // x8
  unsigned int v305; // w21
  _DWORD *v306; // x8
  unsigned int v307; // w9
  __int64 v308; // x22
  int v309; // w20
  int v310; // w20
  Il2CppClass *v311; // x8
  Il2CppClass *v312; // x8
  long double v313; // q0
  System_Collections_Generic_List_Receipt__o *receipts; // x21
  int v315; // w20
  Cordon_Domain_GameWorld___c_c *v316; // x0
  System_Func_TSource__TResult__o *v317; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v318; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v319; // x8
  System_Func_Receipt__long__o *_9__161_16; // x9
  int v321; // w20
  System_Collections_Generic_IEnumerable_TSource__o *v322; // x10
  Cordon_Domain_GameWorld___c_o *v323; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v324; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v325; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v326; // x0
  __int64 v327; // x0
  System_Collections_Generic_List_Receipt__o *v328; // x24
  int v329; // w20
  System_Func_TSource__bool__o *v330; // x20
  __int64 v331; // x0
  System_InvalidOperationException_o *v332; // x26
  System_String_o *v333; // x0
  __int64 v334; // x0
  __int64 v335; // x0
  System_InvalidOperationException_o *v336; // x26
  System_String_o *v337; // x0
  __int64 v338; // x0
  __int64 v339; // x0
  System_InvalidOperationException_o *v340; // x26
  System_String_o *v341; // x0
  __int64 v342; // x0
  __int64 v343; // x0
  System_InvalidOperationException_o *v344; // x22
  System_String_o *v345; // x0
  __int64 v346; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *dictionary; // x21
  Cordon_Domain_WorldState_o *v348; // x8
  System_Collections_Generic_List_object__o *chat; // x0
  _BOOL8 v350; // x0
  Il2CppObject *v351; // x25
  int v352; // w22
  const MethodInfo *v353; // x2
  int v354; // w22
  int v355; // w22
  long double v356; // q0
  int v357; // w22
  int v358; // w22
  int v359; // w22
  int v360; // w22
  int v361; // w22
  int v362; // w22
  Il2CppClass *v363; // d8
  Cordon_Domain_GameWorld_c *v364; // x0
  int v365; // w22
  Il2CppClass *v366; // x8
  int v367; // w22
  __int64 v368; // x0
  __int64 v369; // x22
  __int64 v370; // x1
  __int64 v371; // x0
  __int64 v372; // x1
  __int64 v373; // x0
  __int64 v374; // x1
  __int64 v375; // x0
  __int64 v376; // x1
  __int64 v377; // x0
  __int64 v378; // x1
  int v379; // w22
  const MethodInfo *v380; // x2
  int v381; // w22
  int v382; // w22
  __int64 v383; // x0
  System_InvalidOperationException_o *v384; // x22
  System_String_o *v385; // x0
  __int64 v386; // x0
  __int64 nativeZones; // x0
  Cordon_Domain_WorldState_o *v388; // x8
  System_Collections_Generic_List_object__o *obituaries; // x0
  _BOOL8 v390; // x0
  Il2CppObject *v391; // x22
  int v392; // w23
  int v393; // w23
  int v394; // w23
  int v395; // w23
  int v396; // w23
  int v397; // w23
  int v398; // w23
  long double v399; // q0
  int v400; // w23
  Il2CppClass *v401; // d8
  int v402; // w23
  _BOOL8 v403; // x0
  int v404; // w23
  Il2CppClass *v405; // x8
  int v406; // w23
  __int64 v407; // x0
  System_InvalidOperationException_o *v408; // x22
  System_String_o *v409; // x0
  __int64 v410; // x0
  Cordon_Domain_WorldState_o *v411; // x8
  __int128 v412; // q0
  Cordon_Domain_GameWorld_o *v413; // x28
  Cordon_Domain_Bag_o *v414; // x29
  System_Collections_Generic_HashSet_string__o *v415; // x19
  Cordon_Domain_GameWorld_o *v416; // x20
  Cordon_Domain_Bag_o *v417; // x21
  System_Collections_Generic_HashSet_string__o *v418; // x23
  _BOOL8 v419; // x0
  Il2CppObject *v420; // x24
  int v422; // w22
  const MethodInfo *v423; // x1
  long double v424; // q0
  int v425; // w8
  int v426; // w22
  const MethodInfo *v427; // x1
  int v428; // w22
  const MethodInfo *v429; // x1
  long double v430; // q0
  int v431; // w22
  System_String_o *v432; // x1
  const MethodInfo *v433; // x2
  Cordon_Domain_Player_o *Player; // x0
  long double v435; // q0
  int v436; // w22
  Il2CppClass *v437; // x8
  Cordon_Domain_GameWorld_c *v438; // x0
  int v439; // w22
  Il2CppClass *v440; // x8
  int v441; // w22
  int v442; // w22
  int v443; // w22
  System_Collections_Generic_IEnumerable_TSource__o *name; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v445; // x0
  System_Func_TSource__bool__o *v446; // x1
  System_Func_Stack__bool__o *_9__19; // x9
  int v448; // w22
  System_Collections_Generic_IEnumerable_TSource__o *v449; // x10
  __int64 v450; // x25
  int v451; // w22
  Il2CppClass *v452; // x25
  Cordon_Domain_GameWorld_o *v453; // x26
  _BOOL8 IsPersonalStash; // x0
  const MethodInfo *v455; // x1
  const MethodInfo *v456; // x5
  long double v457; // q0
  int v458; // w22
  int32_t v459; // w4
  Cordon_Domain_GameWorld_o *v460; // x25
  Cordon_Domain_Bag_o *v461; // x26
  System_Collections_Generic_HashSet_string__o *v462; // x27
  int v463; // w22
  Cordon_Domain_GameWorld_o *v464; // x8
  Cordon_Domain_Bag_o *v465; // x9
  System_Collections_Generic_HashSet_string__o *v466; // x8
  int v467; // w22
  Cordon_Domain_Bag_o *v468; // x10
  Cordon_Domain_GameWorld_o *v469; // x11
  System_Collections_Generic_HashSet_string__o *v470; // x11
  __int64 v471; // x0
  System_InvalidOperationException_o *v472; // x21
  System_String_o *v473; // x0
  __int64 v474; // x0
  __int64 v475; // x0
  System_InvalidOperationException_o *v476; // x21
  System_String_o *v477; // x0
  __int64 v478; // x0
  const MethodInfo *v479; // x1
  Cordon_Domain_GameWorld_o *v480; // x19
  Cordon_Domain_WorldState_o *v481; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v482; // x20
  System_Func_TSource__bool__o *v483; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v484; // x20
  System_Func_TSource__TKey__o *v485; // x21
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v486; // x0
  long double v487; // q0
  Cordon_Domain_GameWorld___c_c *v488; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v489; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v490; // x9
  System_Func_TSource__bool__o *_9__161_6; // x22
  Cordon_Domain_GameWorld___c_o *v492; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v493; // x0
  Cordon_Domain_WorldState_o *v494; // x8
  _BOOL8 v495; // x0
  Il2CppObject *v496; // x23
  _BOOL8 v497; // x0
  int v498; // w24
  Cordon_Domain_Catalog_o *v499; // x8
  System_Collections_Generic_Dictionary_object__object__o *NativeAnomalies; // x0
  int v502; // w24
  long double v503; // q0
  int v504; // w24
  unsigned int v505; // s8
  int v506; // w24
  int v507; // w24
  unsigned int monitor_high; // s8
  int v509; // w24
  int v510; // w24
  Il2CppClass *v511; // d8
  int v512; // w24
  unsigned __int64 v513; // d8
  int v514; // w24
  __int64 v515; // x0
  System_InvalidOperationException_o *v516; // x21
  System_String_o *v517; // x0
  __int64 v518; // x0
  Cordon_Domain_WorldState_o *v519; // x8
  _BOOL8 v520; // x0
  Il2CppObject *v521; // x26
  _BOOL8 v522; // x0
  int v523; // w27
  Cordon_Domain_Catalog_o *v524; // x8
  System_Collections_Generic_Dictionary_object__object__o *v525; // x0
  long double v527; // q0
  float v528; // s1
  int v529; // w27
  unsigned int v530; // s8
  Cordon_Domain_GameWorld_c *v531; // x0
  int v532; // w8
  int v533; // w27
  Cordon_Domain_Catalog_o *v534; // x8
  System_Collections_Generic_Dictionary_object__object__o *v535; // x0
  Il2CppObject *v536; // x0
  int v537; // w27
  __int64 v538; // x0
  System_InvalidOperationException_o *v539; // x21
  System_String_o *v540; // x0
  __int64 v541; // x0
  long double v542; // q0
  Cordon_Domain_GameWorld_o *v543; // x19
  Cordon_Domain_WorldState_o *v544; // x8
  System_Collections_Generic_IEnumerable_TSource__o *territories; // x21
  Cordon_Domain_GameWorld___c_c *v546; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v547; // x8
  System_Func_TSource__TResult__o *_9__161_7; // x22
  Cordon_Domain_GameWorld___c_o *v549; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v550; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v551; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v552; // x0
  Cordon_Domain_Catalog_o *v553; // x8
  int v554; // w20
  Cordon_Domain_WorldState_o *v555; // x8
  _BOOL8 v556; // x0
  Cordon_Domain_Catalog_o *v557; // x8
  Il2CppObject *v558; // x24
  System_Collections_Generic_Dictionary_object__object__o *v559; // x0
  int v560; // w25
  _BOOL8 v561; // x0
  long double v562; // q0
  int v563; // w25
  Cordon_Domain_Catalog_o *v564; // x8
  System_Collections_Generic_Dictionary_object__object__o *v565; // x0
  int v566; // w25
  unsigned int v567; // s8
  int v568; // w25
  int v569; // w25
  int v570; // w8
  int v571; // w25
  int v572; // w25
  __int64 v573; // x0
  System_InvalidOperationException_o *v574; // x21
  System_String_o *v575; // x0
  __int64 v576; // x0
  Cordon_Domain_Catalog_o *v577; // x8
  _BOOL8 v578; // x0
  Cordon_Domain_WorldState_o *v579; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x0
  Il2CppObject *v581; // x21
  int v582; // w23
  int32_t v583; // w24
  int v584; // w23
  __int64 v585; // x0
  System_InvalidOperationException_o *v586; // x21
  System_String_o *v587; // x0
  __int64 v588; // x0
  Cordon_Domain_GameWorld_o *v589; // x22
  Cordon_Domain_WorldState_o *v590; // x8
  _BOOL8 v591; // x0
  Cordon_Domain_Catalog_o *v592; // x8
  System_Collections_Generic_Dictionary_object__object__o *v593; // x0
  Il2CppObject *v594; // x20
  Il2CppObject *key; // x21
  const MethodInfo *v596; // x2
  System_String_o *v597; // x0
  __int64 v598; // x0
  System_InvalidOperationException_o *v599; // x21
  System_String_o *v600; // x0
  __int64 v601; // x0
  __int64 v602; // x0
  System_InvalidOperationException_o *v603; // x22
  System_String_o *v604; // x0
  __int64 v605; // x0
  __int64 v606; // x0
  System_InvalidOperationException_o *v607; // x22
  System_String_o *v608; // x0
  __int64 v609; // x0
  __int64 v610; // x0
  System_InvalidOperationException_o *v611; // x22
  System_String_o *v612; // x0
  __int64 v613; // x0
  __int64 v614; // x0
  System_InvalidOperationException_o *v615; // x22
  System_String_o *v616; // x0
  __int64 v617; // x0
  __int64 v618; // x0
  System_InvalidOperationException_o *v619; // x22
  System_String_o *v620; // x0
  __int64 v621; // x0
  __int64 v622; // x0
  System_InvalidOperationException_o *v623; // x22
  System_String_o *v624; // x0
  __int64 v625; // x0
  __int64 v626; // x0
  System_InvalidOperationException_o *v627; // x22
  System_String_o *v628; // x0
  __int64 v629; // x0
  __int64 v630; // x0
  System_InvalidOperationException_o *v631; // x22
  System_String_o *v632; // x0
  __int64 v633; // x0
  __int64 v634; // x0
  System_InvalidOperationException_o *v635; // x22
  System_String_o *v636; // x0
  __int64 v637; // x0
  __int64 v638; // x0
  System_InvalidOperationException_o *v639; // x22
  System_String_o *v640; // x0
  __int64 v641; // x0
  __int64 v642; // x0
  System_InvalidOperationException_o *v643; // x22
  System_String_o *v644; // x0
  __int64 v645; // x0
  __int64 v646; // x0
  System_InvalidOperationException_o *v647; // x22
  System_String_o *v648; // x0
  __int64 v649; // x0
  __int64 v650; // x0
  System_InvalidOperationException_o *v651; // x19
  void *v652; // x0
  __int64 v653; // x0
  __int64 v654; // x0
  System_InvalidOperationException_o *v655; // x22
  System_String_o *v656; // x0
  __int64 v657; // x0
  __int64 v658; // x0
  System_InvalidOperationException_o *v659; // x22
  System_String_o *v660; // x0
  __int64 v661; // x0
  __int64 v662; // x0
  System_InvalidOperationException_o *v663; // x22
  System_String_o *v664; // x0
  __int64 v665; // x0
  __int64 v666; // x0
  __int64 v667; // x0
  __int64 v668; // x0
  __int64 v669; // x0
  __int64 v670; // x0
  __int64 v671; // x0
  __int64 v672; // x0
  System_String_o *v673; // x0
  __int64 v674; // x0
  __int64 v675; // x0
  __int64 v676; // x0
  Cordon_Domain_WorldState_o *v677; // x8
  _BOOL8 v678; // x0
  Il2CppObject *v679; // x24
  _BOOL8 v680; // x0
  __int64 v681; // x25
  Cordon_Domain_Catalog_o *v682; // x8
  System_Collections_Generic_Dictionary_object__object__o *v683; // x0
  _BOOL8 v684; // x0
  Cordon_Domain_Catalog_o *v685; // x8
  System_Collections_Generic_Dictionary_object__object__o *v686; // x0
  __int64 v687; // x8
  int v688; // w25
  int v689; // w25
  __int64 v690; // x0
  System_InvalidOperationException_o *v691; // x21
  System_String_o *v692; // x0
  __int64 v693; // x0
  Cordon_Domain_GameWorld_o *v694; // x23
  Cordon_Domain_WorldState_o *v695; // x8
  _BOOL8 v696; // x0
  __int64 v697; // x0
  System_InvalidOperationException_o *v698; // x21
  System_String_o *v699; // x0
  __int64 v700; // x0
  const MethodInfo *v701; // x1
  const MethodInfo *v702; // x1
  Cordon_Domain_WorldState_o *v703; // x8
  const MethodInfo *v704; // x2
  const MethodInfo *v705; // x2
  const MethodInfo *v706; // x2
  const MethodInfo *v707; // x1
  const MethodInfo *v708; // x2
  const MethodInfo *v709; // x2
  const MethodInfo *v710; // x2
  const MethodInfo *v711; // x2
  const MethodInfo *v712; // x2
  const MethodInfo *v713; // x1
  const MethodInfo *v714; // x2
  const MethodInfo *v715; // x1
  const MethodInfo *v716; // x2
  const MethodInfo *v717; // x2
  const MethodInfo *v718; // x2
  const MethodInfo *v719; // x2
  const MethodInfo *v720; // x1
  const MethodInfo *v721; // x2
  const MethodInfo *v722; // x1
  const MethodInfo *v723; // x1
  const MethodInfo *v724; // x2
  const MethodInfo *v725; // x1
  long double v726; // q0
  Cordon_Domain_GameWorld___c_c *v727; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v728; // x8
  System_Func_TSource__bool__o *_9__161_8; // x21
  Cordon_Domain_GameWorld___c_o *v730; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v731; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v732; // x0
  long double v733; // q0
  Cordon_Domain_GameWorld___c_c *v734; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v735; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v736; // x9
  System_Func_TSource__TResult__o *_9__161_9; // x21
  Cordon_Domain_GameWorld___c_o *v738; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v739; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v740; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v741; // x0
  Cordon_Domain_WorldState_o *v742; // x8
  __int64 v743; // x0
  __int64 v744; // x0
  int32x2_t v745; // [xsp+30h] [xbp-2C0h]
  System_Collections_Generic_IEnumerable_TSource__o *v746; // [xsp+40h] [xbp-2B0h]
  System_Func_TSource__bool__o *v747; // [xsp+48h] [xbp-2A8h]
  System_Collections_Generic_HashSet_string__o *v748; // [xsp+50h] [xbp-2A0h]
  Cordon_Domain_GameWorld___c__DisplayClass161_0_o *v749; // [xsp+58h] [xbp-298h]
  System_Collections_Generic_IEnumerable_TSource__o *v750; // [xsp+60h] [xbp-290h]
  Cordon_Domain_Bag_o *v751; // [xsp+60h] [xbp-290h]
  System_Func_TSource__TResult__o *v752; // [xsp+68h] [xbp-288h]
  Cordon_Domain_GameWorld_o *v753; // [xsp+68h] [xbp-288h]
  System_Collections_Generic_IEnumerable_TSource__o *source; // [xsp+70h] [xbp-280h]
  System_Collections_Generic_IEnumerable_TSource__o *sourcea; // [xsp+70h] [xbp-280h]
  System_Collections_Generic_IEnumerable_TSource__o *v756; // [xsp+78h] [xbp-278h]
  System_Collections_Generic_HashSet_string__o *v757; // [xsp+78h] [xbp-278h]
  System_Func_int__bool__o *v758; // [xsp+80h] [xbp-270h]
  Cordon_Domain_Bag_o *v759; // [xsp+80h] [xbp-270h]
  System_Collections_Generic_HashSet_T__o *v760; // [xsp+88h] [xbp-268h]
  System_Collections_Generic_IEnumerable_TSource__o *v761; // [xsp+90h] [xbp-260h]
  Cordon_Domain_GameWorld_o *v762; // [xsp+90h] [xbp-260h]
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v763; // [xsp+98h] [xbp-258h] BYREF
  System_Collections_Generic_Dictionary_TKey__TValue__o *v764; // [xsp+C0h] [xbp-230h]
  System_Collections_Generic_List_Enumerator_T__o *v765; // [xsp+C8h] [xbp-228h]
  System_Collections_Generic_List_Enumerator_T__o v766; // [xsp+D0h] [xbp-220h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v767; // [xsp+F0h] [xbp-200h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v768; // [xsp+110h] [xbp-1E0h] BYREF
  int32_t v769; // [xsp+13Ch] [xbp-1B4h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v770; // [xsp+140h] [xbp-1B0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v771; // [xsp+160h] [xbp-190h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v772; // [xsp+180h] [xbp-170h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v773; // [xsp+1A0h] [xbp-150h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v774; // [xsp+1C0h] [xbp-130h] BYREF
  Il2CppObject *value; // [xsp+1D8h] [xbp-118h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v776; // [xsp+1E0h] [xbp-110h] BYREF
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o v777; // [xsp+200h] [xbp-F0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v778; // [xsp+220h] [xbp-D0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v779; // [xsp+240h] [xbp-B0h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v780; // [xsp+260h] [xbp-90h] BYREF
  Cordon_Domain_GameWorld_o *v781; // [xsp+288h] [xbp-68h]
  Cordon_Domain_Point_o v782; // 0:kr00_8.8
  Cordon_Domain_Point_o v783; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v784; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v785; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v786; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v787; // 0:s0.4,4:s1.4

  if ( (byte_2076FE0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<string, Container>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Receipt>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.DefaultIfEmpty<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<Container, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Container, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<CorpseRecord, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionBase, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Npc, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<QuestProgress, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Receipt, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<string, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Territory, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SequenceEqual<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, string>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Territory>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, SurfacePose>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorldEvent>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Treaty>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<PausedItem>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ChatMessage>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Treaty>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorldEvent>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<PausedItem>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, string>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ChatMessage>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, SurfacePose>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Territory>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Territory>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, string>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Treaty>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorldEvent>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ChatMessage>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, SurfacePose>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<PausedItem>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&System.Func<Receipt, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, string>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, Container>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, long>_TypeInfo);
    sub_CB6B1C(&System.Func<Territory, string>_TypeInfo);
    sub_CB6B1C(&System.Func<CorpseRecord, string>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, string>_TypeInfo);
    sub_CB6B1C(&System.Func<int, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<QuestProgress, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Receipt, long>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.IsPersonalStash());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.PersonalStashOwner());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection<string, FactionDef>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, string>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, string>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Territory>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PausedItem>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Treaty>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Receipt>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ResourceDemandRules_TypeInfo);
    sub_CB6B1C(&`float[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Method$System.String.IsNullOrEmpty());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_15()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_16()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_18()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_0.<ValidateState>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_0.<ValidateState>b__11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_0.<ValidateState>b__19()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass161_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_1.<ValidateState>b__12()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_1.<ValidateState>b__13()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_1.<ValidateState>b__14()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_1.<ValidateState>b__17()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass161_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, SurfacePose>.GetEnumerator());
    sub_CB6B1C(&StringLiteral_15616);
    sub_CB6B1C(&StringLiteral_10121);
    sub_CB6B1C(&StringLiteral_14623);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_15723);
    sub_CB6B1C(&StringLiteral_7996);
    sub_CB6B1C(&StringLiteral_10183);
    sub_CB6B1C(&StringLiteral_6579);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_9212);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_7316);
    sub_CB6B1C(&StringLiteral_13023);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8034);
    sub_CB6B1C(&StringLiteral_8127);
    sub_CB6B1C(&StringLiteral_7601);
    byte_2076FE0 = 1;
  }
  memset(&v780, 0, sizeof(v780));
  memset(&v779, 0, sizeof(v779));
  memset(&v778, 0, sizeof(v778));
  memset(&v777, 0, sizeof(v777));
  memset(&v776, 0, sizeof(v776));
  value = nullptr;
  memset(&v774, 0, sizeof(v774));
  memset(&v773, 0, sizeof(v773));
  memset(&v772, 0, sizeof(v772));
  memset(&v771, 0, sizeof(v771));
  memset(&v770, 0, sizeof(v770));
  v769 = 0;
  memset(&v768, 0, sizeof(v768));
  memset(&v767, 0, sizeof(v767));
  memset(&v766, 0, sizeof(v766));
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass161_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass161_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass161_0$$.ctor`(v3, nullptr);
  if ( v3 == nullptr )
    goto LABEL_968;
  v3->fields.__4__this = this;
  *(__n128 *)&v6 = sub_CB6AC8(&v3->fields.__4__this, this);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_968;
  time = State->fields.time;
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  if ( ((*(_QWORD *)&time >> 52) & 0x7FFLL) == 0x7FF )
    goto LABEL_1035;
  v9 = this->fields.State;
  if ( v9 == nullptr )
    goto LABEL_968;
  if ( v9->fields.time < 0.0 || v9->fields.nextId < 1 || v9->fields.tick < 0 )
  {
LABEL_1035:
    v653 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v653);
    v652 = &StringLiteral_3673;
    goto LABEL_1066;
  }
  if ( v9->fields.talentResetPrice >= 0xF4241u )
  {
    v669 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v669);
    v652 = &StringLiteral_3630;
    goto LABEL_1066;
  }
  Cordon.Domain.GameWorld$$ValidateAdaptiveWorld(this, v5);
  v11 = this->fields.State;
  if ( v11 == nullptr )
    goto LABEL_968;
  adaptive = v11->fields.adaptive;
  v749 = v3;
  if ( adaptive == nullptr )
    goto LABEL_968;
  resourceDemand = adaptive->fields.resourceDemand;
  Catalog = this->fields.Catalog;
  if ( *(&Cordon.Domain.ResourceDemandRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  Cordon.Domain.ResourceDemandRules$$Validate(resourceDemand, Catalog, nullptr);
  Cordon.Domain.GameWorld$$ValidateAdaptiveSeason(this, v15);
  Cordon.Domain.GameWorld$$ValidateRetiredWarehouse(this, v16);
  Cordon.Domain.GameWorld$$ValidateLootChances(this, v17);
  Cordon.Domain.GameWorld$$ValidateMutantTuning(this, v18);
  Cordon.Domain.GameWorld$$ValidateDeathDropSettings(this, v19);
  Cordon.Domain.GameWorld$$ValidateReputationConflicts(this, v20);
  Cordon.Domain.GameWorld$$ValidateFactionAchievements(this, v21);
  Cordon.Domain.GameWorld$$ValidateNaturalEcologyFairness(this, v22);
  Cordon.Domain.GameWorld$$ValidatePersonalFarm(this, v23);
  Cordon.Domain.GameWorld$$ValidateEmissionFinds(this, v24);
  Cordon.Domain.GameWorld$$ValidateJunkMarket(this, v25);
  Cordon.Domain.GameWorld$$ValidateWorldClock(this, v26);
  Cordon.Domain.GameWorld$$ValidateSpawnProtection(this, v27);
  Cordon.Domain.GameWorld$$ValidateClearSkyForecast(this, v28);
  Cordon.Domain.GameWorld$$ValidateNoviceSpawn(this, v29);
  v31 = this->fields.State;
  if ( v31 == nullptr )
    goto LABEL_968;
  if ( (unsigned int)(v31->fields.ecologyCommonTarget - 257) < 0xFFFFFEFE
    || (unsigned int)(v31->fields.ecologyMediumTarget - 7) < 0xFFFFFFF8
    || (unsigned int)(v31->fields.ecologyRareTarget + 1) >= 4 )
  {
    v666 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v666);
    v652 = &StringLiteral_3524;
    goto LABEL_1066;
  }
  nextResourceRecoveryAt = v31->fields.nextResourceRecoveryAt;
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *((_QWORD *)&v30 + 1) = j_il2cpp_runtime_class_init(v30).n128_u64[1];
  if ( ((*(_QWORD *)&nextResourceRecoveryAt >> 52) & 0x7FFLL) == 0x7FF )
    goto LABEL_1056;
  v33 = this->fields.State;
  if ( v33 == nullptr )
    goto LABEL_968;
  *(double *)&v30 = v33->fields.nextResourceRecoveryAt;
  if ( *(double *)&v30 < 0.0 )
  {
LABEL_1056:
    v667 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v667);
    v652 = &StringLiteral_3596;
    goto LABEL_1066;
  }
  nextMutantRotationAt = v33->fields.nextMutantRotationAt;
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *((_QWORD *)&v30 + 1) = j_il2cpp_runtime_class_init(v30).n128_u64[1];
  if ( ((*(_QWORD *)&nextMutantRotationAt >> 52) & 0x7FFLL) == 0x7FF )
    goto LABEL_1034;
  v35 = this->fields.State;
  if ( v35 == nullptr )
    goto LABEL_968;
  *(double *)&v30 = v35->fields.nextMutantRotationAt;
  if ( *(double *)&v30 < 0.0 )
    goto LABEL_1034;
  nextArtifactRotationAt = v35->fields.nextArtifactRotationAt;
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *((_QWORD *)&v30 + 1) = j_il2cpp_runtime_class_init(v30).n128_u64[1];
  if ( ((*(_QWORD *)&nextArtifactRotationAt >> 52) & 0x7FFLL) == 0x7FF )
    goto LABEL_1034;
  v37 = this->fields.State;
  if ( v37 == nullptr )
    goto LABEL_968;
  *(double *)&v30 = v37->fields.nextArtifactRotationAt;
  if ( *(double *)&v30 < 0.0 )
    goto LABEL_1034;
  nextNaturalFindAt = v37->fields.nextNaturalFindAt;
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *((_QWORD *)&v30 + 1) = j_il2cpp_runtime_class_init(v30).n128_u64[1];
  if ( ((*(_QWORD *)&nextNaturalFindAt >> 52) & 0x7FFLL) == 0x7FF )
    goto LABEL_1034;
  v39 = this->fields.State;
  if ( v39 == nullptr )
    goto LABEL_968;
  *(double *)&v30 = v39->fields.nextNaturalFindAt;
  if ( *(double *)&v30 < 0.0 )
  {
LABEL_1034:
    v650 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v650);
    v652 = &StringLiteral_3434;
    goto LABEL_1066;
  }
  if ( v39->fields.surfacePoses == nullptr )
  {
    v670 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v670);
    v652 = &StringLiteral_3626;
    goto LABEL_1066;
  }
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v39->fields.players;
  v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v30 = j_il2cpp_runtime_class_init(v30);
    v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v41->static_fields;
  _9__161_0 = (System_Func_TSource__TResult__o *)static_fields->__9__161_0;
  if ( _9__161_0 == nullptr )
  {
    if ( *(&v41->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v30);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v44 = static_fields->__9;
    _9__161_0 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__161_0,
      v44,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_0()`,
      0);
    v45 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v45->__9__161_0 = (System_Func_Player__string__o *)_9__161_0;
    sub_CB6AC8(&v45->__9__161_0, _9__161_0);
  }
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                        players,
                                                                        _9__161_0,
                                                                        (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, string>());
  v47 = this->fields.State;
  if ( v47 == nullptr )
    goto LABEL_968;
  v48 = surfacePoses;
  v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v47->fields.npcs;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v46 = j_il2cpp_runtime_class_init(v46);
    v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v51 = v49->static_fields;
  _9__161_1 = (System_Func_TSource__TResult__o *)v51->__9__161_1;
  v781 = this;
  if ( _9__161_1 == nullptr )
  {
    if ( *(&v49->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v46);
      v51 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v53 = v51->__9;
    _9__161_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Npc, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__161_1,
      v53,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_1()`,
      0);
    v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v54->__9__161_1 = (System_Func_Npc__string__o *)_9__161_1;
    sub_CB6AC8(&v54->__9__161_1, _9__161_1);
    this = v781;
  }
  v55 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               npcs,
                                                               _9__161_1,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Npc, string>());
  surfacePoses = System.Linq.Enumerable$$Concat<object>(
                   v48,
                   v55,
                   (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
  v57 = this->fields.State;
  if ( v57 == nullptr )
    goto LABEL_968;
  v58 = surfacePoses;
  v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)v57->fields.containers;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v56 = j_il2cpp_runtime_class_init(v56);
    v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v61 = v59->static_fields;
  _9__161_2 = (System_Func_TSource__TResult__o *)v61->__9__161_2;
  if ( _9__161_2 == nullptr )
  {
    if ( *(&v59->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v56);
      v61 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v63 = v61->__9;
    _9__161_2 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Container, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__161_2,
      v63,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_2()`,
      0);
    v64 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v64->__9__161_2 = (System_Func_Container__string__o *)_9__161_2;
    sub_CB6AC8(&v64->__9__161_2, _9__161_2);
    this = v781;
  }
  v65 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               containers,
                                                               _9__161_2,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Container, string>());
  surfacePoses = System.Linq.Enumerable$$Concat<object>(
                   v58,
                   v65,
                   (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
  v67 = this->fields.State;
  if ( v67 == nullptr )
    goto LABEL_968;
  v68 = surfacePoses;
  v69 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  corpses = (System_Collections_Generic_IEnumerable_TSource__o *)v67->fields.corpses;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v66 = j_il2cpp_runtime_class_init(v66);
    v69 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v71 = v69->static_fields;
  _9__161_3 = (System_Func_TSource__TResult__o *)v71->__9__161_3;
  if ( _9__161_3 == nullptr )
  {
    if ( *(&v69->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v66);
      v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v73 = v71->__9;
    _9__161_3 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<CorpseRecord, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__161_3,
      v73,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_3()`,
      0);
    v74 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v74->__9__161_3 = (System_Func_CorpseRecord__string__o *)_9__161_3;
    sub_CB6AC8(&v74->__9__161_3, _9__161_3);
    this = v781;
  }
  v75 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               corpses,
                                                               _9__161_3,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<CorpseRecord, string>());
  surfacePoses = System.Linq.Enumerable$$Concat<object>(
                   v68,
                   v75,
                   (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
  v77 = this->fields.State;
  if ( v77 == nullptr )
    goto LABEL_968;
  v78 = surfacePoses;
  v79 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)v77->fields.factionBases;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v76 = j_il2cpp_runtime_class_init(v76);
    v79 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v81 = v79->static_fields;
  _9__161_4 = (System_Func_TSource__TResult__o *)v81->__9__161_4;
  if ( _9__161_4 == nullptr )
  {
    if ( *(&v79->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v76);
      v81 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v83 = v81->__9;
    _9__161_4 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionBase, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__161_4,
      v83,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_4()`,
      0);
    v84 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v84->__9__161_4 = (System_Func_FactionBase__string__o *)_9__161_4;
    sub_CB6AC8(&v84->__9__161_4, _9__161_4);
    this = v781;
  }
  v85 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               factionBases,
                                                               _9__161_4,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionBase, string>());
  v86 = System.Linq.Enumerable$$Concat<object>(
          v78,
          v85,
          (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
  v88 = Cordon.Domain.GameWorld$$NoviceCamps(this, v87);
  v90 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v91 = (System_Collections_Generic_IEnumerable_TSource__o *)v88;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v89 = j_il2cpp_runtime_class_init(v89);
    v90 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v92 = v90->static_fields;
  _9__161_5 = (System_Func_TSource__TResult__o *)v92->__9__161_5;
  if ( _9__161_5 == nullptr )
  {
    if ( *(&v90->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v89);
      v92 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v94 = v92->__9;
    _9__161_5 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionBase, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__161_5,
      v94,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_5()`,
      0);
    v95 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v95->__9__161_5 = (System_Func_FactionBase__string__o *)_9__161_5;
    sub_CB6AC8(&v95->__9__161_5, _9__161_5);
    this = v781;
  }
  v96 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v91,
                                                               _9__161_5,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionBase, string>());
  v97 = (System_Collections_Generic_IEnumerable_T__o *)System.Linq.Enumerable$$Concat<object>(
                                                         v86,
                                                         v96,
                                                         (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
  v98 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor_21648032(
    v98,
    v97,
    (const MethodInfo_14A52A0 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
  v3->fields.liveSurfaces = (System_Collections_Generic_HashSet_string__o *)v98;
  sub_CB6AC8(&v3->fields, v98);
  v99 = this->fields.State;
  if ( v99 == nullptr )
    goto LABEL_968;
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)v99->fields.surfacePoses;
  if ( surfacePoses == nullptr )
    goto LABEL_968;
  v100 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
           (System_Collections_Generic_Dictionary_object__object__o *)surfacePoses,
           (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.get_Keys());
  _9__10 = (System_Func_TSource__bool__o *)v3->fields.__9__10;
  if ( _9__10 == nullptr )
  {
    _9__10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__10,
      v3,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_0.<ValidateState>b__10()`,
      0);
    v3->fields.__9__10 = (System_Func_string__bool__o *)_9__10;
    sub_CB6AC8(&v3->fields.__9__10, _9__10);
  }
  v102 = System.Linq.Enumerable$$Where<object>(
           (System_Collections_Generic_IEnumerable_TSource__o *)v100,
           _9__10,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                        v102,
                                                                        (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
  if ( surfacePoses == nullptr )
    goto LABEL_968;
  klass = (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)surfacePoses[1].klass;
  v104 = surfacePoses;
  if ( (int)klass >= 1 )
  {
    v105 = 0;
    while ( 1 )
    {
      if ( v105 >= (unsigned int)klass )
        sub_CB6D88(surfacePoses);
      v106 = this->fields.State;
      if ( v106 == nullptr )
        break;
      surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)v106->fields.surfacePoses;
      if ( surfacePoses == nullptr )
        break;
      surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)System.Collections.Generic.Dictionary<object, object>$$Remove(
                                                                            (System_Collections_Generic_Dictionary_object__object__o *)surfacePoses,
                                                                            *((Il2CppObject **)&v104[1].monitor + v105),
                                                                            (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
      LODWORD(klass) = v104[1].klass;
      if ( (__int64)++v105 >= (int)klass )
        goto LABEL_93;
    }
LABEL_968:
    sub_CB6D80(surfacePoses);
  }
LABEL_93:
  v107 = this->fields.State;
  if ( v107 == nullptr )
    goto LABEL_968;
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)v107->fields.surfacePoses;
  if ( surfacePoses == nullptr )
    goto LABEL_968;
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                                                        (System_Collections_Generic_Dictionary_object__object__o *)surfacePoses,
                                                                        (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.get_Values());
  if ( surfacePoses == nullptr )
    goto LABEL_968;
  System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
    (System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)&v763,
    (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)surfacePoses,
    (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, SurfacePose>.GetEnumerator());
  v780 = *(System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)&v763.fields._dictionary;
  v763.fields._dictionary = nullptr;
  *(_QWORD *)&v763.fields._version = &v780;
  while ( System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
            &v780,
            (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, SurfacePose>.MoveNext()) )
  {
    currentValue = v780.fields._currentValue;
    if ( v780.fields._currentValue != nullptr
      && Cordon.Domain.Point$$get_Finite(v783, (const MethodInfo *)&v780.fields._currentValue[1]) )
    {
      monitor = (unsigned int)currentValue[1].monitor;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v110 = j_il2cpp_runtime_class_init(v110);
      if ( (unsigned __int8)(monitor >> 23) != 255 )
      {
        v112 = *(float *)&currentValue[1].monitor;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v110 = j_il2cpp_runtime_class_init(v110);
        *(float *)&v110 = fabsf(v112);
        if ( *(float *)&v110 <= 1000.0 )
        {
          klass_high = HIDWORD(currentValue[2].klass);
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            *(__n128 *)&v110 = j_il2cpp_runtime_class_init(v110);
          if ( (unsigned __int8)(klass_high >> 23) != 255 )
          {
            v114 = *((float *)&currentValue[2].klass + 1);
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              *(__n128 *)&v110 = j_il2cpp_runtime_class_init(v110);
            *(float *)&v110 = fabsf(v114);
            if ( *(float *)&v110 <= 60.0 )
            {
              v115 = (unsigned int)currentValue[2].monitor;
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                *(__n128 *)&v110 = j_il2cpp_runtime_class_init(v110);
              if ( (unsigned __int8)(v115 >> 23) != 255 )
              {
                v116 = *(float *)&currentValue[2].monitor;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v110);
                if ( fabsf(v116) <= 1000.0 )
                  continue;
              }
            }
          }
        }
      }
    }
    v117 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v118 = (System_InvalidOperationException_o *)sub_CB6D70(v117);
    v119 = (System_String_o *)sub_CB6B30(&StringLiteral_3602);
    System.InvalidOperationException$$.ctor_27416484(v118, v119, nullptr);
    v120 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
    sub_CB6C44(v118, v120);
  }
  System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
    &v780,
    (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, SurfacePose>.Dispose());
  v121 = v781;
  v122 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor(
    v122,
    (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<string>..ctor());
  v123 = v121->fields.State;
  if ( v123 == nullptr )
    goto LABEL_968;
  pausedItems = (System_Collections_Generic_List_object__o *)v123->fields.pausedItems;
  if ( pausedItems == nullptr )
  {
    v671 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v671);
    v652 = &StringLiteral_3547;
    goto LABEL_1066;
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v763,
    pausedItems,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<PausedItem>.GetEnumerator());
  v760 = v122;
  v779 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
  v763.fields._dictionary = nullptr;
  *(_QWORD *)&v763.fields._version = &v779;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v779,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<PausedItem>.MoveNext()) )
  {
    current = v779.fields._current;
    if ( v779.fields._current != nullptr )
    {
      v127 = (Il2CppObject **)v779.fields._current[2].monitor;
      if ( v127 != nullptr )
      {
        v128 = Cordon.Domain.GameWorld_TypeInfo;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v125);
          v127 = (Il2CppObject **)current[2].monitor;
          if ( v127 == nullptr )
            sub_CB6D80(v129);
          v128 = Cordon.Domain.GameWorld_TypeInfo;
        }
        PausedLauncherIds = (System_Collections_Generic_HashSet_T__o *)v128->static_fields->PausedLauncherIds;
        if ( PausedLauncherIds == nullptr )
          sub_CB6D80(0);
        v131 = System.Collections.Generic.HashSet<object>$$Contains(
                 PausedLauncherIds,
                 v127[3],
                 (const MethodInfo_14A5818 *)Method$System.Collections.Generic.HashSet<string>.Contains());
        if ( v131 )
        {
          v132 = v121->fields.Catalog;
          if ( v132 == nullptr )
            sub_CB6D80(v131);
          v133 = (Il2CppObject **)current[2].monitor;
          if ( v133 == nullptr )
            sub_CB6D80(v131);
          Items = (System_Collections_Generic_Dictionary_object__object__o *)v132->fields.Items;
          if ( Items == nullptr )
            sub_CB6D80(0);
          v135 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                   Items,
                   v133[3],
                   (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
          if ( v135 )
          {
            v136 = (System_String_o **)current[2].monitor;
            if ( v136 == nullptr )
              sub_CB6D80(v135);
            IsNullOrEmpty = System.String$$IsNullOrEmpty(v136[2], nullptr);
            if ( !IsNullOrEmpty )
            {
              v138 = (Il2CppObject **)current[2].monitor;
              if ( v138 == nullptr )
                sub_CB6D80(IsNullOrEmpty);
              if ( *((int *)v138 + 8) >= 1 )
              {
                if ( v122 == nullptr )
                  sub_CB6D80(IsNullOrEmpty);
                if ( System.Collections.Generic.HashSet<object>$$Add(
                       v122,
                       v138[2],
                       (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
                {
                  continue;
                }
              }
            }
          }
        }
      }
    }
    v139 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v140 = (System_InvalidOperationException_o *)sub_CB6D70(v139);
    v141 = (System_String_o *)sub_CB6B30(&StringLiteral_3548);
    System.InvalidOperationException$$.ctor_27416484(v140, v141, nullptr);
    v142 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
    sub_CB6C44(v140, v142);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v779,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<PausedItem>.Dispose());
  v143 = v121->fields.State;
  if ( v143 == nullptr )
    goto LABEL_968;
  surfacePoses = (System_Collections_Generic_IEnumerable_TSource__o *)v143->fields.players;
  if ( surfacePoses == nullptr )
    goto LABEL_968;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v763,
    (System_Collections_Generic_List_object__o *)surfacePoses,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v752 = nullptr;
  source = nullptr;
  v778 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
  v750 = nullptr;
  v761 = nullptr;
  v756 = nullptr;
  v758 = nullptr;
  v764 = nullptr;
  v765 = &v778;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v778,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    v144 = (Cordon_Domain_GameWorld___c__DisplayClass161_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass161_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass161_1$$.ctor`(v144, nullptr);
    if ( v144 == nullptr )
      sub_CB6D80(v145);
    v144->fields.CS___8__locals1 = v749;
    p_CS___8__locals1 = &v144->fields.CS___8__locals1;
    sub_CB6AC8(&v144->fields.CS___8__locals1, v749);
    v147 = v778.fields._current;
    v144->fields.p = (Cordon_Domain_Player_o *)v778.fields._current;
    p_p = &v144->fields.p;
    sub_CB6AC8(&v144->fields, v147);
    if ( v144->fields.p == nullptr )
      sub_CB6D80(v149);
    if ( v760 == nullptr )
      sub_CB6D80(0);
    v150 = System.Collections.Generic.HashSet<object>$$Add(
             v760,
             (Il2CppObject *)v144->fields.p->fields.id,
             (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    if ( v150 )
    {
      if ( *p_p == nullptr )
        sub_CB6D80(v150);
      v152 = Cordon.Domain.Point$$get_Finite(v784, (const MethodInfo *)&(*p_p)->fields.position);
      if ( v152 )
      {
        v153 = v781->fields.Catalog;
        if ( v153 == nullptr )
          sub_CB6D80(v152);
        if ( *p_p == nullptr )
          sub_CB6D80(v152);
        Factions = (System_Collections_Generic_Dictionary_object__object__o *)v153->fields.Factions;
        if ( Factions == nullptr )
          sub_CB6D80(0);
        v155 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                 Factions,
                 (Il2CppObject *)(*p_p)->fields.faction,
                 (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
        if ( v155 )
        {
          v157 = *p_p;
          if ( *p_p == nullptr )
            sub_CB6D80(v155);
          if ( v157->fields.money <= 0x989680u )
          {
            health = v157->fields.health;
            v159 = Cordon.Domain.GameWorld_TypeInfo;
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              *((_QWORD *)&v156 + 1) = j_il2cpp_runtime_class_init(v156).n128_u64[1];
            if ( (unsigned __int8)(LODWORD(health) >> 23) != 255 )
            {
              v160 = *p_p;
              if ( *p_p == nullptr )
                sub_CB6D80(v159);
              v161 = v160->fields.health;
              if ( v161 >= 0.0 && v161 <= 100.0 && (v160->fields.lastSequence & 0x8000000000000000LL) == 0 )
              {
                if ( v160->fields.humanKills < 0
                  || v160->fields.mutantKills < 0
                  || v160->fields.artifactsFound < 0
                  || (*(double *)&v156 = v160->fields.zoneSeconds, ((*(_QWORD *)&v156 >> 52) & 0x7FFLL) == 0x7FF)
                  || *(double *)&v156 < 0.0 )
                {
                  v614 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                  v615 = (System_InvalidOperationException_o *)sub_CB6D70(v614);
                  v616 = (System_String_o *)sub_CB6B30(&StringLiteral_3575);
                  System.InvalidOperationException$$.ctor_27416484(v615, v616, nullptr);
                  v617 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                  sub_CB6C44(v615, v617);
                }
                if ( v160->fields.banditStashTarget == nullptr
                  || v160->fields.banditStashExpiresUtc < 0
                  || v160->fields.banditStashNextUtc < 0 )
                {
                  v618 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                  v619 = (System_InvalidOperationException_o *)sub_CB6D70(v618);
                  v620 = (System_String_o *)sub_CB6B30(&StringLiteral_3621);
                  System.InvalidOperationException$$.ctor_27416484(v619, v620, nullptr);
                  v621 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                  sub_CB6C44(v619, v621);
                }
                if ( (v160->fields.nextUnstuckUtc & 0x8000000000000000LL) == 0 )
                {
                  oasisUntil = v160->fields.oasisUntil;
                  v163 = Cordon.Domain.GameWorld_TypeInfo;
                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                    *(__n128 *)&v156 = j_il2cpp_runtime_class_init(v156);
                  if ( ((*(_QWORD *)&oasisUntil >> 52) & 0x7FFLL) != 0x7FF )
                  {
                    if ( *p_p == nullptr )
                      sub_CB6D80(v163);
                    isolatorUntil = (*p_p)->fields.isolatorUntil;
                    v165 = Cordon.Domain.GameWorld_TypeInfo;
                    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                      *(__n128 *)&v156 = j_il2cpp_runtime_class_init(v156);
                    if ( ((*(_QWORD *)&isolatorUntil >> 52) & 0x7FFLL) != 0x7FF )
                    {
                      if ( *p_p == nullptr )
                        sub_CB6D80(v165);
                      beadsUntil = (*p_p)->fields.beadsUntil;
                      v167 = Cordon.Domain.GameWorld_TypeInfo;
                      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                        j_il2cpp_runtime_class_init(v156);
                      if ( ((*(_QWORD *)&beadsUntil >> 52) & 0x7FFLL) != 0x7FF )
                      {
                        if ( *p_p == nullptr )
                          sub_CB6D80(v167);
                        if ( ((*p_p)->fields.teleportSerial & 0x80000000) == 0 )
                        {
                          v168 = (Cordon_Domain_GameWorld_c *)sub_CB6BC4(`float[]_TypeInfo`, 4);
                          v170 = *p_p;
                          if ( *p_p == nullptr )
                            sub_CB6D80(v168);
                          v171 = v168;
                          if ( v168 == nullptr )
                            sub_CB6D80(0);
                          namespaze = v168->_1.namespaze;
                          if ( (_DWORD)namespaze == 0 )
                            sub_CB6D88(v168);
                          *(float *)&v168->_1.byval_arg.data = v170->fields.hunger;
                          if ( (_DWORD)namespaze == 1 )
                            sub_CB6D88(v168);
                          HIDWORD(v168->_1.byval_arg.data) = LODWORD(v170->fields.thirst);
                          if ( (unsigned int)namespaze <= 2 )
                            sub_CB6D88(v168);
                          v168->_1.byval_arg.bits = LODWORD(v170->fields.stamina);
                          if ( (_DWORD)namespaze == 3 )
                            sub_CB6D88(v168);
                          *(float *)&v169 = v170->fields.radiation;
                          *(&v168->_1.byval_arg.bits + 1) = LODWORD(v169);
                          if ( (int)namespaze >= 1 )
                          {
                            v173 = 0;
                            v174 = (unsigned int)namespaze;
                            do
                            {
                              if ( v173 >= v174 )
                                sub_CB6D88(v168);
                              v175 = *((float *)&v171->_1.byval_arg.data + v173);
                              v168 = Cordon.Domain.GameWorld_TypeInfo;
                              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                                *(__n128 *)&v169 = j_il2cpp_runtime_class_init(v169);
                              LODWORD(v169) = 1120403456;
                              if ( v175 > 100.0 || v175 < 0.0 || (LODWORD(v175) & 0x7FFFFFFFu) >> 23 == 255 )
                              {
                                v602 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                v603 = (System_InvalidOperationException_o *)sub_CB6D70(v602);
                                v604 = (System_String_o *)sub_CB6B30(&StringLiteral_3627);
                                System.InvalidOperationException$$.ctor_27416484(v603, v604, nullptr);
                                v605 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                sub_CB6C44(v603, v605);
                              }
                              v174 = (unsigned int)v171->_1.namespaze;
                              ++v173;
                            }
                            while ( (__int64)v173 < (int)v174 );
                          }
                          v176 = v781->fields.Catalog;
                          if ( v176 == nullptr )
                            sub_CB6D80(v168);
                          v177 = (System_Collections_Generic_Dictionary_object__object__o *)v176->fields.Factions;
                          if ( v177 == nullptr )
                            sub_CB6D80(0);
                          v178 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                                   v177,
                                   (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
                          if ( v178 == nullptr )
                            sub_CB6D80(0);
                          System.Collections.Generic.Dictionary.KeyCollection<object, object>$$GetEnumerator(
                            (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)&v763,
                            v178,
                            (const MethodInfo_14EAEF8 *)Method$System.Collections.Generic.Dictionary.KeyCollection<string, FactionDef>.GetEnumerator());
                          v777 = *(System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)&v763.fields._dictionary;
                          v763.fields._dictionary = nullptr;
                          *(_QWORD *)&v763.fields._version = &v777;
                          while ( 1 )
                          {
                            v179 = System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$MoveNext(
                                     &v777,
                                     (const MethodInfo_1409F84 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.MoveNext());
                            if ( !v179 )
                              break;
                            if ( *p_p == nullptr )
                              sub_CB6D80(v179);
                            reputation = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(*p_p)->fields.reputation;
                            if ( reputation == nullptr )
                              sub_CB6D80(0);
                            currentKey = v777.fields._currentKey;
                            v182 = System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                                     reputation,
                                     v777.fields._currentKey,
                                     (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
                            if ( v182 )
                            {
                              if ( *p_p == nullptr )
                                sub_CB6D80(v182);
                              v183 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(*p_p)->fields.reputation;
                              if ( v183 == nullptr )
                                sub_CB6D80(0);
                              v184 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                                       v183,
                                       currentKey,
                                       (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                              if ( (int)v184 >= -1000 )
                              {
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v184);
                                v185 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(*p_p)->fields.reputation;
                                if ( v185 == nullptr )
                                  sub_CB6D80(0);
                                if ( System.Collections.Generic.Dictionary<object, int>$$get_Item(
                                       v185,
                                       currentKey,
                                       (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item()) < 1001 )
                                  continue;
                              }
                            }
                            v186 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                            v187 = (System_InvalidOperationException_o *)sub_CB6D70(v186);
                            v188 = (System_String_o *)sub_CB6B30(&StringLiteral_3584);
                            System.InvalidOperationException$$.ctor_27416484(v187, v188, nullptr);
                            v189 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                            sub_CB6C44(v187, v189);
                          }
                          System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$Dispose(
                            &v777,
                            (const MethodInfo_1409F80 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.Dispose());
                          if ( *p_p == nullptr )
                            sub_CB6D80(v190);
                          codexKnown = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_p)->fields.codexKnown;
                          if ( codexKnown != nullptr )
                          {
                            v192 = System.Linq.Enumerable$$Distinct<object>(
                                     codexKnown,
                                     (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
                            v193 = System.Linq.Enumerable$$Count<object>(
                                     v192,
                                     (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
                            if ( *p_p == nullptr )
                              sub_CB6D80(v193);
                            v194 = (*p_p)->fields.codexKnown;
                            if ( v194 == nullptr )
                              sub_CB6D80(v193);
                            if ( (_DWORD)v193 == v194->fields._size )
                            {
                              v195 = *p_CS___8__locals1;
                              if ( *p_CS___8__locals1 == nullptr )
                                sub_CB6D80(v193);
                              _9__11 = (System_Func_TSource__bool__o *)v195->fields.__9__11;
                              if ( _9__11 == nullptr )
                              {
                                _9__11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
                                System.Func<object, bool>$$.ctor(
                                  _9__11,
                                  v195,
                                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_0.<ValidateState>b__11()`,
                                  0);
                                v195->fields.__9__11 = (System_Func_string__bool__o *)_9__11;
                                sub_CB6AC8(&v195->fields.__9__11, _9__11);
                              }
                              if ( !System.Linq.Enumerable$$Any<object>_19928772(
                                      (System_Collections_Generic_IEnumerable_TSource__o *)v194,
                                      _9__11,
                                      (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>()) )
                              {
                                Cordon.Domain.GameWorld$$ValidateSciencePlayer(v781, *p_p, v197);
                                Cordon.Domain.GameWorld$$ValidateReputation(v198, *p_p, v199);
                                Cordon.Domain.GameWorld$$ValidateWanted(v200, *p_p, v201);
                                Cordon.Domain.GameWorld$$ValidateFinancePlayer(v781, *p_p, v202);
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v203);
                                progression = (*p_p)->fields.progression;
                                if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                                  j_il2cpp_runtime_class_init(v204);
                                v206 = Cordon.Domain.SkillRules$$Valid(progression, nullptr);
                                if ( !v206 )
                                {
                                  v638 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                  v639 = (System_InvalidOperationException_o *)sub_CB6D70(v638);
                                  v640 = (System_String_o *)sub_CB6B30(&StringLiteral_3556);
                                  System.InvalidOperationException$$.ctor_27416484(v639, v640, nullptr);
                                  v641 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                  sub_CB6C44(v639, v641);
                                }
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v206);
                                factionSpecialization = (*p_p)->fields.factionSpecialization;
                                if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                                  j_il2cpp_runtime_class_init(v207);
                                v209 = Cordon.Domain.FactionSpecializationRules$$Valid(factionSpecialization, nullptr);
                                if ( !v209 )
                                {
                                  v646 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                  v647 = (System_InvalidOperationException_o *)sub_CB6D70(v646);
                                  v648 = (System_String_o *)sub_CB6B30(&StringLiteral_3460);
                                  System.InvalidOperationException$$.ctor_27416484(v647, v648, nullptr);
                                  v649 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                  sub_CB6C44(v647, v649);
                                }
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v209);
                                v210 = v781->fields.State;
                                if ( v210 == nullptr )
                                  sub_CB6D80(v209);
                                consumableBuffs = (*p_p)->fields.consumableBuffs;
                                if ( consumableBuffs == nullptr )
                                  sub_CB6D80(0);
                                v212 = Cordon.Domain.ConsumableBuffs$$Valid(consumableBuffs, v210->fields.time, nullptr);
                                if ( !v212 )
                                {
                                  v642 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                  v643 = (System_InvalidOperationException_o *)sub_CB6D70(v642);
                                  v644 = (System_String_o *)sub_CB6B30(&StringLiteral_3413);
                                  System.InvalidOperationException$$.ctor_27416484(v643, v644, nullptr);
                                  v645 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                  sub_CB6C44(v643, v645);
                                }
                                v214 = *p_p;
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v212);
                                bag = v214->fields.bag;
                                boostOverload = v214->fields.boostOverload;
                                skillOverload = v214->fields.skillOverload;
                                v218 = v781;
                                v219 = Cordon.Domain.GameWorld$$get_TieredEcology(v781, v213);
                                if ( boostOverload )
                                  v221 = 20;
                                else
                                  v221 = 0;
                                if ( skillOverload )
                                  v221 |= 0x28u;
                                if ( v219 )
                                  v222 = 0x7FFFFFFF;
                                else
                                  v222 = 100;
                                Cordon.Domain.GameWorld$$ValidateBag(
                                  v218,
                                  bag,
                                  (System_Collections_Generic_HashSet_string__o *)v760,
                                  (float)v221,
                                  4 * skillOverload,
                                  v222,
                                  500.0,
                                  v220);
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v223);
                                Cordon.Domain.GameWorld$$ValidateBag(
                                  v781,
                                  (*p_p)->fields.stash,
                                  (System_Collections_Generic_HashSet_string__o *)v760,
                                  0.0,
                                  0,
                                  100,
                                  500.0,
                                  v224);
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v225);
                                v226 = System.String$$op_Inequality(
                                         (*p_p)->fields.weapon,
                                         (System_String_o *)StringLiteral_1,
                                         nullptr);
                                if ( v226 )
                                {
                                  if ( *p_p == nullptr )
                                    sub_CB6D80(v226);
                                  v227 = (*p_p)->fields.bag;
                                  if ( v227 == nullptr )
                                    sub_CB6D80(v226);
                                  v228 = (System_Collections_Generic_IEnumerable_TSource__o *)v227->fields.items;
                                  v229 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                                  System.Func<object, bool>$$.ctor(
                                    v229,
                                    v144,
                                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_1.<ValidateState>b__12()`,
                                    0);
                                  v226 = System.Linq.Enumerable$$Any<object>_19928772(
                                           v228,
                                           v229,
                                           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
                                  if ( !v226 )
                                  {
                                    v662 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                    v663 = (System_InvalidOperationException_o *)sub_CB6D70(v662);
                                    v664 = (System_String_o *)sub_CB6B30(&StringLiteral_2581);
                                    System.InvalidOperationException$$.ctor_27416484(v663, v664, nullptr);
                                    v665 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                    sub_CB6C44(v663, v665);
                                  }
                                }
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v226);
                                v230 = System.String$$op_Inequality(
                                         (*p_p)->fields.armor,
                                         (System_String_o *)StringLiteral_1,
                                         nullptr);
                                if ( v230 )
                                {
                                  if ( *p_p == nullptr )
                                    sub_CB6D80(v230);
                                  v232 = (*p_p)->fields.bag;
                                  if ( v232 == nullptr )
                                    sub_CB6D80(v230);
                                  v233 = (System_Collections_Generic_IEnumerable_TSource__o *)v232->fields.items;
                                  v234 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                                  System.Func<object, bool>$$.ctor(
                                    v234,
                                    v144,
                                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_1.<ValidateState>b__13()`,
                                    0);
                                  v230 = System.Linq.Enumerable$$Any<object>_19928772(
                                           v233,
                                           v234,
                                           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
                                  if ( !v230 )
                                  {
                                    v658 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                    v659 = (System_InvalidOperationException_o *)sub_CB6D70(v658);
                                    v660 = (System_String_o *)sub_CB6B30(&StringLiteral_2580);
                                    System.InvalidOperationException$$.ctor_27416484(v659, v660, nullptr);
                                    v661 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                    sub_CB6C44(v659, v661);
                                  }
                                }
                                v235 = *p_p;
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v230);
                                artifactBelt = v235->fields.artifactBelt;
                                if ( artifactBelt == nullptr
                                  || (v237 = Cordon.Domain.GameWorld$$BeltCapacity(v781, v235, v231),
                                      v238 = (System_Func_string__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo),
                                      System.Func<object, bool>$$.ctor(
                                        v238,
                                        v144,
                                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_1.<ValidateState>b__14()`,
                                        0),
                                      v239 = Cordon.Domain.EquipmentRules$$Normalize(artifactBelt, v237, v238, nullptr),
                                      !(v240 = System.Linq.Enumerable$$SequenceEqual<object>(
                                                 (System_Collections_Generic_IEnumerable_TSource__o *)artifactBelt,
                                                 (System_Collections_Generic_IEnumerable_TSource__o *)v239,
                                                 (const MethodInfo_131971C *)Method$System.Linq.Enumerable.SequenceEqual<string>()))) )
                                {
                                  v626 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                  v627 = (System_InvalidOperationException_o *)sub_CB6D70(v626);
                                  v628 = (System_String_o *)sub_CB6B30(&StringLiteral_3367);
                                  System.InvalidOperationException$$.ctor_27416484(v627, v628, nullptr);
                                  v629 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                  sub_CB6C44(v627, v629);
                                }
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v240);
                                v241 = System.String$$op_Inequality(
                                         (*p_p)->fields.helmet,
                                         (System_String_o *)StringLiteral_1,
                                         nullptr);
                                if ( v241 )
                                {
                                  if ( *p_p == nullptr )
                                    sub_CB6D80(0);
                                  slot = Cordon.Domain.Combat.EquipmentSelection$$Definition(
                                           *p_p,
                                           (*p_p)->fields.helmet,
                                           v781->fields.Catalog,
                                           nullptr);
                                  if ( slot != nullptr )
                                    slot = (Cordon_Domain_ItemDef_o *)slot->fields.slot;
                                  if ( System.String$$op_Inequality(
                                         (System_String_o *)slot,
                                         (System_String_o *)StringLiteral_8127,
                                         nullptr) )
                                  {
                                    goto LABEL_1005;
                                  }
                                  if ( *p_p == nullptr )
                                    sub_CB6D80(0);
                                  v243 = Cordon.Domain.Combat.EquipmentSelection$$Definition(
                                           *p_p,
                                           (*p_p)->fields.armor,
                                           v781->fields.Catalog,
                                           nullptr);
                                  v241 = Cordon.Domain.EquipmentRules$$AllowsHelmet(v243, nullptr);
                                  if ( !v241 )
                                  {
LABEL_1005:
                                    v630 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                    v631 = (System_InvalidOperationException_o *)sub_CB6D70(v630);
                                    v632 = (System_String_o *)sub_CB6B30(&StringLiteral_3487);
                                    System.InvalidOperationException$$.ctor_27416484(v631, v632, nullptr);
                                    v633 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                    sub_CB6C44(v631, v633);
                                  }
                                }
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v241);
                                v244 = System.String$$op_Inequality(
                                         (*p_p)->fields.detector,
                                         (System_String_o *)StringLiteral_1,
                                         nullptr);
                                if ( v244 )
                                {
                                  if ( *p_p == nullptr )
                                    sub_CB6D80(0);
                                  v246 = Cordon.Domain.Combat.EquipmentSelection$$Definition(
                                           *p_p,
                                           (*p_p)->fields.detector,
                                           v781->fields.Catalog,
                                           nullptr);
                                  if ( v246 != nullptr )
                                    v246 = (Cordon_Domain_ItemDef_o *)v246->fields.slot;
                                  v244 = System.String$$op_Inequality(
                                           (System_String_o *)v246,
                                           (System_String_o *)StringLiteral_7582,
                                           nullptr);
                                  if ( v244 )
                                  {
                                    v654 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                    v655 = (System_InvalidOperationException_o *)sub_CB6D70(v654);
                                    v656 = (System_String_o *)sub_CB6B30(&StringLiteral_3429);
                                    System.InvalidOperationException$$.ctor_27416484(v655, v656, nullptr);
                                    v657 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                    sub_CB6C44(v655, v657);
                                  }
                                }
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v244);
                                quests = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_p)->fields.quests;
                                v248 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                                {
                                  *(__n128 *)&v245 = j_il2cpp_runtime_class_init(v245);
                                  v248 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                }
                                v249 = v248->static_fields;
                                _9__161_15 = (System_Func_TSource__TResult__o *)v249->__9__161_15;
                                if ( _9__161_15 == nullptr )
                                {
                                  if ( *(&v248->_2.cctor_finished + 1) == 0 )
                                  {
                                    j_il2cpp_runtime_class_init(v245);
                                    v249 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                  }
                                  v251 = v249->__9;
                                  _9__161_15 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<QuestProgress, string>_TypeInfo);
                                  System.Func<object, object>$$.ctor(
                                    _9__161_15,
                                    v251,
                                    `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_15()`,
                                    0);
                                  v252 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                  v252->__9__161_15 = (System_Func_QuestProgress__string__o *)_9__161_15;
                                  sub_CB6AC8(&v252->__9__161_15, _9__161_15);
                                }
                                v253 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                                              quests,
                                                                                              _9__161_15,
                                                                                              (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<QuestProgress, string>());
                                v254 = System.Linq.Enumerable$$Distinct<object>(
                                         v253,
                                         (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
                                v255 = System.Linq.Enumerable$$Count<object>(
                                         v254,
                                         (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
                                if ( *p_p == nullptr )
                                  sub_CB6D80(v255);
                                v256 = (System_Collections_Generic_List_object__o *)(*p_p)->fields.quests;
                                if ( v256 == nullptr )
                                  sub_CB6D80(v255);
                                if ( (_DWORD)v255 != v256->fields._size )
                                {
                                  v634 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                  v635 = (System_InvalidOperationException_o *)sub_CB6D70(v634);
                                  v636 = (System_String_o *)sub_CB6B30(&StringLiteral_2689);
                                  System.InvalidOperationException$$.ctor_27416484(v635, v636, nullptr);
                                  v637 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                  sub_CB6C44(v635, v637);
                                }
                                System.Collections.Generic.List<object>$$GetEnumerator(
                                  (System_Collections_Generic_List_Enumerator_T__o *)&v763,
                                  v256,
                                  (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<QuestProgress>.GetEnumerator());
                                v776 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
                                v763.fields._dictionary = nullptr;
                                *(_QWORD *)&v763.fields._version = &v776;
                                while ( 1 )
                                {
                                  v257 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                           &v776,
                                           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.MoveNext());
                                  if ( !v257 )
                                  {
                                    LODWORD(v285) = 148;
                                    goto LABEL_437;
                                  }
                                  v258 = v781->fields.Catalog;
                                  if ( v258 == nullptr )
                                    sub_CB6D80(v257);
                                  v259 = v776.fields._current;
                                  if ( v776.fields._current == nullptr )
                                    sub_CB6D80(v257);
                                  v260 = (System_Collections_Generic_Dictionary_object__object__o *)v258->fields.Quests;
                                  if ( v260 == nullptr )
                                    sub_CB6D80(0);
                                  v261 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                           v260,
                                           (Il2CppObject *)v776.fields._current[1].klass,
                                           &value,
                                           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
                                  if ( !v261 )
                                    goto LABEL_468;
                                  v263 = v259[2].klass;
                                  if ( v263 == nullptr )
                                    goto LABEL_468;
                                  if ( value == nullptr )
                                    sub_CB6D80(v261);
                                  v264 = value[5].monitor;
                                  if ( v264 == nullptr )
                                    sub_CB6D80(v261);
                                  if ( LODWORD(v263->_1.namespaze) != v264[6] )
                                    goto LABEL_468;
                                  v265 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                                  {
                                    *(__n128 *)&v262 = j_il2cpp_runtime_class_init(v262);
                                    v265 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                  }
                                  v266 = v265->static_fields;
                                  _9__161_18 = v266->__9__161_18;
                                  if ( _9__161_18 != nullptr )
                                    v268 = 129;
                                  else
                                    v268 = 0;
                                  v269 = v761;
                                  if ( _9__161_18 == nullptr )
                                    v269 = (System_Collections_Generic_IEnumerable_TSource__o *)v263;
                                  v761 = v269;
                                  v270 = _9__161_18 != nullptr
                                       ? (System_Collections_Generic_IEnumerable_TSource__o *)v263
                                       : v756;
                                  v271 = (System_Func_TSource__bool__o *)(_9__161_18 != nullptr
                                                                        ? v266->__9__161_18
                                                                        : v758);
                                  if ( v268 != 0 )
                                  {
                                    v272 = v270;
                                    v273 = v271;
                                  }
                                  else
                                  {
                                    if ( *(&v265->_2.cctor_finished + 1) == 0 )
                                    {
                                      j_il2cpp_runtime_class_init(v262);
                                      v266 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                    }
                                    v274 = v266->__9;
                                    v273 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<int, bool>_TypeInfo);
                                    System.Func<int, bool>$$.ctor(
                                      v273,
                                      v274,
                                      `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_18()`,
                                      0);
                                    v275 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                    v275->__9__161_18 = (System_Func_int__bool__o *)v273;
                                    sub_CB6AC8(&v275->__9__161_18, v273);
                                    v272 = v761;
                                  }
                                  v756 = v272;
                                  v758 = (System_Func_int__bool__o *)v273;
                                  if ( System.Linq.Enumerable$$Any<int>(
                                         v272,
                                         v273,
                                         (const MethodInfo_13010C4 *)Method$System.Linq.Enumerable.Any<int>()) )
                                  {
                                    goto LABEL_468;
                                  }
                                  v276 = System.String$$op_Inequality(
                                           (System_String_o *)v259[1].monitor,
                                           (System_String_o *)StringLiteral_6588,
                                           nullptr)
                                       ? 0
                                       : 130;
                                  if ( v276 == 0 )
                                  {
                                    v277 = System.String$$op_Inequality(
                                             (System_String_o *)v259[1].monitor,
                                             (System_String_o *)StringLiteral_7316,
                                             nullptr)
                                         ? 0
                                         : 130;
                                    if ( v277 == 0
                                      && System.String$$op_Inequality(
                                           (System_String_o *)v259[1].monitor,
                                           (System_String_o *)StringLiteral_7129,
                                           nullptr) )
                                    {
                                      goto LABEL_468;
                                    }
                                  }
                                  if ( ((unsigned __int64)v259[2].monitor & 0x8000000000000000LL) != 0
                                    || ((__int64)v259[3].klass & 0x80000000) != 0
                                    || (!(v278 = System.String$$op_Inequality(
                                                   (System_String_o *)v259[1].monitor,
                                                   (System_String_o *)StringLiteral_7129,
                                                   nullptr))
                                      ? (v280 = 131)
                                      : (v280 = 0),
                                        v280 == 0
                                     && (!(v278 = System.String$$op_Equality(
                                                    (System_String_o *)v259[1].monitor,
                                                    (System_String_o *)StringLiteral_7316,
                                                    nullptr))
                                       ? (v281 = 132)
                                       : (v281 = 0),
                                         v281 != 0
                                      || (!(v278 = Cordon.Domain.RegularQuestExpansion$$Repeatable(
                                                     (Cordon_Domain_QuestDef_o *)value,
                                                     nullptr))
                                        ? (v282 = 0)
                                        : (v282 = 131),
                                          v282 == 0)))
                                    && (v259[2].monitor != nullptr ? (v283 = 0) : (v283 = 131), v283 != 131) )
                                  {
LABEL_468:
                                    v331 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                    v332 = (System_InvalidOperationException_o *)sub_CB6D70(v331);
                                    v333 = (System_String_o *)sub_CB6B30(&StringLiteral_3609);
                                    System.InvalidOperationException$$.ctor_27416484(v332, v333, nullptr);
                                    v334 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                    sub_CB6C44(v332, v334);
                                  }
                                  v284 = v259[4].klass;
                                  LODWORD(v285) = v284 != nullptr ? 0 : 135;
                                  if ( (_DWORD)v285 != 0 )
                                    break;
                                  if ( v284 == nullptr )
                                    sub_CB6D80(v278);
                                  LODWORD(v285) = SLODWORD(v284->_1.name) <= 128 ? 0 : 135;
                                  if ( (_DWORD)v285 != 0 )
                                    break;
                                  v286 = value;
                                  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                                    j_il2cpp_runtime_class_init(v279);
                                  v287 = Cordon.Domain.FactionCareerRules$$Is((Cordon_Domain_QuestDef_o *)v286, nullptr);
                                  v288 = v287 ? 136 : 0;
                                  if ( v288 == 0 )
                                  {
                                    v287 = System.String$$op_Inequality(
                                             (System_String_o *)v259[4].klass,
                                             (System_String_o *)StringLiteral_1,
                                             nullptr);
                                    LODWORD(v285) = v287 ? 135 : 0;
                                    if ( (_DWORD)v285 != 0 )
                                      break;
                                  }
                                  v289 = (__int64)v259[3].monitor;
                                  v285 = (v289 >> 63) & 0x87;
                                  if ( ((v289 >> 63) & 0x87) != 0 )
                                    break;
                                  LODWORD(v285) = v289 <= 1000000000000LL ? 0 : 135;
                                  if ( (_DWORD)v285 != 0 )
                                    break;
                                  v290 = v259[5].klass;
                                  LODWORD(v285) = v290 != nullptr ? 0 : 135;
                                  if ( (_DWORD)v285 != 0 )
                                    break;
                                  v291 = (int *)v259[4].monitor;
                                  LODWORD(v285) = v291 != nullptr ? 0 : 135;
                                  if ( (_DWORD)v285 != 0 )
                                    break;
                                  if ( v291 == nullptr )
                                    sub_CB6D80(v287);
                                  LODWORD(v285) = v291[4] <= 128 ? 0 : 135;
                                  if ( (_DWORD)v285 != 0 )
                                    break;
                                  if ( v290 == nullptr )
                                    sub_CB6D80(v287);
                                  LODWORD(v285) = SLODWORD(v290->_1.namespaze) <= 3 ? 0 : 135;
                                  if ( (_DWORD)v285 != 0 )
                                    break;
                                  v292 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
                                  System.Func<object, bool>$$.ctor(v292, 0, Method$System.String.IsNullOrEmpty(), 0);
                                  LODWORD(v285) = System.Linq.Enumerable$$Any<object>_19928772(
                                                    (System_Collections_Generic_IEnumerable_TSource__o *)v290,
                                                    v292,
                                                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>())
                                                ? 135
                                                : 0;
                                  if ( (_DWORD)v285 != 0 )
                                    break;
                                  v293 = System.Linq.Enumerable$$Distinct<object>(
                                           (System_Collections_Generic_IEnumerable_TSource__o *)v259[5].klass,
                                           (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
                                  v294 = System.Linq.Enumerable$$Count<object>(
                                           v293,
                                           (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
                                  v296 = v259[5].klass;
                                  if ( v296 == nullptr )
                                    sub_CB6D80(v294);
                                  LODWORD(v285) = (_DWORD)v294 == LODWORD(v296->_1.namespaze) ? 0 : 135;
                                  if ( (_DWORD)v285 != 0 )
                                    break;
                                  v297 = value;
                                  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                                    j_il2cpp_runtime_class_init(v295);
                                  v298 = Cordon.Domain.FactionCareerRules$$Is((Cordon_Domain_QuestDef_o *)v297, nullptr);
                                  if ( v298 )
                                    v300 = 137;
                                  else
                                    v300 = 0;
                                  if ( v300 == 0 )
                                  {
                                    if ( v259[3].monitor != nullptr )
                                      LODWORD(v285) = 135;
                                    else
                                      LODWORD(v285) = 0;
                                    if ( (_DWORD)v285 != 0 )
                                      break;
                                    v301 = v259[5].klass;
                                    if ( v301 == nullptr )
                                      sub_CB6D80(v298);
                                    LODWORD(v285) = LODWORD(v301->_1.namespaze) != 0 ? 135 : 0;
                                    if ( (_DWORD)v285 != 0 )
                                      break;
                                    if ( System.String$$op_Inequality(
                                           (System_String_o *)v259[4].monitor,
                                           (System_String_o *)StringLiteral_1,
                                           nullptr) )
                                    {
                                      v302 = 0;
                                    }
                                    else
                                    {
                                      v302 = 137;
                                    }
                                    if ( v302 != 137 )
                                      goto LABEL_469;
                                  }
                                  Cordon.Domain.GameWorld$$ValidateCareerIntel(
                                    v781,
                                    (Cordon_Domain_QuestProgress_o *)v259,
                                    (Cordon_Domain_QuestDef_o *)value,
                                    v299);
                                  v303 = System.String$$op_Equality(
                                           (System_String_o *)v259[1].monitor,
                                           (System_String_o *)StringLiteral_7129,
                                           nullptr);
                                  if ( v303 )
                                  {
                                    v304 = value;
                                    if ( value == nullptr )
LABEL_435:
                                      sub_CB6D80(v303);
                                    v305 = 0;
                                    while ( 1 )
                                    {
                                      v306 = v304[5].monitor;
                                      if ( v306 == nullptr )
                                        sub_CB6D80(v303);
                                      v307 = v306[6];
                                      if ( (int)v305 >= (int)v307 )
                                        break;
                                      if ( v305 >= v307 )
                                        sub_CB6D88(v303);
                                      v308 = *(_QWORD *)&v306[2 * v305 + 8];
                                      if ( v308 == 0 )
                                        sub_CB6D80(v303);
                                      v303 = System.String$$op_Equality(
                                               *(System_String_o **)(v308 + 16),
                                               (System_String_o *)StringLiteral_7996,
                                               nullptr);
                                      if ( v303 )
                                        v309 = 0;
                                      else
                                        v309 = 142;
                                      if ( v309 == 0
                                        && (*(_BYTE *)(v308 + 56) != 0 ? (v310 = 143) : (v310 = 0), v310 == 143) )
                                      {
                                        v312 = v259[2].klass;
                                        if ( v312 == nullptr )
                                          sub_CB6D80(v303);
                                        if ( v305 >= LODWORD(v312->_1.namespaze) )
                                          sub_CB6D88(v303);
                                        if ( *((_DWORD *)&v312->_1.byval_arg.data + (int)v305) > *(_DWORD *)(v308 + 40) )
                                        {
LABEL_479:
                                          v339 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                          v340 = (System_InvalidOperationException_o *)sub_CB6D70(v339);
                                          v341 = (System_String_o *)sub_CB6B30(&StringLiteral_3398);
                                          System.InvalidOperationException$$.ctor_27416484(v340, v341, nullptr);
                                          v342 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                          sub_CB6C44(v340, v342);
                                        }
                                      }
                                      else
                                      {
                                        v311 = v259[2].klass;
                                        if ( v311 == nullptr )
                                          sub_CB6D80(v303);
                                        if ( v305 >= LODWORD(v311->_1.namespaze) )
                                          sub_CB6D88(v303);
                                        if ( *((_DWORD *)&v311->_1.byval_arg.data + (int)v305) != 0 )
                                          goto LABEL_479;
                                      }
                                      v304 = value;
                                      ++v305;
                                      if ( value == nullptr )
                                        goto LABEL_435;
                                    }
                                  }
                                }
                                if ( (_DWORD)v285 == 135 )
                                {
LABEL_469:
                                  v335 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                  v336 = (System_InvalidOperationException_o *)sub_CB6D70(v335);
                                  v337 = (System_String_o *)sub_CB6B30(&StringLiteral_3400);
                                  System.InvalidOperationException$$.ctor_27416484(v336, v337, nullptr);
                                  v338 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                  sub_CB6C44(v336, v338);
                                }
LABEL_437:
                                System.Collections.Generic.List.Enumerator<object>$$Dispose(
                                  *(System_Collections_Generic_List_Enumerator_T__o **)&v763.fields._version,
                                  (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.Dispose());
                                if ( v763.fields._dictionary != nullptr )
                                  sub_CB6D78(v763.fields._dictionary);
                                if ( (_DWORD)v285 != 148 && (_DWORD)v285 != 0 )
                                  goto LABEL_496;
                                if ( *p_p == nullptr )
                                  sub_CB6D80(0);
                                receipts = (*p_p)->fields.receipts;
                                if ( receipts == nullptr )
                                  sub_CB6D80(0);
                                if ( receipts->fields._size <= 64 )
                                  v315 = 0;
                                else
                                  v315 = 149;
                                if ( v315 == 0 )
                                {
                                  v316 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) != 0 )
                                  {
                                    v318 = v750;
                                    v317 = v752;
                                  }
                                  else
                                  {
                                    *(__n128 *)&v313 = j_il2cpp_runtime_class_init(v313);
                                    v318 = v750;
                                    v317 = v752;
                                    v316 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                  }
                                  v319 = v316->static_fields;
                                  _9__161_16 = v319->__9__161_16;
                                  if ( _9__161_16 != nullptr )
                                    v321 = 150;
                                  else
                                    v321 = 0;
                                  v322 = source;
                                  if ( _9__161_16 != nullptr )
                                  {
                                    v318 = (System_Collections_Generic_IEnumerable_TSource__o *)receipts;
                                    v317 = (System_Func_TSource__TResult__o *)v319->__9__161_16;
                                  }
                                  else
                                  {
                                    v322 = (System_Collections_Generic_IEnumerable_TSource__o *)receipts;
                                  }
                                  source = v322;
                                  if ( v321 == 0 )
                                  {
                                    if ( *(&v316->_2.cctor_finished + 1) == 0 )
                                    {
                                      j_il2cpp_runtime_class_init(v313);
                                      v319 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                    }
                                    v323 = v319->__9;
                                    v317 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Receipt, long>_TypeInfo);
                                    System.Func<object, long>$$.ctor(
                                      v317,
                                      v323,
                                      `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_16()`,
                                      0);
                                    v324 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                    v324->__9__161_16 = (System_Func_Receipt__long__o *)v317;
                                    sub_CB6AC8(&v324->__9__161_16, v317);
                                    v318 = source;
                                  }
                                  v325 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, long>(
                                                                                                v318,
                                                                                                v317,
                                                                                                (const MethodInfo_13172D4 *)Method$System.Linq.Enumerable.Select<Receipt, long>());
                                  v326 = System.Linq.Enumerable$$Distinct<long>(
                                           v325,
                                           (const MethodInfo_130CCB8 *)Method$System.Linq.Enumerable.Distinct<long>());
                                  v327 = System.Linq.Enumerable$$Count<long>(
                                           v326,
                                           (const MethodInfo_130ACCC *)Method$System.Linq.Enumerable.Count<long>());
                                  if ( *p_p == nullptr )
                                    sub_CB6D80(v327);
                                  v328 = (*p_p)->fields.receipts;
                                  if ( v328 == nullptr )
                                    sub_CB6D80(v327);
                                  v329 = (_DWORD)v327 == v328->fields._size ? 0 : 149;
                                  if ( v329 == 0 )
                                  {
                                    v750 = v318;
                                    v752 = v317;
                                    v330 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Receipt, bool>_TypeInfo);
                                    System.Func<object, bool>$$.ctor(
                                      v330,
                                      v144,
                                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_1.<ValidateState>b__17()`,
                                      0);
                                    if ( !System.Linq.Enumerable$$Any<object>_19928772(
                                            (System_Collections_Generic_IEnumerable_TSource__o *)v328,
                                            v330,
                                            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Receipt>()) )
                                      continue;
                                  }
                                }
                                v343 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                v344 = (System_InvalidOperationException_o *)sub_CB6D70(v343);
                                v345 = (System_String_o *)sub_CB6B30(&StringLiteral_3650);
                                System.InvalidOperationException$$.ctor_27416484(v344, v345, nullptr);
                                v346 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                                sub_CB6C44(v344, v346);
                              }
                            }
                          }
                          v622 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                          v623 = (System_InvalidOperationException_o *)sub_CB6D70(v622);
                          v624 = (System_String_o *)sub_CB6B30(&StringLiteral_3410);
                          System.InvalidOperationException$$.ctor_27416484(v623, v624, nullptr);
                          v625 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                          sub_CB6C44(v623, v625);
                        }
                      }
                    }
                  }
                }
                v610 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                v611 = (System_InvalidOperationException_o *)sub_CB6D70(v610);
                v612 = (System_String_o *)sub_CB6B30(&StringLiteral_3370);
                System.InvalidOperationException$$.ctor_27416484(v611, v612, nullptr);
                v613 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                sub_CB6C44(v611, v613);
              }
            }
          }
        }
      }
    }
    v606 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v607 = (System_InvalidOperationException_o *)sub_CB6D70(v606);
    v608 = (System_String_o *)sub_CB6B30(&StringLiteral_3607);
    System.InvalidOperationException$$.ctor_27416484(v607, v608, nullptr);
    v609 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
    sub_CB6C44(v607, v609);
  }
  LODWORD(v285) = 153;
LABEL_496:
  dictionary = v764;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    v765,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  if ( dictionary != nullptr )
    goto LABEL_1058;
  if ( (_DWORD)v285 != 153 )
    return;
  v348 = v781->fields.State;
  if ( v348 == nullptr )
    goto LABEL_968;
  chat = (System_Collections_Generic_List_object__o *)v348->fields.chat;
  if ( chat == nullptr || chat->fields._size >= 301 )
  {
    v668 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v668);
    v652 = &StringLiteral_3406;
    goto LABEL_1066;
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v763,
    chat,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ChatMessage>.GetEnumerator());
  v774 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
  v763.fields._dictionary = nullptr;
  *(_QWORD *)&v763.fields._version = &v774;
  while ( 1 )
  {
    v350 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v774,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<ChatMessage>.MoveNext());
    if ( !v350 )
      break;
    v351 = v774.fields._current;
    if ( v774.fields._current == nullptr )
      sub_CB6D80(v350);
    if ( LOBYTE(v774.fields._current[5].monitor) != 0 )
      v352 = 160;
    else
      v352 = 0;
    if ( v352 == 0 )
    {
      if ( v760 == nullptr )
        sub_CB6D80(0);
      v354 = System.Collections.Generic.HashSet<object>$$Add(
               v760,
               (Il2CppObject *)v774.fields._current[1].klass,
               (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
           ? 0
           : 160;
      if ( v354 == 0 )
      {
        v355 = BYTE1(v351[5].monitor) != 0 ? 161 : 0;
        if ( v355 == 161 )
        {
          if ( System.String$$op_Inequality(
                 (System_String_o *)v351[1].monitor,
                 (System_String_o *)StringLiteral_1,
                 nullptr) )
          {
            v357 = 163;
          }
          else
          {
            v357 = 0;
          }
          if ( v357 != 0 )
            goto LABEL_574;
          v358 = System.String$$op_Inequality(
                   (System_String_o *)v351[2].klass,
                   (System_String_o *)StringLiteral_14623,
                   nullptr)
               ? 0
               : 164;
          if ( v358 == 0 )
          {
            v359 = System.String$$op_Inequality(
                     (System_String_o *)v351[2].klass,
                     (System_String_o *)StringLiteral_15723,
                     nullptr)
                 ? 0
                 : 164;
            if ( v359 == 0 )
            {
              v360 = System.String$$op_Inequality(
                       (System_String_o *)v351[2].klass,
                       (System_String_o *)StringLiteral_15616,
                       nullptr)
                   ? 163
                   : 0;
              if ( v360 != 0 )
                goto LABEL_574;
            }
          }
          v361 = System.String$$op_Inequality(
                   (System_String_o *)v351[3].monitor,
                   (System_String_o *)StringLiteral_8034,
                   nullptr)
               ? 163
               : 0;
          if ( v361 != 0 )
            goto LABEL_574;
          v362 = System.String$$op_Inequality(
                   (System_String_o *)v351[2].monitor,
                   (System_String_o *)StringLiteral_1,
                   nullptr)
               ? 163
               : 0;
          if ( v362 != 0
            || System.String$$op_Inequality(
                 (System_String_o *)v351[3].klass,
                 (System_String_o *)StringLiteral_1,
                 nullptr) )
          {
            goto LABEL_574;
          }
        }
        else if ( Cordon.Domain.GameWorld$$FindPlayer(v781, (System_String_o *)v351[1].monitor, v353) == nullptr )
        {
          goto LABEL_574;
        }
        v363 = v351[5].klass;
        v364 = Cordon.Domain.GameWorld_TypeInfo;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v356);
        v365 = (((unsigned __int64)v363 >> 52) & 0x7FF) == 0x7FF ? 160 : 0;
        if ( v365 == 0 )
        {
          v366 = v351[4].klass;
          if ( v366 == nullptr )
            sub_CB6D80(v364);
          v367 = SLODWORD(v366->_1.name) <= 280 ? 0 : 160;
          if ( v367 == 0 )
          {
            v368 = sub_CB6BC4(`string[]_TypeInfo`, 5);
            v369 = v368;
            if ( v368 == 0 )
              sub_CB6D80(0);
            if ( *(_DWORD *)(v368 + 24) == 0 )
              sub_CB6D88(v368);
            v370 = StringLiteral_8034;
            *(_QWORD *)(v368 + 32) = StringLiteral_8034;
            sub_CB6AC8(v368 + 32, v370);
            if ( (*(_DWORD *)(v369 + 24) & 0xFFFFFFFE) == 0 )
              sub_CB6D88(v371);
            v372 = StringLiteral_10121;
            *(_QWORD *)(v369 + 40) = StringLiteral_10121;
            sub_CB6AC8(v369 + 40, v372);
            if ( *(_DWORD *)(v369 + 24) <= 2u )
              sub_CB6D88(v373);
            v374 = StringLiteral_9212;
            *(_QWORD *)(v369 + 48) = StringLiteral_9212;
            sub_CB6AC8(v369 + 48, v374);
            if ( (*(_DWORD *)(v369 + 24) & 0xFFFFFFFC) == 0 )
              sub_CB6D88(v375);
            v376 = StringLiteral_7858;
            *(_QWORD *)(v369 + 56) = StringLiteral_7858;
            sub_CB6AC8(v369 + 56, v376);
            if ( *(_DWORD *)(v369 + 24) <= 4u )
              sub_CB6D88(v377);
            v378 = StringLiteral_7601;
            *(_QWORD *)(v369 + 64) = StringLiteral_7601;
            sub_CB6AC8(v369 + 64, v378);
            v379 = System.Linq.Enumerable$$Contains<object>(
                     (System_Collections_Generic_IEnumerable_TSource__o *)v369,
                     (Il2CppObject *)v351[3].monitor,
                     (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>())
                 ? 0
                 : 160;
            if ( v379 == 0 )
            {
              v381 = System.String$$op_Equality(
                       (System_String_o *)v351[3].monitor,
                       (System_String_o *)StringLiteral_9212,
                       nullptr)
                   ? 0
                   : 158;
              if ( v381 != 0 )
                continue;
              v382 = Cordon.Domain.GameWorld$$FindPlayer(v781, (System_String_o *)v351[2].monitor, v380) != nullptr
                   ? 158
                   : 0;
              if ( v382 == 158 )
                continue;
            }
          }
        }
      }
    }
LABEL_574:
    v383 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v384 = (System_InvalidOperationException_o *)sub_CB6D70(v383);
    v385 = (System_String_o *)sub_CB6B30(&StringLiteral_3407);
    System.InvalidOperationException$$.ctor_27416484(v384, v385, nullptr);
    v386 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
    sub_CB6C44(v384, v386);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v774,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<ChatMessage>.Dispose());
  v388 = v781->fields.State;
  if ( v388 == nullptr )
    goto LABEL_1169;
  obituaries = (System_Collections_Generic_List_object__o *)v388->fields.obituaries;
  if ( obituaries == nullptr || obituaries->fields._size >= 101 )
  {
    v672 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v672);
    v652 = &StringLiteral_3533;
    goto LABEL_1066;
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v763,
    obituaries,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ChatMessage>.GetEnumerator());
  v774 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
  v763.fields._dictionary = nullptr;
  *(_QWORD *)&v763.fields._version = &v774;
  while ( 1 )
  {
    v390 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v774,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<ChatMessage>.MoveNext());
    if ( !v390 )
      break;
    v391 = v774.fields._current;
    if ( v774.fields._current != nullptr )
      v392 = 0;
    else
      v392 = 174;
    if ( v392 == 0 )
    {
      if ( v774.fields._current == nullptr )
        sub_CB6D80(v390);
      v393 = LOBYTE(v774.fields._current[5].monitor) != 0 ? 0 : 174;
      if ( v393 == 0 )
      {
        v394 = System.String$$op_Inequality(
                 (System_String_o *)v774.fields._current[3].monitor,
                 (System_String_o *)StringLiteral_8034,
                 nullptr)
             ? 174
             : 0;
        if ( v394 == 0 )
        {
          v395 = System.String$$op_Inequality(
                   (System_String_o *)v391[1].monitor,
                   (System_String_o *)StringLiteral_1,
                   nullptr)
               ? 174
               : 0;
          if ( v395 == 0 )
          {
            v396 = System.String$$op_Inequality(
                     (System_String_o *)v391[2].klass,
                     (System_String_o *)StringLiteral_13023,
                     nullptr)
                 ? 174
                 : 0;
            if ( v396 == 0 )
            {
              v397 = System.String$$op_Inequality(
                       (System_String_o *)v391[2].monitor,
                       (System_String_o *)StringLiteral_1,
                       nullptr)
                   ? 174
                   : 0;
              if ( v397 == 0 )
              {
                v398 = System.String$$op_Inequality(
                         (System_String_o *)v391[3].klass,
                         (System_String_o *)StringLiteral_1,
                         nullptr)
                     ? 174
                     : 0;
                if ( v398 == 0 )
                {
                  if ( v760 == nullptr )
                    sub_CB6D80(0);
                  v400 = System.Collections.Generic.HashSet<object>$$Add(
                           v760,
                           (Il2CppObject *)v391[1].klass,
                           (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
                       ? 0
                       : 174;
                  if ( v400 == 0 )
                  {
                    v401 = v391[5].klass;
                    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v399);
                    v402 = (((unsigned __int64)v401 >> 52) & 0x7FF) == 0x7FF ? 174 : 0;
                    if ( v402 == 0 )
                    {
                      v403 = System.String$$IsNullOrEmpty((System_String_o *)v391[4].klass, nullptr);
                      v404 = v403 ? 174 : 0;
                      if ( v404 == 0 )
                      {
                        v405 = v391[4].klass;
                        if ( v405 == nullptr )
                          sub_CB6D80(v403);
                        v406 = SLODWORD(v405->_1.name) >= 281 ? 0 : 172;
                        if ( v406 == 172 )
                          continue;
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
    v407 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v408 = (System_InvalidOperationException_o *)sub_CB6D70(v407);
    v409 = (System_String_o *)sub_CB6B30(&StringLiteral_3534);
    System.InvalidOperationException$$.ctor_27416484(v408, v409, nullptr);
    v410 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
    sub_CB6C44(v408, v410);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v774,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<ChatMessage>.Dispose());
  v411 = v781->fields.State;
  if ( v411 == nullptr )
    goto LABEL_1169;
  nativeZones = (__int64)v411->fields.containers;
  if ( nativeZones == 0 )
    goto LABEL_1169;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v763,
    (System_Collections_Generic_List_object__o *)nativeZones,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Container>.GetEnumerator());
  v412 = *(_OWORD *)&v763.fields._dictionary;
  v762 = nullptr;
  v413 = nullptr;
  v414 = nullptr;
  v773.fields._current = v763.fields._current.fields.key;
  v415 = nullptr;
  v763.fields._dictionary = nullptr;
  *(_QWORD *)&v763.fields._version = &v773;
  v416 = nullptr;
  *(_OWORD *)&v773.fields._list = v412;
  v757 = nullptr;
  v759 = nullptr;
  v417 = nullptr;
  v418 = nullptr;
  v751 = nullptr;
  v753 = nullptr;
  v747 = nullptr;
  v748 = nullptr;
  sourcea = nullptr;
  v746 = nullptr;
  while ( 1 )
  {
    v419 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v773,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    if ( !v419 )
    {
      v422 = 192;
      goto LABEL_759;
    }
    v420 = v773.fields._current;
    if ( v773.fields._current == nullptr )
      sub_CB6D80(v419);
    if ( v760 == nullptr )
      sub_CB6D80(0);
    v422 = System.Collections.Generic.HashSet<object>$$Add(
             v760,
             (Il2CppObject *)v773.fields._current[1].klass,
             (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
         ? 0
         : 180;
    if ( v422 != 0 )
      break;
    v422 = Cordon.Domain.Point$$get_Finite(v785, (const MethodInfo *)&v420[2].monitor) ? 0 : 180;
    if ( v422 != 0 )
      break;
    v425 = (int)v420[5].klass;
    v422 = (v425 >> 31) & 0xB4;
    if ( v422 != 0 )
      break;
    if ( v425 >= 10000001 )
      v426 = 0;
    else
      v426 = 181;
    if ( v426 != 181 )
      goto LABEL_757;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v424);
    if ( Cordon.Domain.GameWorld$$IsPersonalStash((Cordon_Domain_Container_o *)v420, v423) )
      v428 = 0;
    else
      v428 = 184;
    if ( v428 == 0 )
    {
      v431 = Cordon.Domain.GameWorld$$get_TieredEcology(v781, v427) ? 0 : 185;
      if ( v431 != 0 )
        goto LABEL_755;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v430);
      v432 = Cordon.Domain.GameWorld$$PersonalStashOwner((Cordon_Domain_Container_o *)v420, v429);
      Player = Cordon.Domain.GameWorld$$FindPlayer(v781, v432, v433);
      v436 = Player != nullptr ? 0 : 185;
      if ( v436 != 0 )
        goto LABEL_755;
      v437 = v420[3].klass;
      if ( v437 == nullptr )
        sub_CB6D80(Player);
      LODWORD(v435) = v437->_1.namespaze;
      v438 = Cordon.Domain.GameWorld_TypeInfo;
      v745.n64_u64[0] = *(unsigned __int64 *)&v435;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v435);
      v439 = (vaddvq_s32(vandq_s8(vceqq_f32(vdupq_lane_s32(v745, 0), (float32x4_t)xmmword_504730), (int8x16_t)xmmword_5048D0))
            & 0xF) != 0
           ? 0
           : 185;
      if ( v439 != 0 )
        goto LABEL_755;
      v440 = v420[3].klass;
      if ( v440 == nullptr )
        sub_CB6D80(v438);
      v441 = HIDWORD(v440->_1.namespaze) == 0x7FFFFFFF ? 0 : 185;
      if ( v441 != 0 )
        goto LABEL_755;
      v442 = *(double *)&v420[3].monitor == 0.0 ? 0 : 185;
      if ( v442 != 0 )
        goto LABEL_755;
      v443 = LODWORD(v420[5].klass) != 0 ? 185 : 0;
      if ( v443 != 0 )
        goto LABEL_755;
      name = (System_Collections_Generic_IEnumerable_TSource__o *)v440->_1.name;
      v445 = v746;
      v446 = v747;
      _9__19 = v749->fields.__9__19;
      if ( _9__19 != nullptr )
        v448 = 186;
      else
        v448 = 0;
      v449 = sourcea;
      if ( _9__19 != nullptr )
      {
        v445 = name;
        v446 = (System_Func_TSource__bool__o *)v749->fields.__9__19;
      }
      else
      {
        v449 = name;
      }
      sourcea = v449;
      if ( v448 != 186 )
      {
        v450 = sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v450,
          v749,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass161_0.<ValidateState>b__19()`,
          0);
        v749->fields.__9__19 = (System_Func_Stack__bool__o *)v450;
        sub_CB6AC8(&v749->fields.__9__19, v450);
        v446 = (System_Func_TSource__bool__o *)v450;
        v445 = sourcea;
      }
      v746 = v445;
      v747 = v446;
      v451 = System.Linq.Enumerable$$Any<object>_19928772(
               v445,
               v446,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>())
           ? 0
           : 184;
      if ( v451 != 184 )
      {
LABEL_755:
        v471 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v472 = (System_InvalidOperationException_o *)sub_CB6D70(v471);
        v473 = (System_String_o *)sub_CB6B30(&StringLiteral_3554);
        System.InvalidOperationException$$.ctor_27416484(v472, v473, nullptr);
        v474 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
        sub_CB6C44(v472, v474);
      }
    }
    v452 = v420[3].klass;
    v453 = v781;
    IsPersonalStash = Cordon.Domain.GameWorld$$get_TieredEcology(v781, v427);
    if ( IsPersonalStash )
      v458 = 0;
    else
      v458 = 189;
    if ( IsPersonalStash )
    {
      v413 = v453;
      v414 = (Cordon_Domain_Bag_o *)v452;
    }
    else
    {
      v416 = v453;
    }
    if ( IsPersonalStash )
    {
      v415 = (System_Collections_Generic_HashSet_string__o *)v760;
    }
    else
    {
      v417 = (Cordon_Domain_Bag_o *)v452;
      v418 = (System_Collections_Generic_HashSet_string__o *)v760;
    }
    if ( v458 != 0 )
    {
LABEL_708:
      v459 = 100;
      v460 = v416;
      v461 = v417;
      v462 = v418;
      if ( v416 == nullptr )
        goto LABEL_1069;
      goto LABEL_752;
    }
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v457);
    IsPersonalStash = Cordon.Domain.GameWorld$$IsPersonalStash((Cordon_Domain_Container_o *)v420, v455);
    if ( IsPersonalStash )
      v463 = 190;
    else
      v463 = 0;
    v464 = v762;
    if ( !IsPersonalStash )
      v464 = v413;
    v762 = v464;
    if ( IsPersonalStash )
      v465 = v759;
    else
      v465 = v414;
    v466 = v757;
    if ( !IsPersonalStash )
      v466 = v415;
    v757 = v466;
    v759 = v465;
    if ( IsPersonalStash )
      v461 = v414;
    else
      v461 = v751;
    if ( IsPersonalStash )
      v460 = v413;
    else
      v460 = v753;
    if ( IsPersonalStash )
      v462 = v415;
    else
      v462 = v748;
    if ( v463 != 0 )
    {
      v459 = 0x7FFFFFFF;
      v751 = v461;
      v753 = v460;
      v748 = v462;
      if ( v460 == nullptr )
        goto LABEL_1069;
    }
    else
    {
      IsPersonalStash = System.String$$op_Equality(
                          (System_String_o *)v420[2].klass,
                          (System_String_o *)StringLiteral_9167,
                          nullptr);
      if ( IsPersonalStash )
        v467 = 190;
      else
        v467 = 0;
      if ( IsPersonalStash )
        v468 = v759;
      else
        v468 = v461;
      if ( IsPersonalStash )
      {
        v469 = v762;
      }
      else
      {
        v417 = v759;
        v469 = v460;
      }
      if ( !IsPersonalStash )
        v416 = v762;
      v751 = v468;
      v753 = v469;
      if ( IsPersonalStash )
        v470 = v757;
      else
        v470 = v462;
      if ( !IsPersonalStash )
        v418 = v757;
      v748 = v470;
      if ( v467 == 0 )
        goto LABEL_708;
      v461 = v468;
      v460 = v753;
      v459 = 0x7FFFFFFF;
      v462 = v470;
      if ( v753 == nullptr )
LABEL_1069:
        sub_CB6D80(IsPersonalStash);
    }
LABEL_752:
    Cordon.Domain.GameWorld$$ValidateBag(v460, v461, v462, 0.0, 0, v459, 500.0, v456);
  }
  if ( v422 == 180 )
  {
LABEL_757:
    v475 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v476 = (System_InvalidOperationException_o *)sub_CB6D70(v475);
    v477 = (System_String_o *)sub_CB6B30(&StringLiteral_3414);
    System.InvalidOperationException$$.ctor_27416484(v476, v477, nullptr);
    v478 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
    sub_CB6C44(v476, v478);
  }
LABEL_759:
  dictionary = v763.fields._dictionary;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    *(System_Collections_Generic_List_Enumerator_T__o **)&v763.fields._version,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
  if ( dictionary != nullptr )
LABEL_1058:
    sub_CB6D78(dictionary);
  if ( v422 != 192 )
    return;
  v480 = v781;
  nativeZones = Cordon.Domain.GameWorld$$get_TieredEcology(v781, v479);
  if ( (nativeZones & 1) == 0 )
    goto LABEL_770;
  v481 = v480->fields.State;
  if ( v481 == nullptr )
    goto LABEL_1169;
  v482 = (System_Collections_Generic_IEnumerable_TSource__o *)v481->fields.containers;
  v483 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v483, 0, Method$Cordon.Domain.GameWorld.IsPersonalStash(), 0);
  v484 = System.Linq.Enumerable$$Where<object>(
           v482,
           v483,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
  v485 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Container, string>_TypeInfo);
  System.Func<object, object>$$.ctor(v485, 0, Method$Cordon.Domain.GameWorld.PersonalStashOwner(), 0);
  v486 = System.Linq.Enumerable$$GroupBy<object, object>(
           v484,
           v485,
           (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<Container, string>());
  v488 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v489 = (System_Collections_Generic_IEnumerable_TSource__o *)v486;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v487 = j_il2cpp_runtime_class_init(v487);
    v488 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v490 = v488->static_fields;
  _9__161_6 = (System_Func_TSource__bool__o *)v490->__9__161_6;
  if ( _9__161_6 == nullptr )
  {
    if ( *(&v488->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v487);
      v490 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v492 = v490->__9;
    _9__161_6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, Container>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__161_6, v492, `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_6()`, 0);
    v493 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v493->__9__161_6 = (System_Func_IGrouping_string__Container___bool__o *)_9__161_6;
    sub_CB6AC8(&v493->__9__161_6, _9__161_6);
  }
  nativeZones = System.Linq.Enumerable$$Any<object>_19928772(
                  v489,
                  _9__161_6,
                  (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, Container>>());
  if ( (nativeZones & 1) != 0 )
  {
    v675 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v675);
    v652 = &StringLiteral_5757;
    goto LABEL_1066;
  }
LABEL_770:
  v494 = v480->fields.State;
  if ( v494 == nullptr )
    goto LABEL_1169;
  nativeZones = (__int64)v494->fields.nativeZones;
  if ( nativeZones == 0 )
    goto LABEL_1169;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v763,
    (System_Collections_Generic_List_object__o *)nativeZones,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
  v772 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
  v763.fields._dictionary = nullptr;
  *(_QWORD *)&v763.fields._version = &v772;
  while ( 1 )
  {
    v495 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v772,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext());
    if ( !v495 )
      break;
    v496 = v772.fields._current;
    if ( v772.fields._current == nullptr )
      sub_CB6D80(v495);
    if ( v760 == nullptr )
      sub_CB6D80(v495);
    v497 = System.Collections.Generic.HashSet<object>$$Add(
             v760,
             (Il2CppObject *)v772.fields._current[1].klass,
             (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    if ( v497 )
      v498 = 0;
    else
      v498 = 199;
    if ( v498 == 0 )
    {
      v499 = v781->fields.Catalog;
      if ( v499 == nullptr )
        sub_CB6D80(v497);
      NativeAnomalies = (System_Collections_Generic_Dictionary_object__object__o *)v499->fields.NativeAnomalies;
      if ( NativeAnomalies == nullptr )
        sub_CB6D80(0);
      v502 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
               NativeAnomalies,
               (Il2CppObject *)v496[1].monitor,
               (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.ContainsKey())
           ? 0
           : 199;
      if ( v502 == 0 )
      {
        v504 = Cordon.Domain.Point$$get_Finite(v786, (const MethodInfo *)&v496[3]) ? 0 : 199;
        if ( v504 == 0 )
        {
          v505 = (unsigned int)v496[3].monitor;
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            *(__n128 *)&v503 = j_il2cpp_runtime_class_init(v503);
          v506 = (unsigned __int8)(v505 >> 23) == 255 ? 199 : 0;
          if ( v506 == 0 )
          {
            LODWORD(v503) = v496[3].monitor;
            v507 = *(float *)&v503 <= 0.0 ? 199 : 0;
            if ( v507 == 0 )
            {
              monitor_high = HIDWORD(v496[3].monitor);
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                *(__n128 *)&v503 = j_il2cpp_runtime_class_init(v503);
              v509 = (unsigned __int8)(monitor_high >> 23) == 255 ? 199 : 0;
              if ( v509 == 0 )
              {
                LODWORD(v503) = HIDWORD(v496[3].monitor);
                v510 = *(float *)&v503 >= 0.0 ? 0 : 199;
                if ( v510 == 0 )
                {
                  v511 = v496[4].klass;
                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                    *(__n128 *)&v503 = j_il2cpp_runtime_class_init(v503);
                  v512 = (((unsigned __int64)v511 >> 52) & 0x7FF) == 0x7FF ? 199 : 0;
                  if ( v512 == 0 )
                  {
                    v513 = (unsigned __int64)v496[4].monitor;
                    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v503);
                    v514 = ((v513 >> 52) & 0x7FF) == 0x7FF ? 0 : 197;
                    if ( v514 == 197 )
                      continue;
                  }
                }
              }
            }
          }
        }
      }
    }
    v515 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v516 = (System_InvalidOperationException_o *)sub_CB6D70(v515);
    v517 = (System_String_o *)sub_CB6B30(&StringLiteral_3522);
    System.InvalidOperationException$$.ctor_27416484(v516, v517, nullptr);
    v518 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
    sub_CB6C44(v516, v518);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v772,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
  v519 = v781->fields.State;
  if ( v519 == nullptr )
    goto LABEL_1169;
  nativeZones = (__int64)v519->fields.npcs;
  if ( nativeZones == 0 )
    goto LABEL_1169;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v763,
    (System_Collections_Generic_List_object__o *)nativeZones,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
  v771 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
  v763.fields._dictionary = nullptr;
  *(_QWORD *)&v763.fields._version = &v771;
  while ( 1 )
  {
    v520 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v771,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    if ( !v520 )
      break;
    v521 = v771.fields._current;
    if ( v771.fields._current == nullptr )
      sub_CB6D80(v520);
    if ( v760 == nullptr )
      sub_CB6D80(0);
    v522 = System.Collections.Generic.HashSet<object>$$Add(
             v760,
             (Il2CppObject *)v771.fields._current[1].klass,
             (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    if ( v522 )
      v523 = 0;
    else
      v523 = 205;
    if ( v523 != 0 )
      goto LABEL_883;
    v524 = v781->fields.Catalog;
    if ( v524 == nullptr )
      sub_CB6D80(v522);
    v525 = (System_Collections_Generic_Dictionary_object__object__o *)v524->fields.Npcs;
    if ( v525 == nullptr )
      sub_CB6D80(0);
    v523 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
             v525,
             (Il2CppObject *)v521[1].monitor,
             (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.ContainsKey())
         ? 0
         : 205;
    if ( v523 != 0 )
      goto LABEL_883;
    v523 = Cordon.Domain.Point$$get_Finite(v787, (const MethodInfo *)&v521[3]) ? 0 : 205;
    if ( v523 != 0 )
      goto LABEL_883;
    v529 = BYTE5(v521[5].monitor) != 0 ? 0 : 206;
    if ( v529 != 206 )
    {
      v782.fields.x = *(float *)&v527;
      v782.fields.z = v528;
      v523 = Cordon.Domain.Point$$get_Finite(v782, (const MethodInfo *)&v521[6]) ? 0 : 205;
      if ( v523 != 0 )
        goto LABEL_883;
    }
    v530 = (unsigned int)v521[3].monitor;
    v531 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v527);
    v523 = (unsigned __int8)(v530 >> 23) == 255 ? 205 : 0;
    if ( v523 != 0
      || (*(float *)&v521[3].monitor >= 0.0 ? (v523 = 0) : (v523 = 205),
          v523 != 0
       || (v532 = (int)v521[5].monitor, (v523 = (v532 >> 31) & 0xCD) != 0)
       || (v532 <= 20 ? (v523 = 0) : (v523 = 205), v523 != 0)) )
    {
LABEL_883:
      if ( v523 != 205 )
      {
        System.Collections.Generic.List.Enumerator<object>$$Dispose(
          &v771,
          (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
        return;
      }
LABEL_882:
      v538 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v539 = (System_InvalidOperationException_o *)sub_CB6D70(v538);
      v540 = (System_String_o *)sub_CB6B30(&StringLiteral_3601);
      System.InvalidOperationException$$.ctor_27416484(v539, v540, nullptr);
      v541 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
      sub_CB6C44(v539, v541);
    }
    if ( BYTE6(v521[5].monitor) != 0 )
      v533 = 0;
    else
      v533 = 203;
    if ( v533 != 203 )
    {
      if ( BYTE4(v521[5].monitor) != 0 )
        v523 = 0;
      else
        v523 = 205;
      if ( v523 != 0 )
        goto LABEL_883;
      v534 = v781->fields.Catalog;
      if ( v534 == nullptr )
        sub_CB6D80(v531);
      v535 = (System_Collections_Generic_Dictionary_object__object__o *)v534->fields.Npcs;
      if ( v535 == nullptr )
        sub_CB6D80(0);
      v536 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
               v535,
               (Il2CppObject *)v521[1].monitor,
               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
      if ( v536 == nullptr )
        sub_CB6D80(0);
      v537 = System.String$$op_Inequality(
               (System_String_o *)v536[2].monitor,
               (System_String_o *)StringLiteral_8901,
               nullptr)
           ? 0
           : 203;
      if ( v537 != 203 )
        goto LABEL_882;
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v771,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
  v543 = v781;
  v544 = v781->fields.State;
  if ( v544 == nullptr )
    goto LABEL_1169;
  territories = (System_Collections_Generic_IEnumerable_TSource__o *)v544->fields.territories;
  v546 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v542 = j_il2cpp_runtime_class_init(v542);
    v546 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v547 = v546->static_fields;
  _9__161_7 = (System_Func_TSource__TResult__o *)v547->__9__161_7;
  if ( _9__161_7 == nullptr )
  {
    if ( *(&v546->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v542);
      v547 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v549 = v547->__9;
    _9__161_7 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Territory, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__161_7,
      v549,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_7()`,
      0);
    v550 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v550->__9__161_7 = (System_Func_Territory__string__o *)_9__161_7;
    sub_CB6AC8(&v550->__9__161_7, _9__161_7);
  }
  v551 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                territories,
                                                                _9__161_7,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Territory, string>());
  v552 = System.Linq.Enumerable$$Distinct<object>(
           v551,
           (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  nativeZones = System.Linq.Enumerable$$Count<object>(
                  v552,
                  (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v553 = v543->fields.Catalog;
  if ( v553 == nullptr )
    goto LABEL_1169;
  v554 = nativeZones;
  nativeZones = (__int64)v553->fields.Territories;
  if ( nativeZones == 0 )
    goto LABEL_1169;
  nativeZones = System.Collections.Generic.Dictionary<object, object>$$get_Count(
                  (System_Collections_Generic_Dictionary_object__object__o *)nativeZones,
                  (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Count());
  if ( v554 != (_DWORD)nativeZones )
  {
    v676 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v651 = (System_InvalidOperationException_o *)sub_CB6D70(v676);
    v652 = &StringLiteral_3633;
    goto LABEL_1066;
  }
  v555 = v543->fields.State;
  if ( v555 == nullptr )
    goto LABEL_1169;
  nativeZones = (__int64)v555->fields.territories;
  if ( nativeZones == 0 )
    goto LABEL_1169;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v763,
    (System_Collections_Generic_List_object__o *)nativeZones,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Territory>.GetEnumerator());
  v770 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
  v763.fields._dictionary = nullptr;
  *(_QWORD *)&v763.fields._version = &v770;
  while ( 1 )
  {
    v556 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v770,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Territory>.MoveNext());
    if ( !v556 )
      break;
    v557 = v781->fields.Catalog;
    if ( v557 == nullptr )
      sub_CB6D80(v556);
    v558 = v770.fields._current;
    if ( v770.fields._current == nullptr )
      sub_CB6D80(v556);
    v559 = (System_Collections_Generic_Dictionary_object__object__o *)v557->fields.Territories;
    if ( v559 == nullptr )
      sub_CB6D80(0);
    if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           v559,
           (Il2CppObject *)v770.fields._current[1].klass,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.ContainsKey()) )
    {
      v560 = 0;
    }
    else
    {
      v560 = 216;
    }
    if ( v560 == 0 )
    {
      v561 = System.String$$op_Inequality(
               (System_String_o *)v558[1].monitor,
               (System_String_o *)StringLiteral_1,
               nullptr);
      v563 = v561 ? 0 : 217;
      if ( v563 != 0 )
        goto LABEL_916;
      v564 = v781->fields.Catalog;
      if ( v564 == nullptr )
        sub_CB6D80(v561);
      v565 = (System_Collections_Generic_Dictionary_object__object__o *)v564->fields.Factions;
      if ( v565 == nullptr )
        sub_CB6D80(0);
      v566 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
               v565,
               (Il2CppObject *)v558[1].monitor,
               (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey())
           ? 0
           : 216;
      if ( v566 == 0 )
      {
LABEL_916:
        v567 = (unsigned int)v558[2].monitor;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v562);
        v568 = (unsigned __int8)(v567 >> 23) == 255 ? 216 : 0;
        if ( v568 == 0 )
        {
          v569 = *(float *)&v558[2].monitor >= 0.0 ? 0 : 216;
          if ( v569 == 0 )
          {
            v570 = (int)v558[3].klass;
            v571 = v570 <= 0 ? 216 : 0;
            if ( v571 == 0 )
            {
              v572 = v570 >= 4 ? 0 : 214;
              if ( v572 == 214 )
                continue;
            }
          }
        }
      }
    }
    v573 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v574 = (System_InvalidOperationException_o *)sub_CB6D70(v573);
    v575 = (System_String_o *)sub_CB6B30(&StringLiteral_3610);
    System.InvalidOperationException$$.ctor_27416484(v574, v575, nullptr);
    v576 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
    sub_CB6C44(v574, v576);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v770,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Territory>.Dispose());
  v577 = v781->fields.Catalog;
  if ( v577 == nullptr
    || (nativeZones = (__int64)v577->fields.Factions) == 0
    || (nativeZones = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                                 (System_Collections_Generic_Dictionary_object__object__o *)nativeZones,
                                 (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys())) == 0 )
  {
LABEL_1169:
    sub_CB6D80(nativeZones);
  }
  System.Collections.Generic.Dictionary.KeyCollection<object, object>$$GetEnumerator(
    (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)&v763,
    (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)nativeZones,
    (const MethodInfo_14EAEF8 *)Method$System.Collections.Generic.Dictionary.KeyCollection<string, FactionDef>.GetEnumerator());
  v777 = *(System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)&v763.fields._dictionary;
  v763.fields._dictionary = nullptr;
  *(_QWORD *)&v763.fields._version = &v777;
  while ( 1 )
  {
    v578 = System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$MoveNext(
             &v777,
             (const MethodInfo_1409F84 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.MoveNext());
    if ( !v578 )
    {
      System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$Dispose(
        &v777,
        (const MethodInfo_1409F80 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.Dispose());
      v589 = v781;
      v590 = v781->fields.State;
      if ( v590 != nullptr )
      {
        nativeZones = (__int64)v590->fields.leaders;
        if ( nativeZones != 0 )
        {
          System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
            &v763,
            (System_Collections_Generic_Dictionary_object__object__o *)nativeZones,
            (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, string>.GetEnumerator());
          v768 = v763;
          v763.fields._dictionary = nullptr;
          *(_QWORD *)&v763.fields._version = &v768;
          while ( 1 )
          {
            v591 = System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
                     &v768,
                     (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, string>.MoveNext());
            if ( !v591 )
              break;
            v592 = v589->fields.Catalog;
            if ( v592 == nullptr )
              sub_CB6D80(v591);
            v593 = (System_Collections_Generic_Dictionary_object__object__o *)v592->fields.Factions;
            if ( v593 == nullptr )
              sub_CB6D80(0);
            key = v768.fields._current.fields.key;
            v594 = v768.fields._current.fields.value;
            if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                   v593,
                   v768.fields._current.fields.key,
                   (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey()) )
            {
              v597 = (System_String_o *)Cordon.Domain.GameWorld$$FindPlayer(v589, (System_String_o *)v594, v596);
              if ( v597 != nullptr )
                v597 = (System_String_o *)v597[1].monitor;
              if ( !System.String$$op_Inequality(v597, (System_String_o *)key, nullptr) )
                continue;
            }
            v598 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
            v599 = (System_InvalidOperationException_o *)sub_CB6D70(v598);
            v600 = (System_String_o *)sub_CB6B30(&StringLiteral_3456);
            System.InvalidOperationException$$.ctor_27416484(v599, v600, nullptr);
            v601 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
            sub_CB6C44(v599, v601);
          }
          nativeZones = sub_BC1080(&v763);
          v677 = v589->fields.State;
          if ( v677 != nullptr )
          {
            nativeZones = (__int64)v677->fields.treaties;
            if ( nativeZones != 0 )
            {
              System.Collections.Generic.List<object>$$GetEnumerator(
                (System_Collections_Generic_List_Enumerator_T__o *)&v763,
                (System_Collections_Generic_List_object__o *)nativeZones,
                (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Treaty>.GetEnumerator());
              v767 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
              v763.fields._dictionary = nullptr;
              *(_QWORD *)&v763.fields._version = &v767;
              while ( 1 )
              {
                v678 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                         &v767,
                         (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Treaty>.MoveNext());
                if ( !v678 )
                {
                  nativeZones = sub_BC10B0(&v763);
                  goto LABEL_1140;
                }
                v679 = v767.fields._current;
                if ( v767.fields._current == nullptr )
                  sub_CB6D80(v678);
                if ( v760 == nullptr )
                  sub_CB6D80(0);
                v680 = System.Collections.Generic.HashSet<object>$$Add(
                         v760,
                         (Il2CppObject *)v767.fields._current[1].klass,
                         (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
                LODWORD(v681) = v680 ? 0 : 237;
                if ( (_DWORD)v681 != 0 )
                  break;
                v682 = v781->fields.Catalog;
                if ( v682 == nullptr )
                  sub_CB6D80(v680);
                v683 = (System_Collections_Generic_Dictionary_object__object__o *)v682->fields.Factions;
                if ( v683 == nullptr )
                  sub_CB6D80(0);
                v684 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                         v683,
                         (Il2CppObject *)v679[1].monitor,
                         (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
                LODWORD(v681) = v684 ? 0 : 237;
                if ( (_DWORD)v681 != 0 )
                  break;
                v685 = v781->fields.Catalog;
                if ( v685 == nullptr )
                  sub_CB6D80(v684);
                v686 = (System_Collections_Generic_Dictionary_object__object__o *)v685->fields.Factions;
                if ( v686 == nullptr )
                  sub_CB6D80(0);
                LODWORD(v681) = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                  v686,
                                  (Il2CppObject *)v679[2].klass,
                                  (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey())
                              ? 0
                              : 237;
                if ( (_DWORD)v681 != 0 )
                  break;
                v687 = (__int64)v679[5].klass;
                v681 = (v687 >> 63) & 0xED;
                if ( ((v687 >> 63) & 0xED) != 0 )
                  break;
                if ( v687 >= 1 )
                  v688 = 0;
                else
                  v688 = 235;
                if ( v688 != 235 )
                {
                  if ( System.String$$op_Inequality(
                         (System_String_o *)v679[2].monitor,
                         (System_String_o *)StringLiteral_10183,
                         nullptr) )
                  {
                    LODWORD(v681) = 237;
                  }
                  else
                  {
                    LODWORD(v681) = 0;
                  }
                  if ( (_DWORD)v681 != 0 )
                    break;
                  if ( System.String$$op_Inequality(
                         (System_String_o *)v679[3].klass,
                         (System_String_o *)StringLiteral_6579,
                         nullptr) )
                  {
                    v689 = 0;
                  }
                  else
                  {
                    v689 = 235;
                  }
                  if ( v689 != 235 )
                    goto LABEL_1129;
                }
              }
              if ( (_DWORD)v681 == 237 )
              {
LABEL_1129:
                v690 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                v691 = (System_InvalidOperationException_o *)sub_CB6D70(v690);
                v692 = (System_String_o *)sub_CB6B30(&StringLiteral_3651);
                System.InvalidOperationException$$.ctor_27416484(v691, v692, nullptr);
                v693 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                sub_CB6C44(v691, v693);
              }
              nativeZones = sub_BC10B0(&v763);
              if ( (_DWORD)v681 != 0 )
                return;
LABEL_1140:
              v694 = v781;
              v695 = v781->fields.State;
              if ( v695 != nullptr )
              {
                nativeZones = (__int64)v695->fields.events;
                if ( nativeZones != 0 )
                {
                  System.Collections.Generic.List<object>$$GetEnumerator(
                    (System_Collections_Generic_List_Enumerator_T__o *)&v763,
                    (System_Collections_Generic_List_object__o *)nativeZones,
                    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<WorldEvent>.GetEnumerator());
                  v766 = *(System_Collections_Generic_List_Enumerator_T__o *)&v763.fields._dictionary;
                  v763.fields._dictionary = nullptr;
                  *(_QWORD *)&v763.fields._version = &v766;
                  while ( 1 )
                  {
                    v696 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                             &v766,
                             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<WorldEvent>.MoveNext());
                    if ( !v696 )
                      break;
                    if ( v766.fields._current == nullptr )
                      sub_CB6D80(v696);
                    if ( v760 == nullptr )
                      sub_CB6D80(0);
                    if ( !System.Collections.Generic.HashSet<object>$$Add(
                            v760,
                            (Il2CppObject *)v766.fields._current[1].klass,
                            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
                    {
                      v697 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                      v698 = (System_InvalidOperationException_o *)sub_CB6D70(v697);
                      v699 = (System_String_o *)sub_CB6B30(&StringLiteral_3674);
                      System.InvalidOperationException$$.ctor_27416484(v698, v699, nullptr);
                      v700 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                      sub_CB6C44(v698, v700);
                    }
                  }
                  sub_BC10E0(&v763);
                  Cordon.Domain.GameWorld$$ValidateZoneEvents(v694, v701);
                  v703 = v694->fields.State;
                  if ( v703 != nullptr )
                  {
                    if ( v703->fields.scienceEpoch < 0
                      || v703->fields.scienceDay < 0
                      || v703->fields.sciencePaid >= 0xBB9u )
                    {
                      v743 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                      v651 = (System_InvalidOperationException_o *)sub_CB6D70(v743);
                      v652 = &StringLiteral_3588;
                      goto LABEL_1066;
                    }
                    Cordon.Domain.GameWorld$$ValidateFactionSpecializations(v694, v702);
                    Cordon.Domain.GameWorld$$ValidateMerchantEconomy(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v704);
                    Cordon.Domain.GameWorld$$ValidateTradeCommerce(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v705);
                    Cordon.Domain.GameWorld$$ValidateFinance(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v706);
                    Cordon.Domain.GameWorld$$ValidateTradeNotices(v694, v707);
                    Cordon.Domain.GameWorld$$ValidateProduction(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v708);
                    Cordon.Domain.GameWorld$$ValidateMilitaryService(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v709);
                    Cordon.Domain.GameWorld$$ValidateServiceMarket(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v710);
                    Cordon.Domain.GameWorld$$ValidateIntelMarket(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v711);
                    Cordon.Domain.GameWorld$$ValidateZoneOperations(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v712);
                    Cordon.Domain.GameWorld$$ValidateRaids(v694, v713);
                    Cordon.Domain.GameWorld$$ValidateSelection(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v714);
                    Cordon.Domain.GameWorld$$ValidateNpcEconomy(v694, v715);
                    Cordon.Domain.GameWorld$$ValidateFactionStructure(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v716);
                    Cordon.Domain.GameWorld$$ValidateRecruitment(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v717);
                    Cordon.Domain.GameWorld$$ValidateWarehouseRequests(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v718);
                    Cordon.Domain.GameWorld$$ValidateFactionDevelopment(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v719);
                    Cordon.Domain.GameWorld$$ValidateWorkshopParts(v694, v720);
                    Cordon.Domain.GameWorld$$ValidateFactionBases(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v721);
                    Cordon.Domain.GameWorld$$ValidateFactionInfrastructure(v694, v722);
                    Cordon.Domain.GameWorld$$ValidateFacilityProduction(v694, v723);
                    Cordon.Domain.GameWorld$$ValidateNovices(
                      v694,
                      (System_Collections_Generic_HashSet_string__o *)v760,
                      v724);
                    Cordon.Domain.GameWorld$$ValidateBaseBenefits(v694, v725);
                    v727 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                    {
                      *(__n128 *)&v726 = j_il2cpp_runtime_class_init(v726);
                      v727 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    v728 = v727->static_fields;
                    _9__161_8 = (System_Func_TSource__bool__o *)v728->__9__161_8;
                    if ( _9__161_8 == nullptr )
                    {
                      if ( *(&v727->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v726);
                        v728 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v730 = v728->__9;
                      _9__161_8 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        _9__161_8,
                        v730,
                        `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_8()`,
                        0);
                      v731 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      v731->__9__161_8 = (System_Func_string__bool__o *)_9__161_8;
                      sub_CB6AC8(&v731->__9__161_8, _9__161_8);
                    }
                    v732 = System.Linq.Enumerable$$Where<object>(
                             (System_Collections_Generic_IEnumerable_TSource__o *)v760,
                             _9__161_8,
                             (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
                    v734 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    v735 = v732;
                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                    {
                      *(__n128 *)&v733 = j_il2cpp_runtime_class_init(v733);
                      v734 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    v736 = v734->static_fields;
                    _9__161_9 = (System_Func_TSource__TResult__o *)v736->__9__161_9;
                    if ( _9__161_9 == nullptr )
                    {
                      if ( *(&v734->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v733);
                        v736 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v738 = v736->__9;
                      _9__161_9 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<string, long>_TypeInfo);
                      System.Func<object, long>$$.ctor(
                        _9__161_9,
                        v738,
                        `Method$Cordon.Domain.GameWorld.<>c.<ValidateState>b__161_9()`,
                        0);
                      v739 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      v739->__9__161_9 = (System_Func_string__long__o *)_9__161_9;
                      sub_CB6AC8(&v739->__9__161_9, _9__161_9);
                    }
                    v740 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, long>(
                                                                                  v735,
                                                                                  _9__161_9,
                                                                                  (const MethodInfo_13172D4 *)Method$System.Linq.Enumerable.Select<string, long>());
                    v741 = System.Linq.Enumerable$$DefaultIfEmpty<long>(
                             v740,
                             0,
                             (const MethodInfo_130C8B8 *)Method$System.Linq.Enumerable.DefaultIfEmpty<long>());
                    nativeZones = System.Linq.Enumerable$$Max_27981708(
                                    (System_Collections_Generic_IEnumerable_long__o *)v741,
                                    nullptr);
                    v742 = v694->fields.State;
                    if ( v742 != nullptr )
                    {
                      if ( v742->fields.nextId > nativeZones )
                        return;
                      v744 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                      v651 = (System_InvalidOperationException_o *)sub_CB6D70(v744);
                      v652 = &StringLiteral_4847;
LABEL_1066:
                      v673 = (System_String_o *)sub_CB6B30(v652);
                      System.InvalidOperationException$$.ctor_27416484(v651, v673, nullptr);
                      v674 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
                      sub_CB6C44(v651, v674);
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_1169;
    }
    v579 = v781->fields.State;
    if ( v579 == nullptr )
      sub_CB6D80(v578);
    treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v579->fields.treasuries;
    if ( treasuries == nullptr )
      sub_CB6D80(0);
    v581 = v777.fields._currentKey;
    v582 = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
             treasuries,
             v777.fields._currentKey,
             &v769,
             (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue())
         ? 0
         : 223;
    if ( v582 != 0 )
      break;
    v583 = v769;
    v582 = (v769 >> 31) & 0xDF;
    if ( v582 != 0 )
      break;
    if ( v583 <= Cordon.Domain.FactionDevelopment$$TreasuryLimit((System_String_o *)v581, nullptr) )
      v584 = 221;
    else
      v584 = 0;
    if ( v584 != 221 )
      goto LABEL_952;
  }
  if ( v582 == 223 )
  {
LABEL_952:
    v585 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v586 = (System_InvalidOperationException_o *)sub_CB6D70(v585);
    v587 = (System_String_o *)sub_CB6B30(&StringLiteral_3464);
    System.InvalidOperationException$$.ctor_27416484(v586, v587, nullptr);
    v588 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateState());
    sub_CB6C44(v586, v588);
  }
  System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$Dispose(
    &v777,
    (const MethodInfo_1409F80 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.Dispose());
}

