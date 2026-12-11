// Function: AdminMap
// Signature: public AdminMapMarker[] AdminMap(Func<Player, bool> online) { }
// Resolved:  0x010B7F28 (via va)
// Source:    RVA 0x10B7F28, Offset 0x10B3F28, VA 0x10B7F28

Cordon_Domain_AdminMapMarker_array *Cordon.Domain.GameWorld$$AdminMap(
        Cordon_Domain_GameWorld_o *this,
        System_Func_Player__bool__o *online,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1671_0_o *v5; // x26
  __int64 npcs; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1671_0_Fields *p_fields; // x22
  System_Collections_Generic_List_object__o *v8; // x20
  Cordon_Domain_WorldState_o *State; // x8
  __int64 v10; // x23
  __int64 v11; // x1
  __int64 v12; // x1
  __int64 v13; // x1
  const MethodInfo_15E7498 *v14; // x2
  Cordon_Domain_WorldState_o *v15; // x8
  Cordon_Domain_NoviceSpawnSite_o *noviceSpawn; // x8
  float x; // s0
  float z; // s1
  Cordon_Domain_WorldState_o *v19; // x8
  float v20; // s0
  bool v21; // zf
  __int64 *v22; // x8
  __int64 v23; // x1
  System_Object_array *items; // x8
  _QWORD *v25; // x9
  __int64 size; // x10
  Il2CppClass **v27; // x0
  Cordon_Domain_WorldState_o *v28; // x8
  System_Func_TSource__bool__o *_9__0; // x25
  System_Collections_Generic_IEnumerable_TSource__o *players; // x23
  __int64 v31; // x8
  __int64 v32; // x23
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x23
  __int64 v38; // x8
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x23
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x24
  __int64 v48; // x23
  __int64 v49; // x0
  __int64 v50; // x1
  __int64 v51; // x1
  __int64 v52; // x1
  __int64 v53; // x1
  const MethodInfo *v54; // x2
  int v55; // s0
  Cordon_Domain_GameWorld_o *v56; // x0
  const MethodInfo *v57; // x2
  __int64 *v58; // x8
  __int64 v59; // x1
  __int64 v60; // x0
  System_Object_array *v61; // x8
  _QWORD *v62; // x9
  __int64 v63; // x10
  Il2CppClass **v64; // x0
  __int64 v65; // x23
  __int64 v66; // x8
  __int64 v67; // x9
  int *v68; // x10
  __int64 v69; // x0
  Cordon_Domain_WorldState_o *v70; // x8
  _BOOL8 v71; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *current; // x23
  System_Collections_Generic_Dictionary_object__object__o *v74; // x0
  Cordon_Domain_NpcDef_o *v75; // x24
  __int64 v76; // x22
  __int64 v77; // x0
  Il2CppClass *klass; // x1
  __int64 v79; // x0
  System_String_o *name; // x1
  const MethodInfo *v81; // x2
  System_String_o *v82; // x0
  bool v83; // w0
  __int64 *v84; // x8
  __int64 v85; // x1
  const MethodInfo *v86; // x2
  System_String_o *v87; // x0
  const MethodInfo *v88; // x3
  float v89; // s0
  __int64 *v90; // x8
  __int64 v91; // x1
  __int64 v92; // x0
  System_Object_array *v93; // x8
  _QWORD *v94; // x9
  __int64 v95; // x10
  Il2CppClass **v96; // x0
  Cordon_Domain_WorldState_o *v97; // x8
  _BOOL8 v98; // x0
  Cordon_Domain_Catalog_o *v99; // x8
  Il2CppObject *v100; // x21
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  Il2CppObject *v102; // x23
  __int64 v103; // x22
  __int64 v104; // x0
  Il2CppClass *v105; // x1
  __int64 v106; // x0
  void *monitor; // x1
  __int64 v108; // x1
  __int64 v109; // x0
  Cordon_Domain_WorldState_o *v110; // x8
  double time; // d1
  __int64 *v112; // x8
  __int64 v113; // x1
  __int64 v114; // x0
  System_Object_array *v115; // x8
  _QWORD *v116; // x9
  __int64 v117; // x10
  Il2CppClass **v118; // x0
  Cordon_Domain_WorldState_o *v119; // x8
  _BOOL8 v120; // x0
  Cordon_Domain_Catalog_o *v121; // x8
  Il2CppObject *v122; // x21
  System_Collections_Generic_Dictionary_object__object__o *NativeAnomalies; // x0
  Il2CppObject *v124; // x23
  __int64 v125; // x22
  __int64 v126; // x0
  Il2CppClass *v127; // x1
  void *v128; // x1
  __int64 v129; // x1
  __int64 v130; // x0
  long double v131; // q0
  float v132; // s9
  float v133; // s8
  float v134; // s0
  void *v135; // x1
  __int64 v136; // x0
  System_Object_array *v137; // x8
  _QWORD *v138; // x9
  __int64 v139; // x10
  Il2CppClass **v140; // x0
  Cordon_Domain_WorldState_o *v141; // x8
  _BOOL8 v142; // x0
  Cordon_Domain_Catalog_o *v143; // x8
  Il2CppObject *v144; // x22
  System_Collections_Generic_Dictionary_object__object__o *v145; // x0
  Il2CppObject *v146; // x0
  Cordon_Domain_AnomalyDef_o *v148; // x23
  _BOOL8 v149; // x0
  const MethodInfo *v150; // x3
  Cordon_Domain_Catalog_o *v151; // x8
  System_Collections_Generic_Dictionary_object__object__o *v152; // x24
  Il2CppObject *v153; // x0
  _BOOL8 v154; // x0
  __int64 v155; // x23
  System_String_o *v156; // x0
  __int64 v157; // x0
  void *v158; // x1
  __int64 v159; // x1
  __int64 v160; // x1
  __int64 v161; // x8
  __int64 v162; // x0
  System_Object_array *v163; // x8
  _QWORD *v164; // x9
  __int64 v165; // x10
  Il2CppClass **v166; // x0
  Cordon_Domain_WorldState_o *v167; // x8
  Il2CppObject *v168; // x23
  __int64 v169; // x22
  __int64 v170; // x0
  System_String_o *v171; // x0
  __int64 v172; // x0
  Cordon_Domain_Catalog_o *v173; // x8
  System_Collections_Generic_Dictionary_object__object__o *v174; // x0
  Il2CppObject *v175; // x0
  void *v176; // x1
  __int64 v177; // x1
  __int64 v178; // x1
  void *v179; // x8
  __int64 v180; // x0
  System_Object_array *v181; // x8
  _QWORD *v182; // x9
  __int64 v183; // x10
  Il2CppClass **v184; // x0
  Cordon_Domain_WorldState_o *v185; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x22
  System_Func_TSource__bool__o *_9__1; // x24
  __int64 v188; // x8
  __int64 v189; // x21
  __int64 v190; // x9
  int *v191; // x10
  __int64 v192; // x0
  __int64 v193; // x0
  __int64 v194; // x21
  __int64 v195; // x8
  __int64 v196; // x9
  int *v197; // x10
  __int64 v198; // x0
  __int64 v199; // x0
  __int64 v200; // x21
  __int64 v201; // x8
  __int64 v202; // x9
  int *v203; // x10
  __int64 v204; // x0
  __int64 v205; // x0
  __int64 v206; // x21
  __int64 v207; // x8
  System_Collections_Generic_List_object__o *v208; // x0
  _BOOL8 v209; // x0
  Il2CppObject *v210; // x26
  Cordon_Domain_Catalog_o *v211; // x8
  System_Collections_Generic_Dictionary_object__object__o *v212; // x0
  _BOOL8 v213; // x0
  __int64 v214; // x22
  System_String_o *v215; // x0
  __int64 v216; // x0
  void *v217; // x1
  __int64 v218; // x1
  __int64 v219; // x1
  __int64 v220; // x8
  __int64 v221; // x0
  System_Object_array *v222; // x8
  _QWORD *v223; // x9
  __int64 v224; // x10
  Il2CppClass **v225; // x0
  __int64 v226; // x21
  __int64 v227; // x8
  __int64 v228; // x9
  int *v229; // x10
  __int64 v230; // x0
  __int64 v231; // x21
  __int64 v232; // x1
  __int64 v233; // x1
  __int64 v234; // x1
  System_Object_array *v235; // x8
  _QWORD *v236; // x9
  __int64 v237; // x10
  Il2CppClass **v238; // x0
  Cordon_Domain_WorldState_o *v239; // x8
  Il2CppObject *v240; // x26
  __int64 v241; // x21
  __int64 v242; // x0
  Il2CppClass *v243; // x1
  __int64 v244; // x0
  Cordon_Domain_Catalog_o *v245; // x8
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Il2CppObject *v247; // x0
  void *v248; // x1
  __int64 v249; // x1
  void *v250; // x1
  __int64 v251; // x0
  void *v252; // x8
  System_Object_array *v253; // x8
  _QWORD *v254; // x9
  __int64 v255; // x10
  Il2CppClass **v256; // x0
  long double v257; // q0
  Cordon_Domain_WorldState_o *v258; // x8
  System_Collections_Generic_IEnumerable_TSource__o *noviceSquads; // x21
  Cordon_Domain_GameWorld___c_c *v260; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1671_2; // x22
  Cordon_Domain_GameWorld___c_o *v263; // x23
  System_Func_NoviceSquad__bool__o **p__9__1671_2; // x0
  __int64 v265; // x8
  __int64 v266; // x21
  __int64 v267; // x9
  int *v268; // x10
  __int64 v269; // x0
  __int64 v270; // x0
  __int64 v271; // x21
  __int64 v272; // x8
  __int64 v273; // x9
  int *v274; // x10
  __int64 v275; // x0
  __int64 v276; // x21
  __int64 v277; // x8
  __int64 v278; // x9
  int *v279; // x10
  __int64 v280; // x0
  Cordon_Domain_NoviceSquad_o *v281; // x22
  __int64 v282; // x21
  __int64 v283; // x0
  Cordon_Domain_FactionBase_o *camp; // x8
  System_String_o *id; // x1
  Cordon_Domain_GameWorld_o *v286; // x0
  const MethodInfo *v287; // x2
  System_String_o *v288; // x0
  __int64 v289; // x1
  __int64 v290; // x1
  __int64 v291; // x0
  Cordon_Domain_FactionBase_o *v292; // x8
  Cordon_Domain_Point_o position; // x8
  System_Object_array *v294; // x8
  _QWORD *v295; // x9
  __int64 v296; // x10
  Il2CppClass **v297; // x0
  __int64 v298; // x22
  __int64 v299; // x8
  __int64 v300; // x9
  int *v301; // x10
  __int64 v302; // x0
  Cordon_Domain_Catalog_o *v303; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v304; // x21
  System_Func_TSource__bool__o *v305; // x22
  __int64 v306; // x8
  __int64 v307; // x21
  __int64 v308; // x9
  int *v309; // x10
  __int64 v310; // x0
  __int64 v311; // x0
  __int64 v312; // x21
  __int64 v313; // x8
  __int64 v314; // x9
  int *v315; // x10
  __int64 v316; // x0
  __int64 v317; // x0
  const MethodInfo *v318; // x1
  __int64 v319; // x21
  __int64 v320; // x8
  __int64 v321; // x9
  int *v322; // x10
  __int64 v323; // x0
  __int64 v324; // x22
  __int64 v325; // x21
  __int64 v326; // x0
  __int64 v327; // x1
  __int64 *v328; // x8
  __int64 v329; // x1
  __int64 *v330; // x8
  __int64 v331; // x1
  __int64 v332; // x1
  __int64 v333; // x0
  System_Object_array *v334; // x8
  _QWORD *v335; // x9
  __int64 v336; // x10
  Il2CppClass **v337; // x0
  __int64 v338; // x22
  __int64 v339; // x8
  __int64 v340; // x9
  int *v341; // x10
  __int64 v342; // x0
  Cordon_Domain_AdminMapMarker_o *v343; // x21
  __int64 v344; // x1
  __int64 v345; // x1
  __int64 v346; // x1
  __int64 v347; // x1
  const MethodInfo *v348; // x1
  Cordon_Domain_WorldState_o *v349; // x8
  _BOOL8 v350; // x0
  Cordon_Domain_Catalog_o *v351; // x8
  Il2CppObject *v352; // x27
  System_Collections_Generic_Dictionary_object__object__o *Territories; // x0
  Il2CppObject *v354; // x22
  __int64 v355; // x21
  __int64 v356; // x0
  Il2CppClass *v357; // x1
  __int64 v358; // x0
  void *v359; // x1
  __int64 *v360; // x8
  __int64 v361; // x1
  void *v362; // x1
  __int64 v363; // x0
  System_Object_array *v364; // x8
  _QWORD *v365; // x9
  __int64 v366; // x10
  Il2CppClass **v367; // x0
  System_Collections_Generic_List_Enumerator_T__o v369; // [xsp+28h] [xbp-178h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v370; // [xsp+40h] [xbp-160h] BYREF
  __int64 v371; // [xsp+60h] [xbp-140h] BYREF
  __int64 v372; // [xsp+68h] [xbp-138h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v373; // [xsp+70h] [xbp-130h] BYREF
  Il2CppObject *v374; // [xsp+88h] [xbp-118h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v375; // [xsp+90h] [xbp-110h] BYREF
  __int64 v376; // [xsp+A8h] [xbp-F8h]
  System_Collections_Generic_List_Enumerator_T__o v377; // [xsp+B0h] [xbp-F0h] BYREF
  Il2CppObject *value; // [xsp+C8h] [xbp-D8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v379; // [xsp+D0h] [xbp-D0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v380; // [xsp+F0h] [xbp-B0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v381; // [xsp+110h] [xbp-90h] BYREF
  __int64 v382; // [xsp+128h] [xbp-78h] BYREF
  Cordon_Domain_Point_o v383; // 0:kr00_8.8
  System_Nullable_Point__o v384; // 0:x0.12
  Cordon_Domain_Point_o v385; // 0:s0.4,4:s1.4

  if ( (byte_20773F5 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminMapMarker_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NoviceSquad>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TraderDef>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Territory>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<EmissionFind>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<EmissionFind>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Territory>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Territory>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<EmissionFind>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    sub_CB6B1C(&System.Func<TraderDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NoviceSquad, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.StaticServiceActive());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<NoviceSquad>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<TraderDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<TraderDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<NoviceSquad>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<AdminMapMarker>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Territory>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<AdminMapMarker>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<AdminMapMarker>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<AdminMapMarker>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<Point>.get_Value());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMap>b__1671_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1671_0.<AdminMap>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1671_0.<AdminMap>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1671_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15283);
    sub_CB6B1C(&StringLiteral_7606);
    sub_CB6B1C(&StringLiteral_8750);
    sub_CB6B1C(&StringLiteral_8996);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_7489);
    sub_CB6B1C(&StringLiteral_7525);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_8995);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_8993);
    sub_CB6B1C(&StringLiteral_15232);
    sub_CB6B1C(&StringLiteral_7538);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_8876);
    sub_CB6B1C(&StringLiteral_12481);
    sub_CB6B1C(&StringLiteral_9782);
    sub_CB6B1C(&StringLiteral_8990);
    sub_CB6B1C(&StringLiteral_9491);
    sub_CB6B1C(&StringLiteral_6800);
    sub_CB6B1C(&StringLiteral_15079);
    sub_CB6B1C(&StringLiteral_14884);
    sub_CB6B1C(&StringLiteral_6801);
    sub_CB6B1C(&StringLiteral_10048);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7643);
    sub_CB6B1C(&StringLiteral_6742);
    sub_CB6B1C(&StringLiteral_10151);
    byte_20773F5 = 1;
  }
  v382 = 0;
  memset(&v381, 0, sizeof(v381));
  memset(&v380, 0, sizeof(v380));
  memset(&v379, 0, sizeof(v379));
  value = nullptr;
  memset(&v377, 0, sizeof(v377));
  v376 = 0;
  memset(&v375, 0, sizeof(v375));
  v374 = nullptr;
  memset(&v373, 0, sizeof(v373));
  v371 = 0;
  v372 = 0;
  memset(&v370, 0, sizeof(v370));
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1671_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1671_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1671_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_361;
  v5->fields.online = online;
  p_fields = &v5->fields;
  sub_CB6AC8(&v5->fields, online);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v8 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<AdminMapMarker>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor(
    v8,
    (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<AdminMapMarker>..ctor());
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_361;
  if ( State->fields.noviceSpawn != nullptr || this->fields.PreviewDefaultNoviceSpawn.fields.hasValue )
  {
    v10 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v10, nullptr);
    if ( v10 == 0 )
      goto LABEL_361;
    v11 = StringLiteral_8990;
    *(_QWORD *)(v10 + 16) = StringLiteral_8990;
    sub_CB6AC8(v10 + 16, v11);
    v12 = StringLiteral_15079;
    *(_QWORD *)(v10 + 24) = StringLiteral_15079;
    sub_CB6AC8(v10 + 24, v12);
    v13 = StringLiteral_8993;
    *(_QWORD *)(v10 + 32) = StringLiteral_8993;
    sub_CB6AC8(v10 + 32, v13);
    v15 = this->fields.State;
    if ( v15 == nullptr )
      goto LABEL_361;
    noviceSpawn = v15->fields.noviceSpawn;
    if ( noviceSpawn != nullptr )
    {
      x = noviceSpawn->fields.position.fields.x;
      z = noviceSpawn->fields.position.fields.z;
    }
    else
    {
      *(_QWORD *)&v384.fields.hasValue = &this->fields.PreviewDefaultNoviceSpawn;
      LODWORD(v384.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
      v383 = System.Nullable<Point>$$get_Value(v384, v14);
      x = v383.fields.x;
      z = v383.fields.z;
    }
    *(float *)(v10 + 56) = x;
    *(float *)(v10 + 60) = z;
    v19 = this->fields.State;
    if ( v19 == nullptr )
      goto LABEL_361;
    v20 = 0.0;
    v21 = v19->fields.noviceSpawn == nullptr;
    v22 = &StringLiteral_7538;
    if ( !v21 )
    {
      v20 = 5.0;
      v22 = (__int64 *)&StringLiteral_7489;
    }
    *(float *)(v10 + 64) = v20;
    v23 = *v22;
    *(_QWORD *)(v10 + 48) = *v22;
    sub_CB6AC8(v10 + 48, v23);
    if ( v8 == nullptr )
      goto LABEL_361;
    items = v8->fields._items;
    v25 = Method$System.Collections.Generic.List<AdminMapMarker>.Add();
    ++v8->fields._version;
    if ( items == nullptr )
      goto LABEL_361;
    size = v8->fields._size;
    if ( (unsigned int)size >= LODWORD(items->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v10,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v25[4] + 192LL) + 112LL));
    }
    else
    {
      v27 = &items->obj.klass + size;
      v8->fields._size = size + 1;
      v27[4] = (Il2CppClass *)v10;
      sub_CB6AC8(v27 + 4, v10);
    }
  }
  v28 = this->fields.State;
  if ( v28 == nullptr )
    goto LABEL_361;
  _9__0 = (System_Func_TSource__bool__o *)v5->fields.__9__0;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v28->fields.players;
  if ( _9__0 == nullptr )
  {
    _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__0,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1671_0.<AdminMap>b__0()`,
      0);
    v5->fields.__9__0 = (System_Func_Player__bool__o *)_9__0;
    sub_CB6AC8(&v5->fields.__9__0, _9__0);
  }
  npcs = (__int64)System.Linq.Enumerable$$Where<object>(
                    players,
                    _9__0,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  if ( npcs == 0 )
    goto LABEL_361;
  v31 = *(_QWORD *)npcs;
  v32 = npcs;
  v33 = *(unsigned __int16 *)(*(_QWORD *)npcs + 302LL);
  if ( *(_WORD *)(*(_QWORD *)npcs + 302LL) != 0 )
  {
    v34 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_Player__c **)v34 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
    {
      --v33;
      v34 += 4;
      if ( v33 == 0 )
        goto LABEL_28;
    }
    v35 = v31 + 16LL * *v34 + 312;
  }
  else
  {
LABEL_28:
    v35 = sub_CEE33C(npcs, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
  }
  v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))v35)(v32, *(_QWORD *)(v35 + 8));
  v382 = v36;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v382;
  if ( v36 == 0 )
LABEL_60:
    sub_CB6D80(v36);
  v37 = v36;
  while ( 1 )
  {
    v38 = *(_QWORD *)v37;
    v39 = *(unsigned __int16 *)(*(_QWORD *)v37 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v37 + 302LL) != 0 )
    {
      v40 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v40 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v39;
        v40 += 4;
        if ( v39 == 0 )
          goto LABEL_36;
      }
      v41 = v38 + 16LL * *v40 + 312;
    }
    else
    {
LABEL_36:
      v41 = sub_CEE33C(v37, System.Collections.IEnumerator_TypeInfo, 0);
    }
    npcs = (*(__int64 (__fastcall **)(__int64, _QWORD))v41)(v37, *(_QWORD *)(v41 + 8));
    if ( (npcs & 1) == 0 )
      break;
    v42 = v382;
    if ( v382 == 0 )
      sub_CB6D80(npcs);
    v43 = *(_QWORD *)v382;
    v44 = *(unsigned __int16 *)(*(_QWORD *)v382 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v382 + 302LL) != 0 )
    {
      v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v45 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v44;
        v45 += 4;
        if ( v44 == 0 )
          goto LABEL_44;
      }
      v46 = v43 + 16LL * *v45 + 312;
    }
    else
    {
LABEL_44:
      v46 = sub_CEE33C(v382, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v47 = (*(__int64 (__fastcall **)(__int64, _QWORD))v46)(v42, *(_QWORD *)(v46 + 8));
    v48 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v48, nullptr);
    if ( v47 == 0 )
      sub_CB6D80(v49);
    if ( v48 == 0 )
      sub_CB6D80(v49);
    v50 = *(_QWORD *)(v47 + 16);
    *(_QWORD *)(v48 + 16) = v50;
    sub_CB6AC8(v48 + 16, v50);
    v51 = *(_QWORD *)(v47 + 24);
    *(_QWORD *)(v48 + 24) = v51;
    sub_CB6AC8(v48 + 24, v51);
    v52 = StringLiteral_9167;
    *(_QWORD *)(v48 + 32) = StringLiteral_9167;
    sub_CB6AC8(v48 + 32, v52);
    v53 = *(_QWORD *)(v47 + 32);
    *(_QWORD *)(v48 + 40) = v53;
    sub_CB6AC8(v48 + 40, v53);
    *(_QWORD *)(v48 + 56) = *(_QWORD *)(v47 + 152);
    v55 = *(_DWORD *)(v47 + 168);
    *(_DWORD *)(v48 + 72) = 1120403456;
    *(_DWORD *)(v48 + 68) = v55;
    if ( p_fields->online != nullptr )
      v56 = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, __int64, intptr_t))p_fields->online->fields.invoke_impl)(
                                           p_fields->online->fields.method_code,
                                           v47,
                                           p_fields->online->fields.method);
    else
      v56 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Present(this, (Cordon_Domain_Player_o *)v47, v54);
    *(_BYTE *)(v48 + 76) = (unsigned __int8)v56 & 1;
    *(_BYTE *)(v48 + 77) = Cordon.Domain.GameWorld$$Merchant(v56, (Cordon_Domain_Player_o *)v47, v57);
    if ( *(float *)(v47 + 168) <= 0.0 )
      v58 = &StringLiteral_7525;
    else
      v58 = &StringLiteral_1;
    v59 = *v58;
    *(_QWORD *)(v48 + 48) = *v58;
    sub_CB6AC8(v48 + 48, v59);
    if ( v8 == nullptr
      || (v61 = v8->fields._items,
          v62 = Method$System.Collections.Generic.List<AdminMapMarker>.Add(),
          ++v8->fields._version,
          v61 == nullptr) )
    {
      sub_CB6D80(v60);
    }
    v63 = v8->fields._size;
    if ( (unsigned int)v63 >= LODWORD(v61->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v48,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v62[4] + 192LL) + 112LL));
    }
    else
    {
      v64 = &v61->obj.klass + v63;
      v8->fields._size = v63 + 1;
      v64[4] = (Il2CppClass *)v48;
      sub_CB6AC8(v64 + 4, v48);
    }
    v37 = v382;
    if ( v382 == 0 )
      goto LABEL_60;
  }
  v65 = v382;
  if ( v382 != 0 )
  {
    v66 = *(_QWORD *)v382;
    v67 = *(unsigned __int16 *)(*(_QWORD *)v382 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v382 + 302LL) != 0 )
    {
      v68 = (int *)(*(_QWORD *)(v66 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v68 - 1) != System.IDisposable_TypeInfo )
      {
        --v67;
        v68 += 4;
        if ( v67 == 0 )
          goto LABEL_66;
      }
      v69 = v66 + 16LL * *v68 + 312;
    }
    else
    {
LABEL_66:
      v69 = sub_CEE33C(v382, System.IDisposable_TypeInfo, 0);
    }
    npcs = (*(__int64 (__fastcall **)(__int64, _QWORD))v69)(v65, *(_QWORD *)(v69 + 8));
  }
  v70 = this->fields.State;
  if ( v70 == nullptr )
    goto LABEL_361;
  npcs = (__int64)v70->fields.npcs;
  if ( npcs == 0 )
    goto LABEL_361;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v369,
    (System_Collections_Generic_List_object__o *)npcs,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
  v381 = v369;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v381;
  while ( 1 )
  {
    v71 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v381,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    if ( !v71 )
      break;
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v71);
    current = v381.fields._current;
    if ( v381.fields._current == nullptr )
      sub_CB6D80(v71);
    v74 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
    if ( v74 == nullptr )
      sub_CB6D80(0);
    v75 = (Cordon_Domain_NpcDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                      v74,
                                      (Il2CppObject *)v381.fields._current[1].monitor,
                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    v76 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v76, nullptr);
    if ( v76 == 0 )
      sub_CB6D80(v77);
    klass = current[1].klass;
    *(_QWORD *)(v76 + 16) = klass;
    sub_CB6AC8(v76 + 16, klass);
    if ( v75 == nullptr )
      sub_CB6D80(v79);
    name = v75->fields.name;
    *(_QWORD *)(v76 + 24) = name;
    sub_CB6AC8(v76 + 24, name);
    v82 = Cordon.Domain.GameWorld$$NpcFaction(this, (Cordon_Domain_Npc_o *)current, v81);
    v83 = System.String$$op_Equality(v82, (System_String_o *)StringLiteral_8901, nullptr);
    v84 = &StringLiteral_8996;
    if ( v83 )
      v84 = &StringLiteral_8876;
    v85 = *v84;
    *(_QWORD *)(v76 + 32) = *v84;
    sub_CB6AC8(v76 + 32, v85);
    v87 = Cordon.Domain.GameWorld$$NpcFaction(this, (Cordon_Domain_Npc_o *)current, v86);
    *(_QWORD *)(v76 + 40) = v87;
    sub_CB6AC8(v76 + 40, v87);
    *(_QWORD *)(v76 + 56) = current[3].klass;
    *(_DWORD *)(v76 + 68) = current[3].monitor;
    v89 = Cordon.Domain.GameWorld$$ScaledMutantHealth(this, v75, (int32_t)current[5].monitor, v88);
    v90 = (__int64 *)&current[2];
    if ( *(float *)&current[3].monitor <= 0.0 )
      v90 = &StringLiteral_7525;
    v91 = *v90;
    *(_QWORD *)(v76 + 48) = *v90;
    *(float *)(v76 + 72) = v89;
    sub_CB6AC8(v76 + 48, v91);
    if ( v8 == nullptr
      || (v93 = v8->fields._items,
          v94 = Method$System.Collections.Generic.List<AdminMapMarker>.Add(),
          ++v8->fields._version,
          v93 == nullptr) )
    {
      sub_CB6D80(v92);
    }
    v95 = v8->fields._size;
    if ( (unsigned int)v95 >= LODWORD(v93->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v76,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v94[4] + 192LL) + 112LL));
    }
    else
    {
      v96 = &v93->obj.klass + v95;
      v8->fields._size = v95 + 1;
      v96[4] = (Il2CppClass *)v76;
      sub_CB6AC8(v96 + 4, v76);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v381,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
  v97 = this->fields.State;
  if ( v97 == nullptr )
    goto LABEL_361;
  npcs = (__int64)v97->fields.anomalies;
  if ( npcs == 0 )
    goto LABEL_361;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v369,
    (System_Collections_Generic_List_object__o *)npcs,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
  v380 = v369;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v380;
  while ( 1 )
  {
    v98 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v380,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    if ( !v98 )
      break;
    v99 = this->fields.Catalog;
    if ( v99 == nullptr )
      sub_CB6D80(v98);
    v100 = v380.fields._current;
    if ( v380.fields._current == nullptr )
      sub_CB6D80(v98);
    Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)v99->fields.Anomalies;
    if ( Anomalies == nullptr )
      sub_CB6D80(0);
    v102 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             Anomalies,
             (Il2CppObject *)v380.fields._current[1].klass,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    v103 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v103, nullptr);
    if ( v103 == 0 )
      sub_CB6D80(v104);
    v105 = v100[1].klass;
    *(_QWORD *)(v103 + 16) = v105;
    sub_CB6AC8(v103 + 16, v105);
    if ( v102 == nullptr )
      sub_CB6D80(v106);
    monitor = v102[1].monitor;
    *(_QWORD *)(v103 + 24) = monitor;
    sub_CB6AC8(v103 + 24, monitor);
    v108 = StringLiteral_6742;
    *(_QWORD *)(v103 + 32) = StringLiteral_6742;
    sub_CB6AC8(v103 + 32, v108);
    *(_QWORD *)(v103 + 56) = v102[3].klass;
    *(_DWORD *)(v103 + 64) = v102[3].monitor;
    v110 = this->fields.State;
    if ( v110 == nullptr )
      sub_CB6D80(v109);
    time = v110->fields.time;
    v112 = &StringLiteral_7606;
    if ( *(double *)&v100[2].klass <= time )
      v112 = &StringLiteral_6588;
    v113 = *v112;
    *(_QWORD *)(v103 + 48) = *v112;
    sub_CB6AC8(v103 + 48, v113);
    if ( v8 == nullptr
      || (v115 = v8->fields._items,
          v116 = Method$System.Collections.Generic.List<AdminMapMarker>.Add(),
          ++v8->fields._version,
          v115 == nullptr) )
    {
      sub_CB6D80(v114);
    }
    v117 = v8->fields._size;
    if ( (unsigned int)v117 >= LODWORD(v115->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v103,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v116[4] + 192LL) + 112LL));
    }
    else
    {
      v118 = &v115->obj.klass + v117;
      v8->fields._size = v117 + 1;
      v118[4] = (Il2CppClass *)v103;
      sub_CB6AC8(v118 + 4, v103);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v380,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
  v119 = this->fields.State;
  if ( v119 == nullptr )
    goto LABEL_361;
  npcs = (__int64)v119->fields.nativeZones;
  if ( npcs == 0 )
    goto LABEL_361;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v369,
    (System_Collections_Generic_List_object__o *)npcs,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
  v379 = v369;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v379;
  while ( 1 )
  {
    v120 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v379,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext());
    if ( !v120 )
      break;
    v121 = this->fields.Catalog;
    if ( v121 == nullptr )
      sub_CB6D80(v120);
    v122 = v379.fields._current;
    if ( v379.fields._current == nullptr )
      sub_CB6D80(v120);
    NativeAnomalies = (System_Collections_Generic_Dictionary_object__object__o *)v121->fields.NativeAnomalies;
    if ( NativeAnomalies == nullptr )
      sub_CB6D80(0);
    v124 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             NativeAnomalies,
             (Il2CppObject *)v379.fields._current[1].monitor,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item());
    v125 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v125, nullptr);
    if ( v125 == 0 )
      sub_CB6D80(v126);
    v127 = v122[1].klass;
    *(_QWORD *)(v125 + 16) = v127;
    sub_CB6AC8(v125 + 16, v127);
    v128 = v122[1].monitor;
    *(_QWORD *)(v125 + 24) = v128;
    sub_CB6AC8(v125 + 24, v128);
    v129 = StringLiteral_6742;
    *(_QWORD *)(v125 + 32) = StringLiteral_6742;
    *(__n128 *)&v131 = sub_CB6AC8(v125 + 32, v129);
    *(_QWORD *)(v125 + 56) = v122[3].klass;
    if ( v124 == nullptr )
      sub_CB6D80(v130);
    v132 = *(float *)&v122[3].monitor;
    v133 = *((float *)&v124[2].klass + 1);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v131);
    v134 = System.Math$$Max_27420736(1.0, v133, nullptr);
    v135 = v122[2].monitor;
    *(_QWORD *)(v125 + 48) = v135;
    *(float *)(v125 + 64) = v132 * v134;
    sub_CB6AC8(v125 + 48, v135);
    if ( v8 == nullptr
      || (v137 = v8->fields._items,
          v138 = Method$System.Collections.Generic.List<AdminMapMarker>.Add(),
          ++v8->fields._version,
          v137 == nullptr) )
    {
      sub_CB6D80(v136);
    }
    v139 = v8->fields._size;
    if ( (unsigned int)v139 >= LODWORD(v137->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v125,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v138[4] + 192LL) + 112LL));
    }
    else
    {
      v140 = &v137->obj.klass + v139;
      v8->fields._size = v139 + 1;
      v140[4] = (Il2CppClass *)v125;
      sub_CB6AC8(v140 + 4, v125);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v379,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
  v141 = this->fields.State;
  if ( v141 == nullptr )
    goto LABEL_361;
  npcs = (__int64)v141->fields.anomalies;
  if ( npcs == 0 )
    goto LABEL_361;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v369,
    (System_Collections_Generic_List_object__o *)npcs,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
  v380 = v369;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v380;
  while ( 1 )
  {
    v142 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v380,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    if ( !v142 )
      break;
    v143 = this->fields.Catalog;
    if ( v143 == nullptr )
      sub_CB6D80(v142);
    v144 = v380.fields._current;
    if ( v380.fields._current == nullptr )
      sub_CB6D80(v142);
    v145 = (System_Collections_Generic_Dictionary_object__object__o *)v143->fields.Anomalies;
    if ( v145 == nullptr )
      sub_CB6D80(0);
    v146 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             v145,
             (Il2CppObject *)v380.fields._current[1].klass,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    if ( LOBYTE(v144[3].monitor) != 0 && BYTE1(v144[3].monitor) != 0 )
    {
      v148 = (Cordon_Domain_AnomalyDef_o *)v146;
      v149 = Cordon.Domain.Point$$get_Finite(v385, (const MethodInfo *)((char *)&v144[3].monitor + 4));
      if ( v149 )
      {
        v151 = this->fields.Catalog;
        if ( v151 == nullptr )
          sub_CB6D80(v149);
        v152 = (System_Collections_Generic_Dictionary_object__object__o *)v151->fields.Items;
        v153 = (Il2CppObject *)Cordon.Domain.GameWorld$$ArtifactItem(
                                 (Cordon_Domain_GameWorld_o *)v149,
                                 (Cordon_Domain_Anomaly_o *)v144,
                                 v148,
                                 v150);
        if ( v152 == nullptr )
          sub_CB6D80(v153);
        v154 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                 v152,
                 v153,
                 &value,
                 (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
        if ( v154 )
        {
          if ( value == nullptr )
            sub_CB6D80(v154);
          if ( !System.String$$op_Inequality(
                  (System_String_o *)value[2].klass,
                  (System_String_o *)StringLiteral_6798,
                  nullptr) )
          {
            v155 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
            Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v155, nullptr);
            v156 = System.String$$Concat(
                     (System_String_o *)StringLiteral_6800,
                     (System_String_o *)v144[1].klass,
                     nullptr);
            if ( v155 == 0 )
              sub_CB6D80(v156);
            *(_QWORD *)(v155 + 16) = v156;
            sub_CB6AC8(v155 + 16, v156);
            if ( value == nullptr )
              sub_CB6D80(v157);
            v158 = value[1].monitor;
            *(_QWORD *)(v155 + 24) = v158;
            sub_CB6AC8(v155 + 24, v158);
            v159 = StringLiteral_6798;
            *(_QWORD *)(v155 + 32) = StringLiteral_6798;
            sub_CB6AC8(v155 + 32, v159);
            v160 = StringLiteral_9782;
            v161 = *(__int64 *)((char *)&v144[3].monitor + 4);
            *(_QWORD *)(v155 + 48) = StringLiteral_9782;
            *(_QWORD *)(v155 + 56) = v161;
            sub_CB6AC8(v155 + 48, v160);
            *(_DWORD *)(v155 + 68) = 1065353216;
            if ( v8 == nullptr
              || (v163 = v8->fields._items,
                  v164 = Method$System.Collections.Generic.List<AdminMapMarker>.Add(),
                  ++v8->fields._version,
                  v163 == nullptr) )
            {
              sub_CB6D80(v162);
            }
            v165 = v8->fields._size;
            if ( (unsigned int)v165 >= LODWORD(v163->max_length) )
            {
              System.Collections.Generic.List<object>$$AddWithResize(
                v8,
                (Il2CppObject *)v155,
                *(const MethodInfo_1574508 **)(*(_QWORD *)(v164[4] + 192LL) + 112LL));
            }
            else
            {
              v166 = &v163->obj.klass + v165;
              v8->fields._size = v165 + 1;
              v166[4] = (Il2CppClass *)v155;
              sub_CB6AC8(v166 + 4, v155);
            }
          }
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v380,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
  v167 = this->fields.State;
  if ( v167 == nullptr )
    goto LABEL_361;
  npcs = (__int64)v167->fields.emissionFinds;
  if ( npcs == 0 )
    goto LABEL_361;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v369,
    (System_Collections_Generic_List_object__o *)npcs,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<EmissionFind>.GetEnumerator());
  v377 = v369;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v377;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v377,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<EmissionFind>.MoveNext()) )
  {
    v168 = v377.fields._current;
    v169 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v169, nullptr);
    if ( v168 == nullptr )
      sub_CB6D80(v170);
    v171 = System.String$$Concat((System_String_o *)StringLiteral_6800, (System_String_o *)v168[1].klass, nullptr);
    if ( v169 == 0 )
      sub_CB6D80(v171);
    *(_QWORD *)(v169 + 16) = v171;
    sub_CB6AC8(v169 + 16, v171);
    v173 = this->fields.Catalog;
    if ( v173 == nullptr )
      sub_CB6D80(v172);
    v174 = (System_Collections_Generic_Dictionary_object__object__o *)v173->fields.Items;
    if ( v174 == nullptr )
      sub_CB6D80(0);
    v175 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             v174,
             (Il2CppObject *)v168[2].klass,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    if ( v175 == nullptr )
      sub_CB6D80(0);
    v176 = v175[1].monitor;
    *(_QWORD *)(v169 + 24) = v176;
    sub_CB6AC8(v169 + 24, v176);
    v177 = StringLiteral_6798;
    *(_QWORD *)(v169 + 32) = StringLiteral_6798;
    sub_CB6AC8(v169 + 32, v177);
    v178 = StringLiteral_9782;
    v179 = v168[2].monitor;
    *(_QWORD *)(v169 + 48) = StringLiteral_9782;
    *(_QWORD *)(v169 + 56) = v179;
    sub_CB6AC8(v169 + 48, v178);
    *(_DWORD *)(v169 + 68) = 1065353216;
    if ( v8 == nullptr
      || (v181 = v8->fields._items,
          v182 = Method$System.Collections.Generic.List<AdminMapMarker>.Add(),
          ++v8->fields._version,
          v181 == nullptr) )
    {
      sub_CB6D80(v180);
    }
    v183 = v8->fields._size;
    if ( (unsigned int)v183 >= LODWORD(v181->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v169,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v182[4] + 192LL) + 112LL));
    }
    else
    {
      v184 = &v181->obj.klass + v183;
      v8->fields._size = v183 + 1;
      v184[4] = (Il2CppClass *)v169;
      sub_CB6AC8(v184 + 4, v169);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v377,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<EmissionFind>.Dispose());
  v185 = this->fields.State;
  if ( v185 == nullptr )
    goto LABEL_361;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)v185->fields.containers;
  _9__1 = (System_Func_TSource__bool__o *)v5->fields.__9__1;
  if ( _9__1 == nullptr )
  {
    _9__1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1671_0.<AdminMap>b__1()`,
      0);
    v5->fields.__9__1 = (System_Func_Container__bool__o *)_9__1;
    sub_CB6AC8(&v5->fields.__9__1, _9__1);
  }
  npcs = (__int64)System.Linq.Enumerable$$Where<object>(
                    containers,
                    _9__1,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
  if ( npcs == 0 )
    goto LABEL_361;
  v188 = *(_QWORD *)npcs;
  v189 = npcs;
  v190 = *(unsigned __int16 *)(*(_QWORD *)npcs + 302LL);
  if ( *(_WORD *)(*(_QWORD *)npcs + 302LL) != 0 )
  {
    v191 = (int *)(*(_QWORD *)(v188 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_Container__c **)v191 - 1) != System.Collections.Generic.IEnumerable<Container>_TypeInfo )
    {
      --v190;
      v191 += 4;
      if ( v190 == 0 )
        goto LABEL_164;
    }
    v192 = v188 + 16LL * *v191 + 312;
  }
  else
  {
LABEL_164:
    v192 = sub_CEE33C(npcs, System.Collections.Generic.IEnumerable<Container>_TypeInfo, 0);
  }
  v193 = (*(__int64 (__fastcall **)(__int64, _QWORD))v192)(v189, *(_QWORD *)(v192 + 8));
  v376 = v193;
  if ( v193 == 0 )
