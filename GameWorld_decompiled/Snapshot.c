// Function: Snapshot
// Signature: public Snapshot Snapshot(string id, bool networkVisibility = False, bool compact = False) { }
// Resolved:  0x010B223C (via va)
// Source:    RVA 0x10B223C, Offset 0x10AE23C, VA 0x10B223C

Cordon_Domain_Snapshot_o *Cordon.Domain.GameWorld$$Snapshot(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        bool networkVisibility,
        bool compact,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1666_0_o *v9; // x20
  __int64 journal; // x0
  const MethodInfo *v11; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o **p_p; // x21
  const MethodInfo *v14; // x1
  Cordon_Domain_Snapshot_o *v15; // x23
  System_String_o *Layout; // x1
  const MethodInfo *v17; // x1
  bool TesterMode_k__BackingField; // w10
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d8
  float v21; // s0
  const MethodInfo *v22; // x1
  Cordon_Domain_WeatherView_o *v23; // x0
  int64_t lastSequence; // x8
  Cordon_Domain_Snapshot_o *snapshot; // x23
  __int64 v26; // x24
  Cordon_Domain_Player_o *p; // x8
  System_String_o *v28; // x1
  const MethodInfo *v29; // x2
  int32_t v30; // w0
  Cordon_Domain_Player_o *v31; // x1
  const MethodInfo *v32; // x2
  System_String_o *v33; // x0
  System_String_o *name; // x1
  System_String_o *faction; // x1
  System_String_o *appearanceId; // x1
  long double v37; // q0
  Cordon_Domain_Player_o *v38; // x8
  Cordon_Domain_WorldState_o *v39; // x9
  double oasisUntil; // d8
  double v41; // d9
  float v42; // s0
  Cordon_Domain_Player_o *v43; // x8
  Cordon_Domain_WorldState_o *v44; // x9
  float v45; // s0
  Cordon_Domain_Player_o *v46; // x8
  Cordon_Domain_WorldState_o *v47; // x9
  float v48; // s0
  Cordon_Domain_Player_o *v49; // x8
  Cordon_Domain_Player_o *v50; // x8
  int32_t money; // w9
  int32_t kills; // w10
  Cordon_Domain_Bag_o *bag; // x0
  Cordon_Domain_Catalog_o *Catalog; // x1
  __int64 v55; // d0
  int32_t deaths; // w9
  const MethodInfo *v57; // x2
  float v58; // s0
  Cordon_Domain_Player_o *v59; // x1
  Cordon_Domain_Bag_o *v60; // x8
  bool v61; // w0
  Cordon_Domain_Player_o *v62; // x1
  const MethodInfo *v63; // x2
  Cordon_Domain_Player_o *v64; // x8
  System_String_o *weapon; // x1
  System_String_o *pistolWeapon; // x1
  System_String_o *primaryWeapon; // x1
  const MethodInfo *v68; // x2
  __int64 *p_detector; // x8
  __int64 v70; // x1
  const MethodInfo *v71; // x2
  float v72; // s0
  Cordon_Domain_Player_o *v73; // x8
  bool weaponHolstered; // w10
  System_String_o *reloadWeapon; // x0
  System_String_o *v76; // x1
  const MethodInfo *v77; // x1
  long double v78; // q0
  Cordon_Domain_WorldState_o *v79; // x9
  double reloadUntil; // d8
  double v81; // d9
  Cordon_Domain_Player_o *v82; // x8
  double lastShotAt; // d0
  long double v84; // q0
  Cordon_Domain_Player_o *v85; // x8
  Cordon_Domain_WorldState_o *v86; // x9
  double deadUntil; // d8
  double v88; // d9
  float v89; // s0
  Cordon_Domain_Player_o *v90; // x8
  Cordon_Domain_Bag_o *v91; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x25
  System_Func_TSource__TResult__o *v93; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v94; // x0
  System_Object_array *v95; // x0
  const MethodInfo *v96; // x1
  const MethodInfo *v97; // x2
  long double v98; // q0
  Cordon_Domain_Bag_o *stash; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v100; // x25
  System_Func_TSource__TResult__o *v101; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v102; // x0
  Cordon_Domain_Snapshot_o **v103; // x22
  System_Object_array *v104; // x1
  _QWORD *v105; // x25
  __int64 v106; // x8
  __int64 v107; // x0
  __int64 v108; // x0
  System_Object_array *v109; // x0
  Cordon_Domain_WorldState_o *v110; // x9
  Cordon_Domain_SelfView_o *self; // x23
  Cordon_Domain_SelfView_o *v112; // x23
  Cordon_Domain_ProgressionState_o *v113; // x24
  Cordon_Domain_ProgressionState_o *progression; // x8
  Cordon_Domain_WorldState_o *v115; // x9
  Il2CppObject *v116; // x0
  Il2CppObject *v117; // x25
  void *v118; // x27
  Il2CppClass *v119; // x26
  __int64 v120; // x0
  System_Int32_array **p_ranks; // x26
  __int64 v122; // x0
  __int64 v123; // x1
  const MethodInfo *v124; // x2
  Cordon_Domain_SelfView_o *v125; // x23
  Cordon_Domain_SelfView_o *v126; // x23
  Cordon_Domain_Snapshot_o *v127; // x8
  System_Func_Player__string__o *PreviewLadderHint; // x9
  Cordon_Domain_SelfView_o *v129; // x23
  __int64 v130; // x1
  const MethodInfo *v131; // x2
  Cordon_Domain_Player_o *v132; // x1
  Cordon_Domain_Bag_o *v133; // x9
  Cordon_Domain_SelfView_o *v134; // x23
  Cordon_Domain_CodexDef_array *v135; // x0
  long double v136; // q0
  System_Func_long__o *merchantClock; // x8
  __n128 v138; // q0
  Cordon_Domain_Player_o *v139; // x8
  System_Collections_Generic_IEnumerable_TSource__o *quests; // x23
  Cordon_Domain_GameWorld___c_c *v141; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1666_0; // x24
  Cordon_Domain_GameWorld___c_o *v144; // x25
  System_Func_QuestProgress__string__o **p__9__1666_0; // x0
  System_StringComparer_c *v146; // x0
  System_Collections_Generic_Dictionary_TKey__TSource__o *v147; // x0
  System_Collections_Generic_Dictionary_object__object__o *v148; // x23
  const MethodInfo *v149; // x2
  System_Collections_Generic_Dictionary_string__Stack__o *v150; // x0
  Cordon_Domain_Snapshot_o *v151; // x8
  Cordon_Domain_Catalog_o *v152; // x9
  Cordon_Domain_SelfView_o *v153; // x25
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v154; // x23
  System_Func_TSource__bool__o *v155; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v156; // x23
  System_Func_TSource__TResult__o *v157; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v158; // x0
  const MethodInfo *v159; // x2
  Cordon_Domain_SelfView_o *v160; // x23
  Cordon_Domain_SelfView_o *v161; // x23
  Cordon_Domain_Snapshot_o *v162; // x23
  const MethodInfo *v163; // x5
  Cordon_Domain_Snapshot_o *v164; // x23
  const MethodInfo *v165; // x3
  Cordon_Domain_Snapshot_o *v166; // x23
  const MethodInfo *v167; // x3
  Cordon_Domain_WorldState_o *v168; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x24
  Cordon_Domain_Snapshot_o *v170; // x23
  System_Func_TSource__bool__o *v171; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v172; // x24
  System_Func_TSource__TResult__o *v173; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v174; // x0
  const MethodInfo *v175; // x2
  Cordon_Domain_Snapshot_o *v176; // x23
  System_Object_array **p_bases; // x23
  System_Collections_Generic_IEnumerable_TSource__o *bases; // t1
  Cordon_Domain_FactionBaseView_array *v179; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v180; // x0
  System_Object_array *v181; // x0
  const MethodInfo *v182; // x1
  System_Collections_Generic_Dictionary_string__ValueTuple_int__int___o *v183; // x0
  Cordon_Domain_Catalog_o *v184; // x8
  Cordon_Domain_Snapshot_o *v185; // x23
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v186; // x24
  System_Func_TSource__TResult__o *v187; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v188; // x0
  const MethodInfo *v189; // x2
  Cordon_Domain_FactionView_array *factions; // x25
  int max_length; // w8
  unsigned int v192; // w26
  Cordon_Domain_FactionView_o *v193; // x23
  System_String_o *v194; // x1
  __int64 v195; // x24
  System_String_o **p_mapBaseId; // x23
  System_String_o *v197; // x8
  Cordon_Domain_WorldState_o *v198; // x8
  Cordon_Domain_Snapshot_o *v199; // x23
  System_Collections_Generic_IEnumerable_TSource__o *territories; // x24
  System_Func_TSource__TResult__o *v201; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v202; // x0
  const MethodInfo *v203; // x2
  float v204; // s0
  Cordon_Domain_WorldState_o *v205; // x8
  Cordon_Domain_Snapshot_o *v206; // x23
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x24
  System_Func_TSource__bool__o *v208; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v209; // x24
  System_Func_TSource__TResult__o *v210; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v211; // x0
  const MethodInfo *v212; // x2
  Cordon_Domain_Snapshot_o *v213; // x23
  System_Object_array **p_containers; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v215; // t1
  System_Collections_Generic_IEnumerable_TSource__o *v216; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v217; // x0
  System_Object_array *v218; // x0
  Cordon_Domain_Catalog_o *v219; // x8
  Cordon_Domain_Snapshot_o *v220; // x23
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v221; // x24
  System_Func_TSource__bool__o *v222; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v223; // x24
  System_Func_TSource__TResult__o *v224; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v225; // x0
  const MethodInfo *v226; // x2
  bool v227; // w0
  const MethodInfo *v228; // x2
  const MethodInfo *v229; // x3
  float v230; // s0
  float v231; // s8
  const MethodInfo *v232; // x2
  Cordon_Domain_Player_o *v233; // x1
  Cordon_Domain_Snapshot_o *v234; // x2
  Cordon_Domain_WorldState_o *v235; // x8
  Cordon_Domain_Snapshot_o *v236; // x23
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x24
  System_Func_TSource__TResult__o *v238; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v239; // x24
  System_Func_TSource__bool__o *v240; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v241; // x0
  Cordon_Domain_Snapshot_o *v242; // x23
  Cordon_Domain_WorldState_o *v243; // x8
  System_Object_array **p_anomalies; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v245; // t1
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x25
  System_Func_TSource__bool__o *v247; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v248; // x25
  System_Func_TSource__TResult__o *v249; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v250; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v251; // x0
  System_Object_array *v252; // x0
  Cordon_Domain_WorldState_o *v253; // x8
  Cordon_Domain_Snapshot_o *v254; // x23
  System_Collections_Generic_IEnumerable_TSource__o *treaties; // x24
  System_Func_TSource__bool__o *v256; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v257; // x24
  System_Func_TSource__TResult__o *v258; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v259; // x0
  Cordon_Domain_WorldState_o *v260; // x8
  Cordon_Domain_Snapshot_o *v261; // x23
  System_Collections_Generic_IEnumerable_TSource__o *events; // x24
  System_Func_TSource__TResult__o *v263; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v264; // x0
  long double v265; // q0
  System_Func_long__o *v266; // x8
  int64_t v267; // x0
  const MethodInfo *v268; // x2
  Cordon_Domain_EventView_o *v269; // x0
  const MethodInfo *v270; // x2
  Cordon_Domain_EventView_o *v271; // x25
  Cordon_Domain_Snapshot_o *v272; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v273; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v274; // x0
  Cordon_Domain_Snapshot_o *v275; // x23
  Cordon_Domain_ChatMessage_array *v276; // x24
  System_Func_TSource__TResult__o *v277; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v278; // x0
  const MethodInfo *v279; // x2
  Cordon_Domain_Snapshot_o *v280; // x23
  Cordon_Domain_SelfView_o *v281; // x23
  float v282; // s0
  Cordon_Domain_Snapshot_o *v283; // x8
  __int64 v284; // x8
  __int64 v285; // x23
  __int64 v286; // x9
  int *v287; // x10
  __int64 v288; // x0
  __int64 v289; // x0
  __int64 v290; // x23
  __int64 v291; // x8
  __int64 v292; // x9
  int *v293; // x10
  __int64 v294; // x0
  const MethodInfo *v295; // x2
  __int64 v296; // x8
  __int64 v297; // x9
  int *v298; // x10
  __int64 v299; // x0
  __int64 v300; // x0
  const MethodInfo *v301; // x2
  __int64 v302; // x8
  __int64 v303; // x9
  int *v304; // x10
  __int64 v305; // x0
  Cordon_Domain_ContainerView_array *v306; // x23
  int v307; // w8
  __int64 v308; // x24
  Cordon_Domain_ContainerView_o *v309; // x26
  float v310; // s0
  Cordon_Domain_AnomalyView_array *v311; // x23
  int v312; // w8
  unsigned int v313; // w24
  Cordon_Domain_AnomalyView_o *v314; // x25
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  float v316; // s0
  Cordon_Domain_FoundArtifactView_array *artifacts; // x23
  int v318; // w8
  int v319; // w24
  Cordon_Domain_FoundArtifactView_o *v320; // x25
  System_Func_Point__float__o *v321; // x8
  float v322; // s0
  Cordon_Domain_FactionBaseView_array *v323; // x23
  int v324; // w8
  int v325; // w24
  Cordon_Domain_FactionBaseView_o *v326; // x25
  float v327; // s0
  Cordon_Domain_BaseDecorationView_o *warehouse; // x8
  float floorHeight; // s0
  System_Func_Point__float__o *v330; // x8
  Cordon_Domain_Catalog_o *v331; // x8
  System_Object_array **p_npcs; // x23
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // t1
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v334; // x25
  System_Func_TSource__bool__o *v335; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v336; // x25
  System_Func_TSource__TResult__o *v337; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v338; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v339; // x0
  System_Object_array *v340; // x0
  const MethodInfo *v341; // x3
  const MethodInfo *v342; // x3
  const MethodInfo *v343; // x3
  const MethodInfo *v344; // x2
  const MethodInfo *v345; // x3
  Cordon_Domain_Player_o **v346; // x21
  Cordon_Domain_Snapshot_o **v347; // x22
  char v348; // w2
  Cordon_Domain_Snapshot_o *v349; // x23
  Cordon_Domain_Snapshot_o *v350; // x23
  const MethodInfo *v351; // x2
  Cordon_Domain_Snapshot_o *v352; // x23
  Cordon_Domain_Snapshot_o *v353; // x23
  const MethodInfo *v354; // x2
  Cordon_Domain_Snapshot_o *v355; // x21
  const MethodInfo *v356; // x3
  __int64 v358; // x0
  System_ArgumentException_o *v359; // x19
  System_String_o *v360; // x0
  __int64 v361; // x0
  Cordon_Domain_Point_o **v362; // [xsp+8h] [xbp-98h]
  Cordon_Domain_Snapshot_o **p_snapshot; // [xsp+10h] [xbp-90h]
  __int64 v364; // [xsp+28h] [xbp-78h]

  if ( (byte_20773F0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<ItemView>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.QuestIssuer>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, GameWorld.QuestIssuer>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<AnomalyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<ContainerView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<EventView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<FactionBaseView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Anomaly, AnomalyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ChatMessage, ChatMessage>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Container, ContainerView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionBase, FactionBaseView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionDef, FactionView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<NativeZone, AnomalyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<QuestDef, QuestView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Territory, TerritoryView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TraderDef, ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TraderDef, TraderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Treaty, TreatyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<WorldEvent, EventView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AnomalyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ChatMessage>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ContainerView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<EventView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionBaseView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<QuestView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TerritoryView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TraderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TreatyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToDictionary<QuestProgress, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<AnomalyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionBase>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<QuestDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TraderDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Treaty>());
    sub_CB6B1C(&`Cordon.Domain.EventView[]_TypeInfo`);
    sub_CB6B1C(&System.Func<TraderDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, ItemView>_TypeInfo);
    sub_CB6B1C(&System.Func<Territory, TerritoryView>_TypeInfo);
    sub_CB6B1C(&System.Func<TraderDef, ActorView>_TypeInfo);
    sub_CB6B1C(&System.Func<ChatMessage, ChatMessage>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, AnomalyView>_TypeInfo);
    sub_CB6B1C(&System.Func<AnomalyView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<QuestProgress, string>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, EventView>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, AnomalyView>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, FactionBaseView>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<QuestDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<QuestDef, QuestView>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, ContainerView>_TypeInfo);
    sub_CB6B1C(&System.Func<Treaty, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Treaty, TreatyView>_TypeInfo);
    sub_CB6B1C(&System.Func<TraderDef, TraderView>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionDef, FactionView>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.StaticServiceActive());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ActorView>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ActorView>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`int[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.ToArray());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProgressionState_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SelfView_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Snapshot_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<Snapshot>b__1666_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__12()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__13()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__14()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__15()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__16()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__17()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__18()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__19()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__20()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__21()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1666_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    byte_20773F0 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1666_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1666_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1666_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_258;
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields, this);
  v9->fields.networkVisibility = networkVisibility;
  v9->fields.compact = compact;
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, v11);
  if ( Player == nullptr )
  {
    v358 = sub_CB6B30(&System.ArgumentException_TypeInfo);
    v359 = (System_ArgumentException_o *)sub_CB6D70(v358);
    v360 = (System_String_o *)sub_CB6B30(&StringLiteral_5937);
    System.ArgumentException$$.ctor_26963736(v359, v360, nullptr);
    v361 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.Snapshot());
    sub_CB6C44(v359, v361);
  }
  v9->fields.p = Player;
  p_p = &v9->fields.p;
  sub_CB6AC8(&v9->fields.p, Player);
  Cordon.Domain.GameWorld$$RecordCombatPoses(this, v14);
  v15 = (Cordon_Domain_Snapshot_o *)sub_CB6D70(Cordon.Domain.Snapshot_TypeInfo);
  Cordon.Domain.Snapshot$$.ctor(v15, nullptr);
  if ( v15 == nullptr )
    goto LABEL_258;
  Layout = this->fields.Layout;
  v15->fields.layout = Layout;
  sub_CB6AC8(&v15->fields, Layout);
  TesterMode_k__BackingField = this->fields._TesterMode_k__BackingField;
  State = this->fields.State;
  v15->fields.compact = v9->fields.compact;
  v15->fields.testerMode = TesterMode_k__BackingField;
  if ( State == nullptr )
    goto LABEL_258;
  time = State->fields.time;
  v15->fields.tick = State->fields.tick;
  v21 = time - Cordon.Domain.GameWorld$$get_WireEpoch(this, v17);
  v15->fields.time = v21;
  v23 = Cordon.Domain.GameWorld$$Weather(this, v22);
  v15->fields.weather = v23;
  sub_CB6AC8(&v15->fields.weather, v23);
  if ( *p_p == nullptr )
    goto LABEL_258;
  lastSequence = (*p_p)->fields.lastSequence;
  v9->fields.snapshot = v15;
  v15->fields.nextSequence = lastSequence + 1;
  sub_CB6AC8(&v9->fields.snapshot, v15);
  snapshot = v9->fields.snapshot;
  v26 = sub_CB6D70(Cordon.Domain.SelfView_TypeInfo);
  Cordon.Domain.SelfView$$.ctor((Cordon_Domain_SelfView_o *)v26, nullptr);
  p = v9->fields.p;
  if ( p == nullptr )
    goto LABEL_258;
  if ( v26 == 0 )
    goto LABEL_258;
  v28 = p->fields.id;
  *(_QWORD *)(v26 + 24) = v28;
  sub_CB6AC8(v26 + 24, v28);
  v30 = Cordon.Domain.GameWorld$$PsiExposure(this, *p_p, v29);
  v31 = *p_p;
  *(_DWORD *)(v26 + 120) = v30;
  v33 = Cordon.Domain.GameWorld$$CampPoseFor(this, v31, v32);
  *(_QWORD *)(v26 + 48) = v33;
  sub_CB6AC8(v26 + 48, v33);
  if ( *p_p == nullptr )
    goto LABEL_258;
  name = (*p_p)->fields.name;
  *(_QWORD *)(v26 + 32) = name;
  sub_CB6AC8(v26 + 32, name);
  if ( *p_p == nullptr )
    goto LABEL_258;
  faction = (*p_p)->fields.faction;
  *(_QWORD *)(v26 + 40) = faction;
  sub_CB6AC8(v26 + 40, faction);
  if ( *p_p == nullptr )
    goto LABEL_258;
  appearanceId = (*p_p)->fields.appearanceId;
  *(_QWORD *)(v26 + 248) = appearanceId;
  *(__n128 *)&v37 = sub_CB6AC8(v26 + 248, appearanceId);
  v38 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_258;
  v39 = this->fields.State;
  *(_DWORD *)(v26 + 260) = v38->fields.teleportSerial;
  if ( v39 == nullptr )
    goto LABEL_258;
  oasisUntil = v38->fields.oasisUntil;
  v41 = v39->fields.time;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v37);
  v42 = System.Math$$Max_27420684(0.0, oasisUntil - v41, nullptr);
  v43 = *p_p;
  *(float *)(v26 + 228) = v42;
  if ( v43 == nullptr )
    goto LABEL_258;
  v44 = this->fields.State;
  if ( v44 == nullptr )
    goto LABEL_258;
  v45 = System.Math$$Max_27420684(0.0, v43->fields.isolatorUntil - v44->fields.time, nullptr);
  v46 = *p_p;
  *(float *)(v26 + 232) = v45;
  if ( v46 == nullptr )
    goto LABEL_258;
  v47 = this->fields.State;
  if ( v47 == nullptr )
    goto LABEL_258;
  v48 = System.Math$$Max_27420684(0.0, v46->fields.beadsUntil - v47->fields.time, nullptr);
  v49 = *p_p;
  *(float *)(v26 + 236) = v48;
  if ( v49 == nullptr )
    goto LABEL_258;
  *(_WORD *)(v26 + 240) = *(_WORD *)&v49->fields.oasisBacklash;
  *(Cordon_Domain_Point_o *)(v26 + 56) = v49->fields.position;
  v50 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_258;
  money = v50->fields.money;
  kills = v50->fields.kills;
  bag = v50->fields.bag;
  Catalog = this->fields.Catalog;
  *(_OWORD *)(v26 + 64) = *(_OWORD *)&v50->fields.health;
  v55 = *(_QWORD *)&v50->fields.radiation;
  *(_DWORD *)(v26 + 108) = money;
  deaths = v50->fields.deaths;
  *(_DWORD *)(v26 + 112) = kills;
  *(_QWORD *)(v26 + 80) = v55;
  *(_DWORD *)(v26 + 116) = deaths;
  v58 = Cordon.Domain.Inventory$$Weight(bag, Catalog, nullptr);
  v59 = *p_p;
  *(float *)(v26 + 88) = v58;
  if ( v59 == nullptr )
    goto LABEL_258;
  v60 = v59->fields.bag;
  if ( v60 == nullptr )
    goto LABEL_258;
  *(float *)(v26 + 92) = v60->fields.maxWeight;
  v61 = Cordon.Domain.GameWorld$$Leader(this, v59, v57);
  v62 = *p_p;
  *(_BYTE *)(v26 + 156) = v61;
  journal = Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, v62, v63);
  v64 = *p_p;
  *(_BYTE *)(v26 + 157) = journal & 1;
  if ( v64 == nullptr )
    goto LABEL_258;
  weapon = v64->fields.weapon;
  *(_QWORD *)(v26 + 184) = weapon;
  sub_CB6AC8(v26 + 184, weapon);
  if ( *p_p == nullptr )
    goto LABEL_258;
  pistolWeapon = (*p_p)->fields.pistolWeapon;
  *(_QWORD *)(v26 + 192) = pistolWeapon;
  sub_CB6AC8(v26 + 192, pistolWeapon);
  if ( *p_p == nullptr )
    goto LABEL_258;
  primaryWeapon = (*p_p)->fields.primaryWeapon;
  *(_QWORD *)(v26 + 200) = primaryWeapon;
  sub_CB6AC8(v26 + 200, primaryWeapon);
  journal = Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, *p_p, v68);
  p_detector = &StringLiteral_1;
  if ( (journal & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_258;
    p_detector = (__int64 *)&(*p_p)->fields.detector;
  }
  v70 = *p_detector;
  *(_QWORD *)(v26 + 208) = *p_detector;
  sub_CB6AC8(v26 + 208, v70);
  v72 = Cordon.Domain.GameWorld$$Jump(this, *p_p, v71);
  v73 = *p_p;
  *(float *)(v26 + 96) = v72;
  if ( v73 == nullptr )
    goto LABEL_258;
  weaponHolstered = v73->fields.weaponHolstered;
  reloadWeapon = v73->fields.reloadWeapon;
  v76 = (System_String_o *)StringLiteral_1;
  *(_BYTE *)(v26 + 158) = v73->fields.crouched;
  *(_BYTE *)(v26 + 159) = weaponHolstered;
  journal = System.String$$op_Inequality(reloadWeapon, v76, nullptr);
  *(_QWORD *)&v78 = 0;
  if ( (journal & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_258;
    v79 = this->fields.State;
    if ( v79 == nullptr )
      goto LABEL_258;
    reloadUntil = (*p_p)->fields.reloadUntil;
    v81 = v79->fields.time;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v78);
    *(float *)&v78 = System.Math$$Max_27420684(0.0, reloadUntil - v81, nullptr);
  }
  v82 = *p_p;
  *(_DWORD *)(v26 + 224) = LODWORD(v78);
  if ( v82 == nullptr )
    goto LABEL_258;
  lastShotAt = v82->fields.lastShotAt;
  *(_DWORD *)(v26 + 256) = v82->fields.shotsFired;
  *(float *)&v84 = Cordon.Domain.GameWorld$$WireShotTime(this, lastShotAt, v77);
  v85 = *p_p;
  *(_DWORD *)(v26 + 216) = LODWORD(v84);
  if ( v85 == nullptr )
    goto LABEL_258;
  *(float *)&v84 = v85->fields.lastShotDelay;
  v86 = this->fields.State;
  *(_DWORD *)(v26 + 220) = LODWORD(v84);
  if ( v86 == nullptr )
    goto LABEL_258;
  deadUntil = v85->fields.deadUntil;
  v88 = v86->fields.time;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v84);
  v89 = System.Math$$Max_27420684(0.0, deadUntil - v88, nullptr);
  v90 = *p_p;
  *(float *)(v26 + 100) = v89;
  if ( v90 == nullptr || (v91 = v90->fields.bag, p_snapshot = &v9->fields.snapshot, v91 == nullptr) )
LABEL_258:
    sub_CB6D80(journal);
  items = (System_Collections_Generic_IEnumerable_TSource__o *)v91->fields.items;
  v93 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, ItemView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v93,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__20()`,
    0);
  v94 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               items,
                                                               v93,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, ItemView>());
  v95 = System.Linq.Enumerable$$ToArray<object>(
          v94,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
  *(_QWORD *)(v26 + 264) = v95;
  sub_CB6AC8(v26 + 264, v95);
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v96)
    || ((journal = Cordon.Domain.GameWorld$$PersonalStorage(this, *p_p, v97)) & 1) == 0 )
  {
    v105 = Method$System.Array.Empty<ItemView>();
    v106 = *((_QWORD *)Method$System.Array.Empty<ItemView>() + 7);
    if ( v106 == 0 )
    {
      sub_CEE064(Method$System.Array.Empty<ItemView>());
      v106 = v105[7];
    }
    v107 = *(_QWORD *)(v106 + 16);
    v103 = &v9->fields.snapshot;
    if ( (*(_WORD *)(v107 + 309) & 1) == 0 )
      v107 = sub_CEE008(v98);
    if ( *(_DWORD *)(v107 + 228) == 0 )
      *(__n128 *)&v98 = j_il2cpp_runtime_class_init(v98);
    v108 = *(_QWORD *)(v105[7] + 16LL);
    if ( (*(_WORD *)(v108 + 309) & 1) == 0 )
      v108 = sub_CEE008(v98);
    v104 = **(System_Object_array ***)(v108 + 184);
  }
  else
  {
    if ( *p_p == nullptr )
      goto LABEL_258;
    stash = (*p_p)->fields.stash;
    if ( stash == nullptr )
      goto LABEL_258;
    v100 = (System_Collections_Generic_IEnumerable_TSource__o *)stash->fields.items;
    v101 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, ItemView>_TypeInfo);
    System.Func<object, object>$$.ctor(
      v101,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__21()`,
      0);
    v102 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                  v100,
                                                                  v101,
                                                                  (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, ItemView>());
    v103 = &v9->fields.snapshot;
    v104 = System.Linq.Enumerable$$ToArray<object>(
             v102,
             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
  }
  *(_QWORD *)(v26 + 272) = v104;
  sub_CB6AC8(v26 + 272, v104);
  if ( *p_p == nullptr )
    goto LABEL_258;
  journal = (__int64)(*p_p)->fields.journal;
  if ( journal == 0 )
    goto LABEL_258;
  v109 = System.Collections.Generic.List<object>$$ToArray(
           (System_Collections_Generic_List_object__o *)journal,
           (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<string>.ToArray());
  *(_QWORD *)(v26 + 296) = v109;
  sub_CB6AC8(v26 + 296, v109);
  if ( snapshot == nullptr )
    goto LABEL_258;
  snapshot->fields.self = (Cordon_Domain_SelfView_o *)v26;
  sub_CB6AC8(&snapshot->fields.self, v26);
  if ( *v103 == nullptr )
    goto LABEL_258;
  if ( *p_p == nullptr )
    goto LABEL_258;
  v110 = this->fields.State;
  if ( v110 == nullptr )
    goto LABEL_258;
  journal = (__int64)(*p_p)->fields.consumableBuffs;
  if ( journal == 0 )
    goto LABEL_258;
  self = (*v103)->fields.self;
  journal = (__int64)Cordon.Domain.ConsumableBuffs$$Remaining(
                       (Cordon_Domain_ConsumableBuffs_o *)journal,
                       v110->fields.time,
                       nullptr);
  if ( self == nullptr )
    goto LABEL_258;
  self->fields.consumableBuffs = (Cordon_Domain_ConsumableBuffs_o *)journal;
  sub_CB6AC8(&self->fields.consumableBuffs, journal);
  if ( *v103 == nullptr )
    goto LABEL_258;
  v112 = (*v103)->fields.self;
  v113 = (Cordon_Domain_ProgressionState_o *)sub_CB6D70(Cordon.Domain.ProgressionState_TypeInfo);
  Cordon.Domain.ProgressionState$$.ctor(v113, nullptr);
  if ( *p_p == nullptr )
    goto LABEL_258;
  progression = (*p_p)->fields.progression;
  if ( progression == nullptr )
    goto LABEL_258;
  if ( v113 == nullptr )
    goto LABEL_258;
  v115 = this->fields.State;
  v113->fields.xp = progression->fields.xp;
  v113->fields.rulesVersion = 5;
  if ( v115 == nullptr )
    goto LABEL_258;
  journal = (__int64)progression->fields.ranks;
  v113->fields.resetPrice = v115->fields.talentResetPrice;
  if ( journal == 0 )
    goto LABEL_258;
  v116 = System.Array$$Clone((System_Array_o *)journal, nullptr);
  if ( v116 == nullptr )
  {
    v123 = 0;
    v113->fields.ranks = nullptr;
    p_ranks = &v113->fields.ranks;
    goto LABEL_78;
  }
  v117 = v116;
  v118 = &`int[]_TypeInfo`;
  v119 = `int[]_TypeInfo`;
  v120 = sub_CB6C58(v116, `int[]_TypeInfo`);
  if ( v120 == 0 )
  {
    sub_CB7100(v117, v119);
LABEL_264:
    sub_CB7100(v117, v118);
    sub_CB6D78(v112);
  }
  v118 = `int[]_TypeInfo`;
  v113->fields.ranks = (System_Int32_array *)v120;
  p_ranks = &v113->fields.ranks;
  v122 = sub_CB6C58(v117, v118);
  if ( v122 == 0 )
    goto LABEL_264;
  v123 = v122;
LABEL_78:
  sub_CB6AC8(p_ranks, v123);
  if ( v112 == nullptr )
    goto LABEL_258;
  v112->fields.progression = v113;
  sub_CB6AC8(&v112->fields.progression, v113);
  if ( *v103 == nullptr )
    goto LABEL_258;
  v125 = (*v103)->fields.self;
  journal = (__int64)Cordon.Domain.GameWorld$$KnownLandmarks(this, *p_p, v124);
  if ( v125 == nullptr )
    goto LABEL_258;
  v125->fields.landmarks = (Cordon_Domain_LandmarkView_array *)journal;
  sub_CB6AC8(&v125->fields.landmarks, journal);
  if ( *v103 == nullptr )
    goto LABEL_258;
  if ( *p_p == nullptr )
    goto LABEL_258;
  v126 = (*v103)->fields.self;
  journal = System.String$$IsNullOrEmpty((*p_p)->fields.ladderId, nullptr);
  if ( v126 == nullptr )
    goto LABEL_258;
  v127 = *v103;
  v126->fields.climbing = (journal & 1) == 0;
  if ( v127 == nullptr )
    goto LABEL_258;
  PreviewLadderHint = this->fields.PreviewLadderHint;
  v129 = v127->fields.self;
  if ( PreviewLadderHint != nullptr )
  {
    journal = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewLadderHint->fields.invoke_impl)(
                PreviewLadderHint->fields.method_code,
                *p_p,
                PreviewLadderHint->fields.method);
    if ( v129 == nullptr )
      goto LABEL_258;
  }
  else
  {
    journal = 0;
    if ( v129 == nullptr )
      goto LABEL_258;
  }
  v130 = journal != 0 ? journal : StringLiteral_1;
  v129->fields.ladderHint = (System_String_o *)v130;
  sub_CB6AC8(&v129->fields.ladderHint, v130);
  if ( *v103 == nullptr )
    goto LABEL_258;
  v132 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_258;
  v133 = v132->fields.bag;
  if ( v133 == nullptr )
    goto LABEL_258;
  v134 = (*v103)->fields.self;
  if ( v134 == nullptr )
    goto LABEL_258;
  v134->fields.maxSlots = v133->fields.maxSlots;
  v135 = Cordon.Domain.GameWorld$$CodexFor(this, v132, v131);
  v134->fields.codex = v135;
  *(__n128 *)&v136 = sub_CB6AC8(&v134->fields.codex, v135);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_258;
  journal = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method,
              v136);
  v139 = v9->fields.p;
  v9->fields.questNow = journal;
  if ( v139 == nullptr )
    goto LABEL_258;
  quests = (System_Collections_Generic_IEnumerable_TSource__o *)v139->fields.quests;
  v141 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v138 = j_il2cpp_runtime_class_init(*(long double *)&v138);
    v141 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v141->static_fields;
  _9__1666_0 = (System_Func_TSource__TKey__o *)static_fields->__9__1666_0;
  if ( _9__1666_0 == nullptr )
  {
    if ( *(&v141->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v138);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v144 = static_fields->__9;
    _9__1666_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<QuestProgress, string>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__1666_0, v144, `Method$Cordon.Domain.GameWorld.<>c.<Snapshot>b__1666_0()`, 0);
    p__9__1666_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1666_0;
    *p__9__1666_0 = (System_Func_QuestProgress__string__o *)_9__1666_0;
    v138 = sub_CB6AC8(p__9__1666_0, _9__1666_0);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v138 = j_il2cpp_runtime_class_init(*(long double *)&v138);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v146 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v138);
    v146 = System.StringComparer_TypeInfo;
  }
  v147 = System.Linq.Enumerable$$ToDictionary<object, object>_20056468(
           quests,
           _9__1666_0,
           (System_Collections_Generic_IEqualityComparer_TKey__o *)v146->static_fields->s_ordinal,
           (const MethodInfo_1320994 *)Method$System.Linq.Enumerable.ToDictionary<QuestProgress, string>());
  v9->fields.playerQuests = (System_Collections_Generic_Dictionary_string__QuestProgress__o *)v147;
  sub_CB6AC8(&v9->fields.playerQuests, v147);
  v148 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, GameWorld.QuestIssuer>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor(
    v148,
    (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.QuestIssuer>..ctor());
  v9->fields.questIssuers = (System_Collections_Generic_Dictionary_string__GameWorld_QuestIssuer__o *)v148;
  sub_CB6AC8(&v9->fields.questIssuers, v148);
  v150 = Cordon.Domain.GameWorld$$ArtifactContractSnapshotItems(this, v9->fields.p, v149);
  v9->fields.artifactContractItems = v150;
  sub_CB6AC8(&v9->fields.artifactContractItems, v150);
  v151 = v9->fields.snapshot;
  if ( v151 == nullptr )
    goto LABEL_258;
  v152 = this->fields.Catalog;
  if ( v152 == nullptr )
    goto LABEL_258;
  journal = (__int64)v152->fields.Quests;
  if ( journal == 0 )
    goto LABEL_258;
  v153 = v151->fields.self;
  v154 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
           (System_Collections_Generic_Dictionary_object__object__o *)journal,
           (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Values());
  v155 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v155,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__1()`,
    0);
  v156 = System.Linq.Enumerable$$Where<object>(
           (System_Collections_Generic_IEnumerable_TSource__o *)v154,
           v155,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<QuestDef>());
  v157 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<QuestDef, QuestView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v157,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__2()`,
    0);
  v158 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v156,
                                                                v157,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<QuestDef, QuestView>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v158,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<QuestView>());
  if ( v153 == nullptr )
    goto LABEL_258;
  v153->fields.quests = (Cordon_Domain_QuestView_array *)journal;
  sub_CB6AC8(&v153->fields.quests, journal);
  if ( !v9->fields.compact )
  {
    if ( *p_snapshot == nullptr )
      goto LABEL_258;
    v160 = (*p_snapshot)->fields.self;
    journal = (__int64)Cordon.Domain.GameWorld$$ServiceMarketSnapshot(this, *p_p, v159);
    if ( v160 == nullptr )
      goto LABEL_258;
    v160->fields.serviceMarket = (Cordon_Domain_FactionServiceMarketView_o *)journal;
    sub_CB6AC8(&v160->fields.serviceMarket, journal);
  }
  if ( *p_snapshot == nullptr )
    goto LABEL_258;
  v161 = (*p_snapshot)->fields.self;
  journal = (__int64)Cordon.Domain.GameWorld$$OnlineContacts(this, *p_p, v159);
  if ( v161 == nullptr )
    goto LABEL_258;
  v161->fields.contacts = (Cordon_Domain_OnlineContactView_array *)journal;
  sub_CB6AC8(&v161->fields.contacts, journal);
  v162 = v9->fields.snapshot;
  journal = (__int64)Cordon.Domain.GameWorld$$BuildPlayerViews(
                       this,
                       v9->fields.p,
                       v9->fields.networkVisibility,
                       nullptr,
                       nullptr,
                       v163);
  if ( v162 == nullptr )
    goto LABEL_258;
  v162->fields.players = (Cordon_Domain_ActorView_array *)journal;
  sub_CB6AC8(&v162->fields.players, journal);
  v164 = v9->fields.snapshot;
  journal = (__int64)Cordon.Domain.GameWorld$$BuildDynamicNpcViews(
                       this,
                       v9->fields.p,
                       v9->fields.networkVisibility,
                       v165);
  if ( v164 == nullptr )
    goto LABEL_258;
  v164->fields.npcs = (Cordon_Domain_ActorView_array *)journal;
  sub_CB6AC8(&v164->fields.npcs, journal);
  v166 = v9->fields.snapshot;
  journal = (__int64)Cordon.Domain.GameWorld$$BuildCorpseViews(this, v9->fields.p, v9->fields.networkVisibility, v167);
  if ( v166 == nullptr )
    goto LABEL_258;
  v166->fields.corpses = (Cordon_Domain_ActorView_array *)journal;
  v362 = (Cordon_Domain_Point_o **)&v9->fields.p;
  sub_CB6AC8(&v166->fields.corpses, journal);
  v168 = this->fields.State;
  if ( v168 == nullptr )
    goto LABEL_258;
  factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)v168->fields.factionBases;
  v170 = *p_snapshot;
  v171 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v171,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__3()`,
    0);
  v172 = System.Linq.Enumerable$$Where<object>(
           factionBases,
           v171,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionBase>());
  v173 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionBase, FactionBaseView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v173,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__4()`,
    0);
  v174 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v172,
                                                                v173,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionBase, FactionBaseView>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v174,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionBaseView>());
  if ( v170 == nullptr )
    goto LABEL_258;
  v170->fields.bases = (Cordon_Domain_FactionBaseView_array *)journal;
  sub_CB6AC8(&v170->fields.bases, journal);
  v176 = *p_snapshot;
  if ( *p_snapshot == nullptr )
    goto LABEL_258;
  bases = (System_Collections_Generic_IEnumerable_TSource__o *)v176->fields.bases;
  p_bases = (System_Object_array **)&v176->fields.bases;
  v179 = Cordon.Domain.GameWorld$$NoviceCampViews(this, v9->fields.p, v175);
  v180 = System.Linq.Enumerable$$Concat<object>(
           bases,
           (System_Collections_Generic_IEnumerable_TSource__o *)v179,
           (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<FactionBaseView>());
  v181 = System.Linq.Enumerable$$ToArray<object>(
           v180,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionBaseView>());
  *p_bases = v181;
  sub_CB6AC8(p_bases, v181);
  v183 = Cordon.Domain.GameWorld$$ReputationTotals(this, v182);
  v9->fields.reputationTotals = v183;
  sub_CB6AC8(&v9->fields.reputationTotals, v183);
  v184 = this->fields.Catalog;
  if ( v184 == nullptr )
    goto LABEL_258;
  journal = (__int64)v184->fields.Factions;
  if ( journal == 0 )
    goto LABEL_258;
  v185 = v9->fields.snapshot;
  v186 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
           (System_Collections_Generic_Dictionary_object__object__o *)journal,
           (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
  v187 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionDef, FactionView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v187,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__5()`,
    0);
  v188 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                (System_Collections_Generic_IEnumerable_TSource__o *)v186,
                                                                v187,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionDef, FactionView>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v188,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionView>());
  if ( v185 == nullptr )
    goto LABEL_258;
  v185->fields.factions = (Cordon_Domain_FactionView_array *)journal;
  sub_CB6AC8(&v185->fields.factions, journal);
  if ( *p_snapshot == nullptr )
    goto LABEL_258;
  factions = (*p_snapshot)->fields.factions;
  if ( factions == nullptr )
    goto LABEL_258;
  max_length = factions->max_length;
  if ( max_length >= 1 )
  {
    v192 = 0;
    while ( v192 < max_length )
    {
      v193 = factions->m_Items[v192];
      if ( v193 == nullptr )
        goto LABEL_258;
      journal = (__int64)Cordon.Domain.GameWorld$$BaseFor(this, v193->fields.id, v189);
      if ( journal != 0 )
      {
        v194 = *(System_String_o **)(journal + 16);
        v195 = journal;
        v193->fields.mapBaseId = v194;
        p_mapBaseId = &v193->fields.mapBaseId;
        sub_CB6AC8(p_mapBaseId, v194);
        v197 = *(System_String_o **)(v195 + 40);
        *((_DWORD *)p_mapBaseId + 4) = 1112014848;
        p_mapBaseId[1] = v197;
      }
      max_length = factions->max_length;
      if ( (int)++v192 >= max_length )
        goto LABEL_138;
    }
    goto LABEL_259;
  }