LABEL_386:
    sub_CB6D80(v193);
  v194 = v193;
  while ( 1 )
  {
    v195 = *(_QWORD *)v194;
    v196 = *(unsigned __int16 *)(*(_QWORD *)v194 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v194 + 302LL) != 0 )
    {
      v197 = (int *)(*(_QWORD *)(v195 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v197 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v196;
        v197 += 4;
        if ( v196 == 0 )
          goto LABEL_172;
      }
      v198 = v195 + 16LL * *v197 + 312;
    }
    else
    {
LABEL_172:
      v198 = sub_CEE33C(v194, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v199 = (*(__int64 (__fastcall **)(__int64, _QWORD))v198)(v194, *(_QWORD *)(v198 + 8));
    if ( (v199 & 1) == 0 )
      break;
    v200 = v376;
    if ( v376 == 0 )
      sub_CB6D80(v199);
    v201 = *(_QWORD *)v376;
    v202 = *(unsigned __int16 *)(*(_QWORD *)v376 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v376 + 302LL) != 0 )
    {
      v203 = (int *)(*(_QWORD *)(v201 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Container__c **)v203 - 1) != System.Collections.Generic.IEnumerator<Container>_TypeInfo )
      {
        --v202;
        v203 += 4;
        if ( v202 == 0 )
          goto LABEL_180;
      }
      v204 = v201 + 16LL * *v203 + 312;
    }
    else
    {
LABEL_180:
      v204 = sub_CEE33C(v376, System.Collections.Generic.IEnumerator<Container>_TypeInfo, 0);
    }
    v205 = (*(__int64 (__fastcall **)(__int64, _QWORD))v204)(v200, *(_QWORD *)(v204 + 8));
    v206 = v205;
    if ( v205 == 0 )
      sub_CB6D80(0);
    v207 = *(_QWORD *)(v205 + 48);
    if ( v207 == 0 )
      sub_CB6D80(v205);
    v208 = *(System_Collections_Generic_List_object__o **)(v207 + 16);
    if ( v208 == nullptr )
      sub_CB6D80(0);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v369,
      v208,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    v375 = v369;
    v369.fields._list = nullptr;
    *(_QWORD *)&v369.fields._index = &v375;
    while ( 1 )
    {
      v209 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
               &v375,
               (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
      if ( !v209 )
        break;
      v210 = v375.fields._current;
      if ( v375.fields._current == nullptr )
        sub_CB6D80(v209);
      if ( SLODWORD(v375.fields._current[2].klass) >= 1 )
      {
        v211 = this->fields.Catalog;
        if ( v211 == nullptr )
          sub_CB6D80(v209);
        v212 = (System_Collections_Generic_Dictionary_object__object__o *)v211->fields.Items;
        if ( v212 == nullptr )
          sub_CB6D80(0);
        v213 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                 v212,
                 (Il2CppObject *)v375.fields._current[1].monitor,
                 &v374,
                 (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
        if ( v213 )
        {
          if ( v374 == nullptr )
            sub_CB6D80(v213);
          if ( !System.String$$op_Inequality(
                  (System_String_o *)v374[2].klass,
                  (System_String_o *)StringLiteral_6798,
                  nullptr) )
          {
            v214 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
            Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v214, nullptr);
            v215 = System.String$$Concat(
                     (System_String_o *)StringLiteral_6801,
                     (System_String_o *)v210[1].klass,
                     nullptr);
            if ( v214 == 0 )
              sub_CB6D80(v215);
            *(_QWORD *)(v214 + 16) = v215;
            sub_CB6AC8(v214 + 16, v215);
            if ( v374 == nullptr )
              sub_CB6D80(v216);
            v217 = v374[1].monitor;
            *(_QWORD *)(v214 + 24) = v217;
            sub_CB6AC8(v214 + 24, v217);
            v218 = StringLiteral_6798;
            *(_QWORD *)(v214 + 32) = StringLiteral_6798;
            sub_CB6AC8(v214 + 32, v218);
            v219 = StringLiteral_7643;
            v220 = *(_QWORD *)(v206 + 40);
            *(_QWORD *)(v214 + 48) = StringLiteral_7643;
            *(_QWORD *)(v214 + 56) = v220;
            sub_CB6AC8(v214 + 48, v219);
            *(float *)(v214 + 68) = (float)SLODWORD(v210[2].klass);
            if ( v8 == nullptr
              || (v222 = v8->fields._items,
                  v223 = Method$System.Collections.Generic.List<AdminMapMarker>.Add(),
                  ++v8->fields._version,
                  v222 == nullptr) )
            {
              sub_CB6D80(v221);
            }
            v224 = v8->fields._size;
            if ( (unsigned int)v224 >= LODWORD(v222->max_length) )
            {
              System.Collections.Generic.List<object>$$AddWithResize(
                v8,
                (Il2CppObject *)v214,
                *(const MethodInfo_1574508 **)(*(_QWORD *)(v223[4] + 192LL) + 112LL));
            }
            else
            {
              v225 = &v222->obj.klass + v224;
              v8->fields._size = v224 + 1;
              v225[4] = (Il2CppClass *)v214;
              sub_CB6AC8(v225 + 4, v214);
            }
          }
        }
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v375,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    v194 = v376;
    if ( v376 == 0 )
      goto LABEL_386;
  }
  v226 = v376;
  if ( v376 != 0 )
  {
    v227 = *(_QWORD *)v376;
    v228 = *(unsigned __int16 *)(*(_QWORD *)v376 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v376 + 302LL) != 0 )
    {
      v229 = (int *)(*(_QWORD *)(v227 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v229 - 1) != System.IDisposable_TypeInfo )
      {
        --v228;
        v229 += 4;
        if ( v228 == 0 )
          goto LABEL_215;
      }
      v230 = v227 + 16LL * *v229 + 312;
    }
    else
    {
LABEL_215:
      v230 = sub_CEE33C(v376, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v230)(v226, *(_QWORD *)(v230 + 8));
  }
  v231 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
  Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v231, nullptr);
  if ( v231 == 0 )
    goto LABEL_361;
  v232 = StringLiteral_9491;
  *(_QWORD *)(v231 + 16) = StringLiteral_9491;
  sub_CB6AC8(v231 + 16, v232);
  v233 = StringLiteral_12481;
  *(_QWORD *)(v231 + 24) = StringLiteral_12481;
  sub_CB6AC8(v231 + 24, v233);
  v234 = StringLiteral_6928;
  *(_QWORD *)(v231 + 32) = StringLiteral_6928;
  sub_CB6AC8(v231 + 32, v234);
  *(_QWORD *)(v231 + 56) = 0;
  *(_DWORD *)(v231 + 64) = 1096810496;
  if ( v8 == nullptr )
    goto LABEL_361;
  v235 = v8->fields._items;
  v236 = Method$System.Collections.Generic.List<AdminMapMarker>.Add();
  ++v8->fields._version;
  if ( v235 == nullptr )
    goto LABEL_361;
  v237 = v8->fields._size;
  if ( (unsigned int)v237 >= LODWORD(v235->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      v8,
      (Il2CppObject *)v231,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v236[4] + 192LL) + 112LL));
  }
  else
  {
    v238 = &v235->obj.klass + v237;
    v8->fields._size = v237 + 1;
    v238[4] = (Il2CppClass *)v231;
    sub_CB6AC8(v238 + 4, v231);
  }
  v239 = this->fields.State;
  if ( v239 == nullptr )
    goto LABEL_361;
  npcs = (__int64)v239->fields.factionBases;
  if ( npcs == 0 )
    goto LABEL_361;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v369,
    (System_Collections_Generic_List_object__o *)npcs,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  v373 = v369;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v373;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v373,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext()) )
  {
    v240 = v373.fields._current;
    v241 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v241, nullptr);
    if ( v240 == nullptr )
      sub_CB6D80(v242);
    if ( v241 == 0 )
      sub_CB6D80(v242);
    v243 = v240[1].klass;
    *(_QWORD *)(v241 + 16) = v243;
    sub_CB6AC8(v241 + 16, v243);
    v245 = this->fields.Catalog;
    if ( v245 == nullptr )
      sub_CB6D80(v244);
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)v245->fields.Factions;
    if ( Factions == nullptr )
      sub_CB6D80(0);
    v247 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             Factions,
             (Il2CppObject *)v240[1].monitor,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    if ( v247 == nullptr )
      sub_CB6D80(0);
    v248 = v247[1].monitor;
    *(_QWORD *)(v241 + 24) = v248;
    sub_CB6AC8(v241 + 24, v248);
    v249 = StringLiteral_6928;
    *(_QWORD *)(v241 + 32) = StringLiteral_6928;
    sub_CB6AC8(v241 + 32, v249);
    v250 = v240[1].monitor;
    *(_QWORD *)(v241 + 40) = v250;
    sub_CB6AC8(v241 + 40, v250);
    v252 = v240[2].monitor;
    *(_DWORD *)(v241 + 64) = 1112014848;
    *(_QWORD *)(v241 + 56) = v252;
    v253 = v8->fields._items;
    v254 = Method$System.Collections.Generic.List<AdminMapMarker>.Add();
    ++v8->fields._version;
    if ( v253 == nullptr )
      sub_CB6D80(v251);
    v255 = v8->fields._size;
    if ( (unsigned int)v255 >= LODWORD(v253->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v241,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v254[4] + 192LL) + 112LL));
    }
    else
    {
      v256 = &v253->obj.klass + v255;
      v8->fields._size = v255 + 1;
      v256[4] = (Il2CppClass *)v241;
      sub_CB6AC8(v256 + 4, v241);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v373,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
  v258 = this->fields.State;
  if ( v258 == nullptr )
    goto LABEL_361;
  noviceSquads = (System_Collections_Generic_IEnumerable_TSource__o *)v258->fields.noviceSquads;
  v260 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v257 = j_il2cpp_runtime_class_init(v257);
    v260 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v260->static_fields;
  _9__1671_2 = (System_Func_TSource__bool__o *)static_fields->__9__1671_2;
  if ( _9__1671_2 == nullptr )
  {
    if ( *(&v260->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v257);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v263 = static_fields->__9;
    _9__1671_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NoviceSquad, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__1671_2, v263, `Method$Cordon.Domain.GameWorld.<>c.<AdminMap>b__1671_2()`, 0);
    p__9__1671_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1671_2;
    *p__9__1671_2 = (System_Func_NoviceSquad__bool__o *)_9__1671_2;
    sub_CB6AC8(p__9__1671_2, _9__1671_2);
  }
  npcs = (__int64)System.Linq.Enumerable$$Where<object>(
                    noviceSquads,
                    _9__1671_2,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NoviceSquad>());
  if ( npcs == 0 )
    goto LABEL_361;
  v265 = *(_QWORD *)npcs;
  v266 = npcs;
  v267 = *(unsigned __int16 *)(*(_QWORD *)npcs + 302LL);
  if ( *(_WORD *)(*(_QWORD *)npcs + 302LL) != 0 )
  {
    v268 = (int *)(*(_QWORD *)(v265 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_NoviceSquad__c **)v268 - 1) != System.Collections.Generic.IEnumerable<NoviceSquad>_TypeInfo )
    {
      --v267;
      v268 += 4;
      if ( v267 == 0 )
        goto LABEL_249;
    }
    v269 = v265 + 16LL * *v268 + 312;
  }
  else
  {
LABEL_249:
    v269 = sub_CEE33C(npcs, System.Collections.Generic.IEnumerable<NoviceSquad>_TypeInfo, 0);
  }
  v270 = (*(__int64 (__fastcall **)(__int64, _QWORD))v269)(v266, *(_QWORD *)(v269 + 8));
  v372 = v270;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v372;
  if ( v270 == 0 )