LABEL_138:
  v198 = this->fields.State;
  if ( v198 == nullptr )
    goto LABEL_258;
  v199 = *p_snapshot;
  territories = (System_Collections_Generic_IEnumerable_TSource__o *)v198->fields.territories;
  v201 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Territory, TerritoryView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v201,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__6()`,
    0);
  v202 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                territories,
                                                                v201,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Territory, TerritoryView>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v202,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TerritoryView>());
  if ( v199 == nullptr )
    goto LABEL_258;
  v199->fields.territories = (Cordon_Domain_TerritoryView_array *)journal;
  sub_CB6AC8(&v199->fields.territories, journal);
  v204 = Cordon.Domain.GameWorld$$SpecCacheRange(this, v9->fields.p, v203);
  v205 = this->fields.State;
  v9->fields.cacheViewRange = v204;
  if ( v205 == nullptr )
    goto LABEL_258;
  v206 = v9->fields.snapshot;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)v205->fields.containers;
  v208 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v208,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__7()`,
    0);
  v209 = System.Linq.Enumerable$$Where<object>(
           containers,
           v208,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
  v210 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Container, ContainerView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v210,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__8()`,
    0);
  v211 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v209,
                                                                v210,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Container, ContainerView>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v211,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ContainerView>());
  if ( v206 == nullptr )
    goto LABEL_258;
  v206->fields.containers = (Cordon_Domain_ContainerView_array *)journal;
  sub_CB6AC8(&v206->fields.containers, journal);
  v213 = *p_snapshot;
  if ( *p_snapshot == nullptr )
    goto LABEL_258;
  v215 = (System_Collections_Generic_IEnumerable_TSource__o *)v213->fields.containers;
  p_containers = (System_Object_array **)&v213->fields.containers;
  v216 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$QuestLootViews(
                                                                this,
                                                                (Cordon_Domain_Player_o *)*v362,
                                                                v212);
  v217 = System.Linq.Enumerable$$Concat<object>(
           v215,
           v216,
           (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<ContainerView>());
  v218 = System.Linq.Enumerable$$ToArray<object>(
           v217,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ContainerView>());
  *p_containers = v218;
  sub_CB6AC8(p_containers, v218);
  v219 = this->fields.Catalog;
  if ( v219 == nullptr )
    goto LABEL_258;
  journal = (__int64)v219->fields.Traders;
  if ( journal == 0 )
    goto LABEL_258;
  v220 = *p_snapshot;
  v221 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
           (System_Collections_Generic_Dictionary_object__object__o *)journal,
           (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
  v222 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v222, this, Method$Cordon.Domain.GameWorld.StaticServiceActive(), 0);
  v223 = System.Linq.Enumerable$$Where<object>(
           (System_Collections_Generic_IEnumerable_TSource__o *)v221,
           v222,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TraderDef>());
  v224 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TraderDef, TraderView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v224,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__9()`,
    0);
  v225 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v223,
                                                                v224,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TraderDef, TraderView>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v225,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TraderView>());
  if ( v220 == nullptr )
    goto LABEL_258;
  v220->fields.traders = (Cordon_Domain_TraderView_array *)journal;
  sub_CB6AC8(&v220->fields.traders, journal);
  v227 = Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, v9->fields.p, v226);
  v230 = 0.0;
  v9->fields.detectorActive = v227;
  if ( v227 )
  {
    v231 = Cordon.Domain.GameWorld$$SpecDetection(this, (Cordon_Domain_Player_o *)*v362, v228);
    v230 = v231 * Cordon.Domain.GameWorld$$DetectorMultiplier(this, (Cordon_Domain_Player_o *)*v362, v232);
  }
  v233 = v9->fields.p;
  v234 = v9->fields.snapshot;
  v9->fields.detectRange = v230;
  Cordon.Domain.GameWorld$$ArtifactSnapshot(this, v233, v234, v229);
  v235 = this->fields.State;
  if ( v235 == nullptr )
    goto LABEL_258;
  v236 = v9->fields.snapshot;
  anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)v235->fields.anomalies;
  v238 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Anomaly, AnomalyView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v238,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__10()`,
    0);
  v239 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                anomalies,
                                                                v238,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Anomaly, AnomalyView>());
  v240 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AnomalyView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v240,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__11()`,
    0);
  v241 = System.Linq.Enumerable$$Where<object>(
           v239,
           v240,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AnomalyView>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v241,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AnomalyView>());
  if ( v236 == nullptr )
    goto LABEL_258;
  v236->fields.anomalies = (Cordon_Domain_AnomalyView_array *)journal;
  sub_CB6AC8(&v236->fields.anomalies, journal);
  v242 = *p_snapshot;
  if ( *p_snapshot == nullptr )
    goto LABEL_258;
  v243 = this->fields.State;
  if ( v243 == nullptr )
    goto LABEL_258;
  v245 = (System_Collections_Generic_IEnumerable_TSource__o *)v242->fields.anomalies;
  p_anomalies = (System_Object_array **)&v242->fields.anomalies;
  nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)v243->fields.nativeZones;
  v247 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v247,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__12()`,
    0);
  v248 = System.Linq.Enumerable$$Where<object>(
           nativeZones,
           v247,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
  v249 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<NativeZone, AnomalyView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v249,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__13()`,
    0);
  v250 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v248,
                                                                v249,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<NativeZone, AnomalyView>());
  v251 = System.Linq.Enumerable$$Concat<object>(
           v245,
           v250,
           (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<AnomalyView>());
  v252 = System.Linq.Enumerable$$ToArray<object>(
           v251,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AnomalyView>());
  *p_anomalies = v252;
  sub_CB6AC8(p_anomalies, v252);
  v253 = this->fields.State;
  if ( v253 == nullptr )
    goto LABEL_258;
  v254 = v9->fields.snapshot;
  treaties = (System_Collections_Generic_IEnumerable_TSource__o *)v253->fields.treaties;
  v256 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Treaty, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v256,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__14()`,
    0);
  v257 = System.Linq.Enumerable$$Where<object>(
           treaties,
           v256,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Treaty>());
  v258 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Treaty, TreatyView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v258,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__15()`,
    0);
  v259 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v257,
                                                                v258,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Treaty, TreatyView>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v259,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TreatyView>());
  if ( v254 == nullptr )
    goto LABEL_258;
  v254->fields.treaties = (Cordon_Domain_TreatyView_array *)journal;
  sub_CB6AC8(&v254->fields.treaties, journal);
  v260 = this->fields.State;
  if ( v260 == nullptr )
    goto LABEL_258;
  v261 = *p_snapshot;
  events = (System_Collections_Generic_IEnumerable_TSource__o *)v260->fields.events;
  v263 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<WorldEvent, EventView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v263,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__16()`,
    0);
  v264 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                events,
                                                                v263,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<WorldEvent, EventView>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v264,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<EventView>());
  if ( v261 == nullptr )
    goto LABEL_258;
  v261->fields.events = (Cordon_Domain_EventView_array *)journal;
  *(__n128 *)&v265 = sub_CB6AC8(&v261->fields.events, journal);
  v266 = this->fields.merchantClock;
  if ( v266 == nullptr )
    goto LABEL_258;
  v267 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))v266->fields.invoke_impl)(
           v266->fields.method_code,
           v266->fields.method,
           v265);
  v269 = Cordon.Domain.GameWorld$$ClearSkyForecastView(this, v267, v268);
  if ( v269 != nullptr )
  {
    v271 = v269;
    v272 = *p_snapshot;
    journal = sub_CB6BC4(`Cordon.Domain.EventView[]_TypeInfo`, 1);
    if ( journal == 0 )
      goto LABEL_258;
    v273 = (System_Collections_Generic_IEnumerable_TSource__o *)journal;
    if ( *(_DWORD *)(journal + 24) == 0 )
LABEL_259:
      sub_CB6D88(journal);
    *(_QWORD *)(journal + 32) = v271;
    sub_CB6AC8(journal + 32, v271);
    if ( *p_snapshot == nullptr )
      goto LABEL_258;
    v274 = System.Linq.Enumerable$$Concat<object>(
             v273,
             (System_Collections_Generic_IEnumerable_TSource__o *)(*p_snapshot)->fields.events,
             (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<EventView>());
    journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                         v274,
                         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<EventView>());
    if ( v272 == nullptr )
      goto LABEL_258;
    v272->fields.events = (Cordon_Domain_EventView_array *)journal;
    sub_CB6AC8(&v272->fields.events, journal);
  }
  v275 = v9->fields.snapshot;
  v276 = Cordon.Domain.GameWorld$$SnapshotChat(this, v9->fields.p, v270);
  v277 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ChatMessage, ChatMessage>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v277,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__17()`,
    0);
  v278 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                (System_Collections_Generic_IEnumerable_TSource__o *)v276,
                                                                v277,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ChatMessage, ChatMessage>());
  journal = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v278,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ChatMessage>());
  if ( v275 == nullptr )
    goto LABEL_258;
  v275->fields.chat = (Cordon_Domain_ChatMessage_array *)journal;
  sub_CB6AC8(&v275->fields.chat, journal);
  journal = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
  v280 = *p_snapshot;
  if ( (journal & 1) != 0 )
  {
    if ( v280 == nullptr )
      goto LABEL_258;
    if ( *v362 == nullptr )
      goto LABEL_258;
    v281 = v280->fields.self;
    v282 = Cordon.Domain.GameWorld$$PreviewElevation(this, (*v362)[19], *(System_String_o **)&(*v362)[2], v279);
    if ( v281 == nullptr )
      goto LABEL_258;
    v283 = *p_snapshot;
    v281->fields.floorHeight = v282;
    if ( v283 == nullptr )
      goto LABEL_258;
    journal = (__int64)System.Linq.Enumerable$$Concat<object>(
                         (System_Collections_Generic_IEnumerable_TSource__o *)v283->fields.players,
                         (System_Collections_Generic_IEnumerable_TSource__o *)v283->fields.npcs,
                         (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<ActorView>());
    if ( *p_snapshot == nullptr )
      goto LABEL_258;
    journal = (__int64)System.Linq.Enumerable$$Concat<object>(
                         (System_Collections_Generic_IEnumerable_TSource__o *)journal,
                         (System_Collections_Generic_IEnumerable_TSource__o *)(*p_snapshot)->fields.corpses,
                         (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<ActorView>());
    if ( journal == 0 )
      goto LABEL_258;
    v284 = *(_QWORD *)journal;
    v285 = journal;
    v286 = *(unsigned __int16 *)(*(_QWORD *)journal + 302LL);
    if ( *(_WORD *)(*(_QWORD *)journal + 302LL) != 0 )
    {
      v287 = (int *)(*(_QWORD *)(v284 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerable_ActorView__c **)v287 - 1) != System.Collections.Generic.IEnumerable<ActorView>_TypeInfo )
      {
        --v286;
        v287 += 4;
        if ( v286 == 0 )
          goto LABEL_175;
      }
      v288 = v284 + 16LL * *v287 + 312;
    }
    else
    {
LABEL_175:
      v288 = sub_CEE33C(journal, System.Collections.Generic.IEnumerable<ActorView>_TypeInfo, 0);
    }
    v289 = (*(__int64 (__fastcall **)(__int64, _QWORD))v288)(v285, *(_QWORD *)(v288 + 8));
    v364 = v289;
    if ( v289 == 0 )
      sub_CB6D80(v289);
    v290 = v289;
    while ( 1 )
    {
      v291 = *(_QWORD *)v290;
      v292 = *(unsigned __int16 *)(*(_QWORD *)v290 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v290 + 302LL) != 0 )
      {
        v293 = (int *)(*(_QWORD *)(v291 + 176) + 8LL);
        while ( *((System_Collections_IEnumerator_c **)v293 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v292;
          v293 += 4;
          if ( v292 == 0 )
            goto LABEL_183;
        }
        v294 = v291 + 16LL * *v293 + 312;
      }
      else
      {
LABEL_183:
        v294 = sub_CEE33C(v290, System.Collections.IEnumerator_TypeInfo, 0);
      }
      journal = (*(__int64 (__fastcall **)(__int64, _QWORD))v294)(v290, *(_QWORD *)(v294 + 8));
      if ( (journal & 1) == 0 )
        break;
      if ( v364 == 0 )
        sub_CB6D80(journal);
      v296 = *(_QWORD *)v364;
      v297 = *(unsigned __int16 *)(*(_QWORD *)v364 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v364 + 302LL) != 0 )
      {
        v298 = (int *)(*(_QWORD *)(v296 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerator_ActorView__c **)v298 - 1) != System.Collections.Generic.IEnumerator<ActorView>_TypeInfo )
        {
          --v297;
          v298 += 4;
          if ( v297 == 0 )
            goto LABEL_191;
        }
        v299 = v296 + 16LL * *v298 + 312;
      }
      else
      {
LABEL_191:
        v299 = sub_CEE33C(v364, System.Collections.Generic.IEnumerator<ActorView>_TypeInfo, 0);
      }
      v300 = (*(__int64 (__fastcall **)(__int64, _QWORD))v299)(v364, *(_QWORD *)(v299 + 8));
      if ( v300 == 0 )
        sub_CB6D80(0);
      v290 = v364;
      *(float *)(v300 + 116) = Cordon.Domain.GameWorld$$PreviewElevation(
                                 this,
                                 *(Cordon_Domain_Point_o *)(v300 + 80),
                                 *(System_String_o **)(v300 + 16),
                                 v301);
    }
    if ( v364 != 0 )
    {
      v302 = *(_QWORD *)v364;
      v303 = *(unsigned __int16 *)(*(_QWORD *)v364 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v364 + 302LL) != 0 )
      {
        v304 = (int *)(*(_QWORD *)(v302 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v304 - 1) != System.IDisposable_TypeInfo )
        {
          --v303;
          v304 += 4;
          if ( v303 == 0 )
            goto LABEL_201;
        }
        v305 = v302 + 16LL * *v304 + 312;
      }
      else
      {
LABEL_201:
        v305 = sub_CEE33C(v364, System.IDisposable_TypeInfo, 0);
      }
      journal = (*(__int64 (__fastcall **)(__int64, _QWORD))v305)(v364, *(_QWORD *)(v305 + 8));
    }
    if ( *p_snapshot == nullptr )
      goto LABEL_258;
    v306 = (*p_snapshot)->fields.containers;
    if ( v306 == nullptr )
      goto LABEL_258;
    v307 = v306->max_length;
    if ( v307 >= 1 )
    {
      v308 = 0;
      while ( (unsigned int)v308 < v307 )
      {
        v309 = v306->m_Items[v308];
        if ( v309 == nullptr )
          goto LABEL_258;
        v310 = Cordon.Domain.GameWorld$$PreviewElevation(this, v309->fields.position, v309->fields.id, v295);
        v307 = v306->max_length;
        ++v308;
        v309->fields.floorHeight = v310;
        if ( (int)v308 >= v307 )
          goto LABEL_211;
      }
      goto LABEL_259;
    }