LABEL_276:
    sub_CB6D80(v270);
  v271 = v270;
  while ( 1 )
  {
    v272 = *(_QWORD *)v271;
    v273 = *(unsigned __int16 *)(*(_QWORD *)v271 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v271 + 302LL) != 0 )
    {
      v274 = (int *)(*(_QWORD *)(v272 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v274 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v273;
        v274 += 4;
        if ( v273 == 0 )
          goto LABEL_257;
      }
      v275 = v272 + 16LL * *v274 + 312;
    }
    else
    {
LABEL_257:
      v275 = sub_CEE33C(v271, System.Collections.IEnumerator_TypeInfo, 0);
    }
    npcs = (*(__int64 (__fastcall **)(__int64, _QWORD))v275)(v271, *(_QWORD *)(v275 + 8));
    if ( (npcs & 1) == 0 )
      break;
    v276 = v372;
    if ( v372 == 0 )
      sub_CB6D80(npcs);
    v277 = *(_QWORD *)v372;
    v278 = *(unsigned __int16 *)(*(_QWORD *)v372 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v372 + 302LL) != 0 )
    {
      v279 = (int *)(*(_QWORD *)(v277 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_NoviceSquad__c **)v279 - 1) != System.Collections.Generic.IEnumerator<NoviceSquad>_TypeInfo )
      {
        --v278;
        v279 += 4;
        if ( v278 == 0 )
          goto LABEL_265;
      }
      v280 = v277 + 16LL * *v279 + 312;
    }
    else
    {
LABEL_265:
      v280 = sub_CEE33C(v372, System.Collections.Generic.IEnumerator<NoviceSquad>_TypeInfo, 0);
    }
    v281 = (Cordon_Domain_NoviceSquad_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v280)(v276, *(_QWORD *)(v280 + 8));
    v282 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v282, nullptr);
    if ( v281 == nullptr )
      sub_CB6D80(v283);
    camp = v281->fields.camp;
    if ( camp == nullptr )
      sub_CB6D80(v283);
    if ( v282 == 0 )
      sub_CB6D80(v283);
    id = camp->fields.id;
    *(_QWORD *)(v282 + 16) = id;
    sub_CB6AC8(v282 + 16, id);
    v288 = Cordon.Domain.GameWorld$$NoviceGroupName(v286, v281, v287);
    *(_QWORD *)(v282 + 24) = v288;
    sub_CB6AC8(v282 + 24, v288);
    v289 = StringLiteral_6928;
    *(_QWORD *)(v282 + 32) = StringLiteral_6928;
    sub_CB6AC8(v282 + 32, v289);
    v290 = StringLiteral_8995;
    *(_QWORD *)(v282 + 40) = StringLiteral_8995;
    sub_CB6AC8(v282 + 40, v290);
    v292 = v281->fields.camp;
    if ( v292 == nullptr )
      sub_CB6D80(v291);
    position = v292->fields.position;
    *(_DWORD *)(v282 + 64) = 1097859072;
    *(Cordon_Domain_Point_o *)(v282 + 56) = position;
    v294 = v8->fields._items;
    v295 = Method$System.Collections.Generic.List<AdminMapMarker>.Add();
    ++v8->fields._version;
    if ( v294 == nullptr )
      sub_CB6D80(v291);
    v296 = v8->fields._size;
    if ( (unsigned int)v296 >= LODWORD(v294->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v282,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v295[4] + 192LL) + 112LL));
    }
    else
    {
      v297 = &v294->obj.klass + v296;
      v8->fields._size = v296 + 1;
      v297[4] = (Il2CppClass *)v282;
      sub_CB6AC8(v297 + 4, v282);
    }
    v271 = v372;
    if ( v372 == 0 )
      goto LABEL_276;
  }
  v298 = v372;
  if ( v372 != 0 )
  {
    v299 = *(_QWORD *)v372;
    v300 = *(unsigned __int16 *)(*(_QWORD *)v372 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v372 + 302LL) != 0 )
    {
      v301 = (int *)(*(_QWORD *)(v299 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v301 - 1) != System.IDisposable_TypeInfo )
      {
        --v300;
        v301 += 4;
        if ( v300 == 0 )
          goto LABEL_282;
      }
      v302 = v299 + 16LL * *v301 + 312;
    }
    else
    {
LABEL_282:
      v302 = sub_CEE33C(v372, System.IDisposable_TypeInfo, 0);
    }
    npcs = (*(__int64 (__fastcall **)(__int64, _QWORD))v302)(v298, *(_QWORD *)(v302 + 8));
  }
  v303 = this->fields.Catalog;
  if ( v303 == nullptr )
    goto LABEL_361;
  npcs = (__int64)v303->fields.Traders;
  if ( npcs == 0 )
    goto LABEL_361;
  v304 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
           (System_Collections_Generic_Dictionary_object__object__o *)npcs,
           (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
  v305 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v305, this, Method$Cordon.Domain.GameWorld.StaticServiceActive(), 0);
  npcs = (__int64)System.Linq.Enumerable$$Where<object>(
                    (System_Collections_Generic_IEnumerable_TSource__o *)v304,
                    v305,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TraderDef>());
  if ( npcs == 0 )
    goto LABEL_361;
  v306 = *(_QWORD *)npcs;
  v307 = npcs;
  v308 = *(unsigned __int16 *)(*(_QWORD *)npcs + 302LL);
  if ( *(_WORD *)(*(_QWORD *)npcs + 302LL) != 0 )
  {
    v309 = (int *)(*(_QWORD *)(v306 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_TraderDef__c **)v309 - 1) != System.Collections.Generic.IEnumerable<TraderDef>_TypeInfo )
    {
      --v308;
      v309 += 4;
      if ( v308 == 0 )
        goto LABEL_292;
    }
    v310 = v306 + 16LL * *v309 + 312;
  }
  else
  {
LABEL_292:
    v310 = sub_CEE33C(npcs, System.Collections.Generic.IEnumerable<TraderDef>_TypeInfo, 0);
  }
  v311 = (*(__int64 (__fastcall **)(__int64, _QWORD))v310)(v307, *(_QWORD *)(v310 + 8));
  v371 = v311;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v371;
  if ( v311 == 0 )