LABEL_211:
    if ( *p_snapshot == nullptr )
      goto LABEL_258;
    v311 = (*p_snapshot)->fields.anomalies;
    if ( v311 == nullptr )
      goto LABEL_258;
    v312 = v311->max_length;
    if ( v312 >= 1 )
    {
      v313 = 0;
      while ( v313 < v312 )
      {
        v314 = v311->m_Items[v313];
        if ( v314 == nullptr )
          goto LABEL_258;
        journal = System.String$$IsNullOrEmpty(v314->fields.profile, nullptr);
        if ( (journal & 1) != 0 )
        {
          PreviewGroundHeight = this->fields.PreviewGroundHeight;
          if ( PreviewGroundHeight != nullptr )
            journal = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
                        PreviewGroundHeight->fields.method_code,
                        PreviewGroundHeight->fields.method,
                        v314->fields.position.fields.x,
                        v314->fields.position.fields.z);
          else
            v316 = 0.0;
          v314->fields.floorHeight = v316;
        }
        v312 = v311->max_length;
        if ( (int)++v313 >= v312 )
          goto LABEL_223;
      }
      goto LABEL_259;
    }
LABEL_223:
    if ( *p_snapshot == nullptr )
      goto LABEL_258;
    artifacts = (*p_snapshot)->fields.artifacts;
    if ( artifacts == nullptr )
      goto LABEL_258;
    v318 = artifacts->max_length;
    if ( v318 >= 1 )
    {
      v319 = 0;
      while ( v319 < (unsigned int)v318 )
      {
        v320 = artifacts->m_Items[v319];
        if ( v320 == nullptr )
          goto LABEL_258;
        v321 = this->fields.PreviewGroundHeight;
        if ( v321 != nullptr )
          journal = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))v321->fields.invoke_impl)(
                      v321->fields.method_code,
                      v321->fields.method,
                      v320->fields.position.fields.x,
                      v320->fields.position.fields.z);
        else
          v322 = 0.0;
        v318 = artifacts->max_length;
        ++v319;
        v320->fields.floorHeight = v322;
        if ( v319 >= v318 )
          goto LABEL_233;
      }
      goto LABEL_259;
    }