LABEL_324:
    sub_CB6D80(v311);
  v312 = v311;
  while ( 1 )
  {
    v313 = *(_QWORD *)v312;
    v314 = *(unsigned __int16 *)(*(_QWORD *)v312 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v312 + 302LL) != 0 )
    {
      v315 = (int *)(*(_QWORD *)(v313 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v315 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v314;
        v315 += 4;
        if ( v314 == 0 )
          goto LABEL_300;
      }
      v316 = v313 + 16LL * *v315 + 312;
    }
    else
    {
LABEL_300:
      v316 = sub_CEE33C(v312, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v317 = (*(__int64 (__fastcall **)(__int64, _QWORD))v316)(v312, *(_QWORD *)(v316 + 8));
    if ( (v317 & 1) == 0 )
      break;
    v319 = v371;
    if ( v371 == 0 )
      sub_CB6D80(v317);
    v320 = *(_QWORD *)v371;
    v321 = *(unsigned __int16 *)(*(_QWORD *)v371 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v371 + 302LL) != 0 )
    {
      v322 = (int *)(*(_QWORD *)(v320 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_TraderDef__c **)v322 - 1) != System.Collections.Generic.IEnumerator<TraderDef>_TypeInfo )
      {
        --v321;
        v322 += 4;
        if ( v321 == 0 )
          goto LABEL_308;
      }
      v323 = v320 + 16LL * *v322 + 312;
    }
    else
    {
LABEL_308:
      v323 = sub_CEE33C(v371, System.Collections.Generic.IEnumerator<TraderDef>_TypeInfo, 0);
    }
    v324 = (*(__int64 (__fastcall **)(__int64, _QWORD))v323)(v319, *(_QWORD *)(v323 + 8));
    v325 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v325, nullptr);
    if ( v324 == 0 )
      sub_CB6D80(v326);
    if ( v325 == 0 )
      sub_CB6D80(v326);
    v327 = *(_QWORD *)(v324 + 16);
    *(_QWORD *)(v325 + 16) = v327;
    sub_CB6AC8(v325 + 16, v327);
    if ( System.String$$IsNullOrEmpty(*(System_String_o **)(v324 + 64), nullptr) )
    {
      if ( *(_BYTE *)(v324 + 60) != 0 )
        v328 = &StringLiteral_15232;
      else
        v328 = &StringLiteral_15283;
    }
    else
    {
      v328 = (__int64 *)(v324 + 24);
    }
    v329 = *v328;
    *(_QWORD *)(v325 + 24) = *v328;
    sub_CB6AC8(v325 + 24, v329);
    v330 = &StringLiteral_8996;
    if ( *(_BYTE *)(v324 + 60) == 0 )
      v330 = &StringLiteral_10151;
    v331 = *v330;
    *(_QWORD *)(v325 + 32) = *v330;
    sub_CB6AC8(v325 + 32, v331);
    v332 = *(_QWORD *)(v324 + 32);
    *(_QWORD *)(v325 + 40) = v332;
    sub_CB6AC8(v325 + 40, v332);
    *(_QWORD *)(v325 + 56) = *(_QWORD *)(v324 + 40);
    v334 = v8->fields._items;
    v335 = Method$System.Collections.Generic.List<AdminMapMarker>.Add();
    ++v8->fields._version;
    if ( v334 == nullptr )
      sub_CB6D80(v333);
    v336 = v8->fields._size;
    if ( (unsigned int)v336 >= LODWORD(v334->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v325,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v335[4] + 192LL) + 112LL));
    }
    else
    {
      v337 = &v334->obj.klass + v336;
      v8->fields._size = v336 + 1;
      v337[4] = (Il2CppClass *)v325;
      sub_CB6AC8(v337 + 4, v325);
    }
    v312 = v371;
    if ( v371 == 0 )
      goto LABEL_324;
  }
  v338 = v371;
  if ( v371 != 0 )
  {
    v339 = *(_QWORD *)v371;
    v340 = *(unsigned __int16 *)(*(_QWORD *)v371 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v371 + 302LL) != 0 )
    {
      v341 = (int *)(*(_QWORD *)(v339 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v341 - 1) != System.IDisposable_TypeInfo )
      {
        --v340;
        v341 += 4;
        if ( v340 == 0 )
          goto LABEL_330;
      }
      v342 = v339 + 16LL * *v341 + 312;
    }
    else
    {
LABEL_330:
      v342 = sub_CEE33C(v371, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v342)(v338, *(_QWORD *)(v342 + 8));
  }
  npcs = Cordon.Domain.GameWorld$$get_HasMerchantDepot(this, v318);
  if ( (npcs & 1) != 0 )
  {
    v343 = (Cordon_Domain_AdminMapMarker_o *)sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor(v343, nullptr);
    if ( v343 == nullptr )
      goto LABEL_361;
    v344 = StringLiteral_8750;
    v343->fields.id = (System_String_o *)StringLiteral_8750;
    sub_CB6AC8(&v343->fields, v344);
    v345 = StringLiteral_14884;
    v343->fields.name = (System_String_o *)StringLiteral_14884;
    sub_CB6AC8(&v343->fields.name, v345);
    v346 = StringLiteral_6928;
    v343->fields.kind = (System_String_o *)StringLiteral_6928;
    sub_CB6AC8(&v343->fields.kind, v346);
    v347 = StringLiteral_10155;
    v343->fields.faction = (System_String_o *)StringLiteral_10155;
    sub_CB6AC8(&v343->fields.faction, v347);
    v343->fields.position = Cordon.Domain.GameWorld$$get_CurrentMerchantDepot(this, v348);
    npcs = sub_BBEE88(v8, v343, Method$System.Collections.Generic.List<AdminMapMarker>.Add());
  }
  v349 = this->fields.State;
  if ( v349 == nullptr || (npcs = (__int64)v349->fields.territories) == 0 )
LABEL_361:
    sub_CB6D80(npcs);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v369,
    (System_Collections_Generic_List_object__o *)npcs,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Territory>.GetEnumerator());
  v370 = v369;
  v369.fields._list = nullptr;
  *(_QWORD *)&v369.fields._index = &v370;
  while ( 1 )
  {
    v350 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v370,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Territory>.MoveNext());
    if ( !v350 )
      break;
    v351 = this->fields.Catalog;
    if ( v351 == nullptr )
      sub_CB6D80(v350);
    v352 = v370.fields._current;
    if ( v370.fields._current == nullptr )
      sub_CB6D80(v350);
    Territories = (System_Collections_Generic_Dictionary_object__object__o *)v351->fields.Territories;
    if ( Territories == nullptr )
      sub_CB6D80(0);
    v354 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             Territories,
             (Il2CppObject *)v370.fields._current[1].klass,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
    v355 = sub_CB6D70(Cordon.Domain.AdminMapMarker_TypeInfo);
    Cordon.Domain.AdminMapMarker$$.ctor((Cordon_Domain_AdminMapMarker_o *)v355, nullptr);
    if ( v355 == 0 )
      sub_CB6D80(v356);
    v357 = v352[1].klass;
    *(_QWORD *)(v355 + 16) = v357;
    sub_CB6AC8(v355 + 16, v357);
    if ( v354 == nullptr )
      sub_CB6D80(v358);
    v359 = v354[1].monitor;
    *(_QWORD *)(v355 + 24) = v359;
    sub_CB6AC8(v355 + 24, v359);
    if ( LOBYTE(v354[4].klass) != 0 )
      v360 = &StringLiteral_6928;
    else
      v360 = &StringLiteral_10048;
    v361 = *v360;
    *(_QWORD *)(v355 + 32) = *v360;
    sub_CB6AC8(v355 + 32, v361);
    v362 = v352[1].monitor;
    *(_QWORD *)(v355 + 40) = v362;
    sub_CB6AC8(v355 + 40, v362);
    *(_QWORD *)(v355 + 56) = v354[3].klass;
    *(_DWORD *)(v355 + 64) = v354[3].monitor;
    v364 = v8->fields._items;
    v365 = Method$System.Collections.Generic.List<AdminMapMarker>.Add();
    ++v8->fields._version;
    if ( v364 == nullptr )
      sub_CB6D80(v363);
    v366 = v8->fields._size;
    if ( (unsigned int)v366 >= LODWORD(v364->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v8,
        (Il2CppObject *)v355,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v365[4] + 192LL) + 112LL));
    }
    else
    {
      v367 = &v364->obj.klass + v366;
      v8->fields._size = v366 + 1;
      v367[4] = (Il2CppClass *)v355;
      sub_CB6AC8(v367 + 4, v355);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v370,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Territory>.Dispose());
  return (Cordon_Domain_AdminMapMarker_array *)System.Collections.Generic.List<object>$$ToArray(
                                                 v8,
                                                 (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<AdminMapMarker>.ToArray());
}