LABEL_233:
    if ( *p_snapshot == nullptr )
      goto LABEL_258;
    v323 = (*p_snapshot)->fields.bases;
    if ( v323 == nullptr )
      goto LABEL_258;
    v324 = v323->max_length;
    if ( v324 >= 1 )
    {
      v325 = 0;
      while ( v325 < (unsigned int)v324 )
      {
        v326 = v323->m_Items[v325];
        if ( v326 == nullptr )
          goto LABEL_258;
        v327 = Cordon.Domain.GameWorld$$PreviewElevation(this, v326->fields.position, v326->fields.id, v295);
        warehouse = v326->fields.warehouse;
        v326->fields.floorHeight = v327;
        if ( warehouse != nullptr )
        {
          floorHeight = warehouse->fields.floorHeight;
        }
        else
        {
          v330 = this->fields.PreviewGroundHeight;
          if ( v330 != nullptr )
            journal = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))v330->fields.invoke_impl)(
                        v330->fields.method_code,
                        v330->fields.method,
                        v326->fields.warehousePosition.fields.x,
                        v326->fields.warehousePosition.fields.z);
          else
            floorHeight = 0.0;
        }
        v324 = v323->max_length;
        ++v325;
        v326->fields.warehouseFloorHeight = floorHeight;
        if ( v325 >= v324 )
          goto LABEL_245;
      }
      goto LABEL_259;
    }
LABEL_245:
    v280 = *p_snapshot;
  }
  if ( v280 == nullptr )
    goto LABEL_258;
  v331 = this->fields.Catalog;
  if ( v331 == nullptr )
    goto LABEL_258;
  journal = (__int64)v331->fields.Traders;
  if ( journal == 0 )
    goto LABEL_258;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v280->fields.npcs;
  p_npcs = (System_Object_array **)&v280->fields.npcs;
  v334 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
           (System_Collections_Generic_Dictionary_object__object__o *)journal,
           (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
  v335 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v335,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__18()`,
    0);
  v336 = System.Linq.Enumerable$$Where<object>(
           (System_Collections_Generic_IEnumerable_TSource__o *)v334,
           v335,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TraderDef>());
  v337 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TraderDef, ActorView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v337,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1666_0.<Snapshot>b__19()`,
    0);
  v338 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v336,
                                                                v337,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TraderDef, ActorView>());
  v339 = System.Linq.Enumerable$$Concat<object>(
           npcs,
           v338,
           (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<ActorView>());
  v340 = System.Linq.Enumerable$$ToArray<object>(
           v339,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ActorView>());
  *p_npcs = v340;
  sub_CB6AC8(p_npcs, v340);
  Cordon.Domain.GameWorld$$AppendBaseTechnicians(this, v9->fields.p, v9->fields.snapshot, v341);
  Cordon.Domain.GameWorld$$AppendBaseTradeCounters(this, v9->fields.p, v9->fields.snapshot, v342);
  Cordon.Domain.GameWorld$$AppendPersonalStashes(this, v9->fields.p, v9->fields.snapshot, v343);
  if ( !v9->fields.compact )
  {
    v346 = &v9->fields.p;
    v347 = &v9->fields.snapshot;
    v349 = *p_snapshot;
    journal = (__int64)Cordon.Domain.GameWorld$$RankingFor(this, (Cordon_Domain_Player_o *)*v362, v344);
    if ( v349 != nullptr )
    {
      v349->fields.rankings = (Cordon_Domain_RankingGroupView_array *)journal;
      sub_CB6AC8(&v349->fields.rankings, journal);
      v350 = *p_snapshot;
      journal = (__int64)Cordon.Domain.GameWorld$$WorkshopSnapshot(this, (Cordon_Domain_Player_o *)*v362, v351);
      if ( v350 != nullptr )
      {
        v350->fields.workshop = (Cordon_Domain_WorkshopView_o *)journal;
        sub_CB6AC8(&v350->fields.workshop, journal);
        v348 = v9->fields.compact;
        goto LABEL_254;
      }
    }
    goto LABEL_258;
  }
  v346 = &v9->fields.p;
  v347 = &v9->fields.snapshot;
  v348 = 1;
LABEL_254:
  v352 = *v347;
  journal = (__int64)Cordon.Domain.GameWorld$$FactionAccess(this, *v346, v348, v345);
  if ( v352 == nullptr )
    goto LABEL_258;
  v352->fields.access = (Cordon_Domain_FactionAccessView_o *)journal;
  sub_CB6AC8(&v352->fields.access, journal);
  v353 = *v347;
  journal = (__int64)Cordon.Domain.GameWorld$$MerchantView(this, *v346, v354);
  if ( v353 == nullptr )
    goto LABEL_258;
  v353->fields.merchant = (Cordon_Domain_MerchantMarketView_o *)journal;
  sub_CB6AC8(&v353->fields.merchant, journal);
  v355 = v9->fields.snapshot;
  journal = (__int64)Cordon.Domain.GameWorld$$FactionRoster(this, v9->fields.p, v9->fields.compact, v356);
  if ( v355 == nullptr )
    goto LABEL_258;
  v355->fields.roster = (Cordon_Domain_FactionRosterView_o *)journal;
  sub_CB6AC8(&v355->fields.roster, journal);
  return *v347;
}

