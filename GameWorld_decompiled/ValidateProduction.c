// Function: ValidateProduction
// Signature: private void ValidateProduction(HashSet<string> ids) { }
// Resolved:  0x01012E38 (via va)
// Source:    RVA 0x1012E38, Offset 0x100EE38, VA 0x1012E38

void Cordon.Domain.GameWorld$$ValidateProduction(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_ProductionOrder__o *productionOrders; // x21
  Cordon_Domain_GameWorld___c_c **v7; // x27
  System_Func_TSource__bool__o *v8; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x0
  long double v10; // q0
  Cordon_Domain_GameWorld___c_c *v11; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x21
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1224_0; // x22
  Cordon_Domain_GameWorld___c_o *v15; // x23
  System_Func_ProductionOrder__string__o **p__9__1224_0; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v17; // x0
  long double v18; // q0
  Cordon_Domain_GameWorld___c_c *v19; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v21; // x9
  System_Func_TSource__bool__o *_9__1224_1; // x22
  Cordon_Domain_GameWorld___c_o *v23; // x23
  System_Func_IGrouping_string__ProductionOrder___bool__o **p__9__1224_1; // x0
  long double v25; // q0
  Cordon_Domain_WorldState_o *v26; // x8
  Cordon_Domain_GameWorld___c_c *v27; // x0
  System_Collections_Generic_IEnumerable_TSource__o *productionGaussAt; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v29; // x8
  System_Func_TSource__bool__o *_9__1224_2; // x22
  Cordon_Domain_GameWorld___c_o *v31; // x23
  System_Func_KeyValuePair_string__long___bool__o **p__9__1224_2; // x0
  Cordon_Domain_WorldState_o *v33; // x8
  const MethodInfo_13EC89C **v34; // x29
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v35; // x23
  __int64 v36; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_GameWorld___c__DisplayClass1224_1_o *v38; // x22
  __int64 v39; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o **p_CS___8__locals1; // x21
  __int64 v41; // x0
  Cordon_Domain_ProductionOrder_o *o; // x8
  _BOOL8 v43; // x0
  const MethodInfo *v44; // x2
  Cordon_Domain_ProductionOrder_o *v45; // x8
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v47; // x2
  Cordon_Domain_ProductionOrder_o *v48; // x8
  Cordon_Domain_Player_o *v49; // x0
  Cordon_Domain_ProductionOrder_o *v50; // x8
  _BOOL8 v51; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_ProductionOrder_o *v53; // x9
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  _BOOL8 v55; // x0
  long double v56; // q0
  Cordon_Domain_ProductionOrder_o *v57; // x8
  System_String_o *output; // x23
  System_String_o *recipe; // x25
  System_String_o *faction; // x24
  System_String_o *v61; // x1
  _BOOL8 v62; // x0
  Cordon_Domain_ProductionOrder_o *v63; // x8
  _BOOL8 v64; // x0
  Cordon_Domain_Catalog_o *v65; // x8
  Cordon_Domain_ProductionOrder_o *v66; // x9
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  _BOOL8 v68; // x0
  const MethodInfo *v69; // x2
  __int64 v70; // x0
  __int64 v71; // x23
  __int64 v72; // x1
  __int64 v73; // x0
  __int64 v74; // x1
  __int64 v75; // x0
  __int64 v76; // x1
  __int64 v77; // x0
  __int64 v78; // x1
  __int64 v79; // x0
  __int64 v80; // x1
  __int64 v81; // x0
  Cordon_Domain_ProductionOrder_o *v82; // x8
  _BOOL8 v83; // x0
  Cordon_Domain_ProductionOrder_o *v84; // x8
  unsigned int fee; // w9
  unsigned int escrow; // w10
  _BOOL8 v87; // x0
  const MethodInfo *v88; // x2
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v89; // x8
  Cordon_Domain_ProductionOrder_o *v90; // x9
  Cordon_Domain_ProductionOrder_o *v91; // x1
  int fund; // w23
  __int64 v93; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v94; // x23
  Cordon_Domain_ProductionOrder_o *v95; // x8
  __int64 createdUtc; // x9
  Cordon_Domain_Bag_o *equipment; // x10
  Cordon_Domain_Bag_o *materials; // x9
  Cordon_Domain_Bag_o *warehouseMaterials; // x11
  int32_t markFee; // w9
  _BOOL8 v101; // x0
  Cordon_Domain_ProductionOrder_o *v102; // x8
  _BOOL8 v103; // x0
  const MethodInfo *v104; // x2
  Cordon_Domain_ProductionOrder_o *v105; // x1
  int32_t v106; // w23
  Cordon_Domain_ProductionOrder_o *v107; // x8
  System_Collections_Generic_IEnumerable_TSource__o *donations; // x24
  System_Func_TSource__bool__o *v109; // x25
  _BOOL8 v110; // x0
  long double v111; // q0
  Cordon_Domain_ProductionOrder_o *v112; // x8
  Cordon_Domain_GameWorld___c_c *v113; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v114; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v115; // x8
  System_Func_TSource__TResult__o *_9__1224_4; // x24
  Cordon_Domain_GameWorld___c_o *v117; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v118; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v119; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v120; // x0
  __int64 v121; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v122; // x8
  Cordon_Domain_ProductionOrder_o *v123; // x9
  System_Collections_Generic_List_ProductionDonation__o *v124; // x10
  int size; // w10
  _BOOL8 v126; // x0
  Cordon_Domain_ProductionOrder_o *v127; // x8
  Cordon_Domain_ProductionOrder_o *v128; // x8
  Cordon_Domain_ProductionOrder_o *v129; // x8
  _BOOL8 v130; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v131; // x8
  Cordon_Domain_ProductionOrder_o *v132; // x9
  Cordon_Domain_Bag_o *v133; // x10
  System_Collections_Generic_List_Stack__o *v134; // x10
  Cordon_Domain_Bag_o *v135; // x9
  System_Collections_Generic_List_Stack__o *v136; // x9
  Cordon_Domain_ProductionOrder_o *v137; // x8
  _BOOL8 v138; // x0
  long double v139; // q0
  Cordon_Domain_ProductionOrder_o *v140; // x8
  Cordon_Domain_ProductionOrder_o *v141; // x8
  int64_t finishUtc; // x24
  int64_t v143; // x25
  System_String_o *v144; // x23
  int64_t v145; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v146; // x23
  Cordon_Domain_ProductionOrder_o *v147; // x8
  Cordon_Domain_Bag_o *v148; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v149; // x24
  System_Func_TSource__bool__o *v150; // x25
  _BOOL8 v151; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v152; // x23
  Cordon_Domain_ProductionOrder_o *v153; // x8
  Cordon_Domain_Bag_o *v154; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v155; // x24
  System_Func_TSource__bool__o *v156; // x25
  Cordon_Domain_ProductionOrder_o *v157; // x8
  System_String_o *v158; // x23
  System_String_o *v159; // x24
  System_Collections_Generic_Dictionary_string__int__o *v160; // x0
  System_Collections_Generic_IEnumerable_TSource__o **p_fields; // x23
  __int64 v162; // x0
  Cordon_Domain_ProductionOrder_o *v163; // x9
  Cordon_Domain_Bag_o *v164; // x8
  Cordon_Domain_Bag_o *v165; // x9
  System_Collections_Generic_IEnumerable_TSource__o *v166; // x0
  long double v167; // q0
  Cordon_Domain_ProductionOrder_o *v168; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v169; // x24
  Cordon_Domain_GameWorld___c_c *v170; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v171; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v172; // x8
  System_Func_TSource__IEnumerable_TResult___o *_9__1224_7; // x26
  const MethodInfo_13EC89C **v174; // x28
  Cordon_Domain_GameWorld___c__DisplayClass1224_1_o *v175; // x29
  Cordon_Domain_GameWorld___c_c **v176; // x22
  Cordon_Domain_GameWorld___c_o *v177; // x27
  Cordon_Domain_GameWorld___c_StaticFields *v178; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v179; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v180; // x24
  System_Func_TSource__bool__o *v181; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v182; // x22
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v183; // x24
  System_Func_TSource__bool__o *v184; // x23
  _BOOL8 v185; // x0
  Cordon_Domain_ProductionOrder_o *v186; // x8
  Cordon_Domain_GameWorld_o *v187; // x0
  const MethodInfo *v188; // x3
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v189; // x22
  Cordon_Domain_ProductionOrder_o *v190; // x8
  Cordon_Domain_Bag_o *v191; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v192; // x23
  System_Func_TSource__bool__o *v193; // x24
  _BOOL8 v194; // x0
  Cordon_Domain_ProductionOrder_o *v195; // x8
  _BOOL8 v196; // x0
  long double v197; // q0
  Cordon_Domain_ProductionOrder_o *v198; // x8
  System_String_o *v199; // x22
  int v200; // w22
  Cordon_Domain_ProductionOrder_o *v201; // x8
  _BOOL8 v202; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v203; // x8
  Cordon_Domain_ProductionOrder_o *v204; // x9
  Cordon_Domain_Bag_o *v205; // x9
  System_Collections_Generic_List_Stack__o *v206; // x9
  Cordon_Domain_ProductionOrder_o *v207; // x8
  _BOOL8 v208; // x0
  const MethodInfo *v209; // x5
  Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *v210; // x8
  Cordon_Domain_ProductionOrder_o *v211; // x8
  Cordon_Domain_ProductionOrder_o *v212; // x9
  Cordon_Domain_Bag_o *v213; // x9
  System_Collections_Generic_List_Stack__o *v214; // x9
  Cordon_Domain_ProductionOrder_o *v215; // x8
  __int64 v216; // x0
  const MethodInfo *v217; // x5
  Cordon_Domain_ProductionOrder_o *v218; // x8
  __int64 v219; // x0
  const MethodInfo *v220; // x5
  Cordon_Domain_ProductionOrder_o *v221; // x8
  __int64 v222; // x0
  Cordon_Domain_ProductionOrder_o *v223; // x8
  System_Collections_Generic_List_object__o *v224; // x0
  _BOOL8 v225; // x0
  const MethodInfo *v226; // x5
  __int64 v227; // x0
  System_InvalidOperationException_o *v228; // x19
  System_String_o *v229; // x0
  __int64 v230; // x0
  __int64 v231; // x0
  System_InvalidOperationException_o *v232; // x19
  System_String_o *v233; // x0
  __int64 v234; // x0
  __int64 v235; // x0
  System_InvalidOperationException_o *v236; // x19
  System_String_o *v237; // x0
  __int64 v238; // x0
  __int64 v239; // x0
  System_InvalidOperationException_o *v240; // x19
  System_String_o *v241; // x0
  __int64 v242; // x0
  __int64 v243; // x0
  System_InvalidOperationException_o *v244; // x19
  System_String_o *v245; // x0
  __int64 v246; // x0
  __int64 v247; // x0
  System_InvalidOperationException_o *v248; // x19
  System_String_o *v249; // x0
  __int64 v250; // x0
  __int64 v251; // x0
  System_InvalidOperationException_o *v252; // x19
  System_String_o *v253; // x0
  __int64 v254; // x0
  __int64 v255; // x0
  System_InvalidOperationException_o *v256; // x19
  System_String_o *v257; // x0
  __int64 v258; // x0
  System_Collections_Generic_List_Enumerator_T__o v259; // [xsp+18h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v260; // [xsp+30h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v261; // [xsp+50h] [xbp-80h] BYREF

  v4 = this;
  if ( (byte_207729E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<string, ProductionOrder>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, long>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ProductionDonation>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<ProductionOrder, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SelectMany<ProductionDonation, Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ProductionDonation, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ProductionOrder>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionDonation>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionDonation>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionDonation>.get_Current());
    sub_CB6B1C(&System.Func<ProductionOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ProductionOrder, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ProductionDonation, string>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, long>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ProductionDonation, IEnumerable<Stack>>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, ProductionOrder>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ProductionDonation, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ProductionActive());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionDonation>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionDonation>.get_Count());
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1224_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_1.<ValidateProduction>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1224_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7289);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_7997);
    sub_CB6B1C(&StringLiteral_9220);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_7785);
    sub_CB6B1C(&StringLiteral_10470);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_207729E = 1;
  }
  State = v4->fields.State;
  memset(&v261, 0, sizeof(v261));
  memset(&v260, 0, sizeof(v260));
  if ( State == nullptr )
    goto LABEL_371;
  productionOrders = State->fields.productionOrders;
  if ( productionOrders == nullptr
    || State->fields.productionGaussAt == nullptr
    || State->fields.rareGaussNextUtc < 0
    || productionOrders->fields._size > 64 )
  {
    goto LABEL_366;
  }
  v7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v8 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v8, v4, Method$Cordon.Domain.GameWorld.ProductionActive(), 0);
  v9 = System.Linq.Enumerable$$Where<object>(
         (System_Collections_Generic_IEnumerable_TSource__o *)productionOrders,
         v8,
         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ProductionOrder>());
  v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v12 = v9;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
    v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v11->static_fields;
  _9__1224_0 = (System_Func_TSource__TKey__o *)static_fields->__9__1224_0;
  if ( _9__1224_0 == nullptr )
  {
    if ( *(&v11->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v10);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v15 = static_fields->__9;
    _9__1224_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ProductionOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1224_0,
      v15,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_0()`,
      0);
    p__9__1224_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1224_0;
    *p__9__1224_0 = (System_Func_ProductionOrder__string__o *)_9__1224_0;
    sub_CB6AC8(p__9__1224_0, _9__1224_0);
  }
  v17 = System.Linq.Enumerable$$GroupBy<object, object>(
          v12,
          _9__1224_0,
          (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<ProductionOrder, string>());
  v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v20 = (System_Collections_Generic_IEnumerable_TSource__o *)v17;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
    v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v21 = v19->static_fields;
  _9__1224_1 = (System_Func_TSource__bool__o *)v21->__9__1224_1;
  if ( _9__1224_1 == nullptr )
  {
    if ( *(&v19->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v18);
      v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v23 = v21->__9;
    _9__1224_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, ProductionOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1224_1,
      v23,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_1()`,
      0);
    p__9__1224_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1224_1;
    *p__9__1224_1 = (System_Func_IGrouping_string__ProductionOrder___bool__o *)_9__1224_1;
    sub_CB6AC8(p__9__1224_1, _9__1224_1);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        v20,
                                        _9__1224_1,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, ProductionOrder>>());
  if ( ((unsigned __int8)this & 1) != 0 )
    goto LABEL_366;
  v26 = v4->fields.State;
  if ( v26 == nullptr )
    goto LABEL_371;
  v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  productionGaussAt = (System_Collections_Generic_IEnumerable_TSource__o *)v26->fields.productionGaussAt;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v25 = j_il2cpp_runtime_class_init(v25);
    v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v29 = v27->static_fields;
  _9__1224_2 = (System_Func_TSource__bool__o *)v29->__9__1224_2;
  if ( _9__1224_2 == nullptr )
  {
    if ( *(&v27->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v25);
      v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v31 = v29->__9;
    _9__1224_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, long>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, long>, bool>$$.ctor(
      _9__1224_2,
      v31,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_2()`,
      0);
    p__9__1224_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1224_2;
    *p__9__1224_2 = (System_Func_KeyValuePair_string__long___bool__o *)_9__1224_2;
    sub_CB6AC8(p__9__1224_2, _9__1224_2);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<KeyValuePair<object, long>>(
                                        productionGaussAt,
                                        _9__1224_2,
                                        (const MethodInfo_13004A8 *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, long>>());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
LABEL_366:
    v255 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v256 = (System_InvalidOperationException_o *)sub_CB6D70(v255);
    v257 = (System_String_o *)sub_CB6B30(&StringLiteral_3564);
    System.InvalidOperationException$$.ctor_27416484(v256, v257, nullptr);
    v258 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateProduction());
    sub_CB6C44(v256, v258);
  }
  v33 = v4->fields.State;
  if ( v33 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v33->fields.productionOrders) == nullptr )
LABEL_371:
    sub_CB6D80(this);
  v34 = (const MethodInfo_13EC89C **)&Method$System.Collections.Generic.List.Enumerator<ProductionDonation>.MoveNext();
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v259,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ProductionOrder>.GetEnumerator());
  v261 = v259;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v261,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.MoveNext()) )
  {
    v35 = (Cordon_Domain_GameWorld___c__DisplayClass1224_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1224_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1224_0$$.ctor`(v35, nullptr);
    if ( v35 == nullptr )
      sub_CB6D80(v36);
    v35->fields.__4__this = v4;
    sub_CB6AC8(&v35->fields.__4__this, v4);
    current = v261.fields._current;
    v35->fields.o = (Cordon_Domain_ProductionOrder_o *)v261.fields._current;
    sub_CB6AC8(&v35->fields, current);
    v38 = (Cordon_Domain_GameWorld___c__DisplayClass1224_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1224_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1224_1$$.ctor`(v38, nullptr);
    if ( v38 == nullptr )
      sub_CB6D80(v39);
    v38->fields.CS___8__locals1 = v35;
    p_CS___8__locals1 = &v38->fields.CS___8__locals1;
    sub_CB6AC8(&v38->fields.CS___8__locals1, v35);
    if ( v38->fields.CS___8__locals1 == nullptr )
      sub_CB6D80(v41);
    o = v38->fields.CS___8__locals1->fields.o;
    if ( o == nullptr )
      goto LABEL_248;
    if ( ids == nullptr )
      sub_CB6D80(v41);
    v43 = System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)o->fields.id,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    if ( !v43 )
      goto LABEL_248;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v43);
    v45 = (*p_CS___8__locals1)->fields.o;
    if ( v45 == nullptr )
      sub_CB6D80(v43);
    Player = Cordon.Domain.GameWorld$$FindPlayer(v4, v45->fields.customer, v44);
    if ( Player == nullptr )
      goto LABEL_248;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(Player);
    v48 = (*p_CS___8__locals1)->fields.o;
    if ( v48 == nullptr )
      sub_CB6D80(Player);
    v49 = Cordon.Domain.GameWorld$$FindPlayer(v4, v48->fields.technician, v47);
    if ( v49 == nullptr )
      goto LABEL_248;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v49);
    v50 = (*p_CS___8__locals1)->fields.o;
    if ( v50 == nullptr )
      sub_CB6D80(v49);
    v51 = System.String$$op_Equality(v50->fields.customer, v50->fields.technician, nullptr);
    if ( v51 )
      goto LABEL_248;
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v51);
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v51);
    v53 = (*p_CS___8__locals1)->fields.o;
    if ( v53 == nullptr )
      sub_CB6D80(v51);
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
    if ( Factions == nullptr )
      sub_CB6D80(0);
    v55 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            Factions,
            (Il2CppObject *)v53->fields.faction,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    if ( !v55 )
      goto LABEL_248;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v55);
    v57 = (*p_CS___8__locals1)->fields.o;
    if ( v57 == nullptr )
      sub_CB6D80(v55);
    recipe = v57->fields.recipe;
    output = v57->fields.output;
    faction = v57->fields.faction;
    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v56);
    v61 = Cordon.Domain.ProductionRules$$Output(faction, recipe, nullptr);
    v62 = System.String$$op_Inequality(output, v61, nullptr);
    if ( v62 )
      goto LABEL_248;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v62);
    v63 = (*p_CS___8__locals1)->fields.o;
    if ( v63 == nullptr )
      sub_CB6D80(v62);
    v64 = System.String$$op_Equality(v63->fields.output, (System_String_o *)StringLiteral_1, nullptr);
    if ( v64 )
      goto LABEL_248;
    v65 = v4->fields.Catalog;
    if ( v65 == nullptr )
      sub_CB6D80(v64);
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v64);
    v66 = (*p_CS___8__locals1)->fields.o;
    if ( v66 == nullptr )
      sub_CB6D80(v64);
    Items = (System_Collections_Generic_Dictionary_object__object__o *)v65->fields.Items;
    if ( Items == nullptr )
      sub_CB6D80(0);
    v68 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            Items,
            (Il2CppObject *)v66->fields.output,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    if ( !v68 )
      goto LABEL_248;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v68);
    if ( !Cordon.Domain.GameWorld$$ProductionPartsReady(v4, (*p_CS___8__locals1)->fields.o, v69) )
      goto LABEL_248;
    v70 = sub_CB6BC4(`string[]_TypeInfo`, 5);
    v71 = v70;
    if ( v70 == 0 )
      sub_CB6D80(0);
    if ( *(_DWORD *)(v70 + 24) == 0 )
      sub_CB6D88(v70);
    v72 = StringLiteral_9032;
    *(_QWORD *)(v70 + 32) = StringLiteral_9032;
    sub_CB6AC8(v70 + 32, v72);
    if ( (*(_DWORD *)(v71 + 24) & 0xFFFFFFFE) == 0 )
      sub_CB6D88(v73);
    v74 = StringLiteral_7289;
    *(_QWORD *)(v71 + 40) = StringLiteral_7289;
    sub_CB6AC8(v71 + 40, v74);
    if ( *(_DWORD *)(v71 + 24) <= 2u )
      sub_CB6D88(v75);
    v76 = StringLiteral_10470;
    *(_QWORD *)(v71 + 48) = StringLiteral_10470;
    sub_CB6AC8(v71 + 48, v76);
    if ( (*(_DWORD *)(v71 + 24) & 0xFFFFFFFC) == 0 )
      sub_CB6D88(v77);
    v78 = StringLiteral_9324;
    *(_QWORD *)(v71 + 56) = StringLiteral_9324;
    sub_CB6AC8(v71 + 56, v78);
    if ( *(_DWORD *)(v71 + 24) <= 4u )
      sub_CB6D88(v79);
    v80 = StringLiteral_7129;
    *(_QWORD *)(v71 + 64) = StringLiteral_7129;
    sub_CB6AC8(v71 + 64, v80);
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v81);
    v82 = (*p_CS___8__locals1)->fields.o;
    if ( v82 == nullptr )
      sub_CB6D80(v81);
    v83 = System.Linq.Enumerable$$Contains<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)v71,
            (Il2CppObject *)v82->fields.status,
            (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
    if ( !v83 )
      goto LABEL_248;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v83);
    v84 = (*p_CS___8__locals1)->fields.o;
    if ( v84 == nullptr )
      sub_CB6D80(v83);
    fee = v84->fields.fee;
    if ( fee > 0xF4240 || ((escrow = v84->fields.escrow) & 0x80000000) != 0 || escrow > fee )
    {
LABEL_248:
      v227 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v228 = (System_InvalidOperationException_o *)sub_CB6D70(v227);
      v229 = (System_String_o *)sub_CB6B30(&StringLiteral_3562);
      System.InvalidOperationException$$.ctor_27416484(v228, v229, nullptr);
      v230 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateProduction());
      sub_CB6C44(v228, v230);
    }
    v87 = System.String$$op_Inequality(v84->fields.status, (System_String_o *)StringLiteral_7129, nullptr);
    v89 = *p_CS___8__locals1;
    if ( v87 )
    {
      if ( v89 == nullptr )
        sub_CB6D80(v87);
      v90 = v89->fields.o;
      if ( v90 == nullptr )
        sub_CB6D80(v87);
      if ( v90->fields.escrow != v90->fields.fee )
        goto LABEL_248;
    }
    else if ( v89 == nullptr )
    {
      sub_CB6D80(v87);
    }
    v91 = v89->fields.o;
    if ( v91 == nullptr )
      sub_CB6D80(v87);
    if ( v91->fields.rate > 0xC8u )
      goto LABEL_248;
    fund = v91->fields.fund;
    if ( fund < 0 )
      goto LABEL_248;
    v93 = Cordon.Domain.GameWorld$$ProductionFundLimit(v4, v91, v88);
    if ( fund > (int)v93 )
      goto LABEL_248;
    v94 = *p_CS___8__locals1;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v93);
    v95 = v94->fields.o;
    if ( v95 == nullptr )
      sub_CB6D80(v93);
    createdUtc = v95->fields.createdUtc;
    if ( createdUtc < 1 )
      goto LABEL_248;
    if ( v95->fields.expiresUtc < createdUtc )
      goto LABEL_248;
    equipment = v95->fields.equipment;
    if ( equipment == nullptr )
      goto LABEL_248;
    materials = v95->fields.materials;
    if ( materials == nullptr )
      goto LABEL_248;
    warehouseMaterials = v95->fields.warehouseMaterials;
    if ( warehouseMaterials == nullptr
      || warehouseMaterials->fields.maxSlots != 40
      || warehouseMaterials->fields.maxWeight != 100.0
      || equipment->fields.maxSlots != 1
      || equipment->fields.maxWeight != 500.0
      || materials->fields.maxSlots != 40
      || materials->fields.maxWeight != 100.0 )
    {
      goto LABEL_248;
    }
    markFee = v95->fields.markFee;
    if ( markFee < 0 )
      goto LABEL_251;
    if ( markFee != 0 )
    {
      v101 = System.String$$op_Inequality(v95->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr);
      if ( v101 )
        goto LABEL_251;
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v101);
      v102 = (*p_CS___8__locals1)->fields.o;
      if ( v102 == nullptr )
        sub_CB6D80(v101);
      v103 = System.String$$op_Inequality(v102->fields.status, (System_String_o *)StringLiteral_7289, nullptr);
      if ( v103 )
        goto LABEL_251;
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v103);
      v105 = (*p_CS___8__locals1)->fields.o;
      if ( v105 == nullptr )
        sub_CB6D80(v103);
      v106 = v105->fields.markFee;
      v93 = Cordon.Domain.GameWorld$$ProductionMarkPrice(v4, v105, v104);
      if ( v106 != (_DWORD)v93 )
      {
LABEL_251:
        v239 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v240 = (System_InvalidOperationException_o *)sub_CB6D70(v239);
        v241 = (System_String_o *)sub_CB6B30(&StringLiteral_3561);
        System.InvalidOperationException$$.ctor_27416484(v240, v241, nullptr);
        v242 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateProduction());
        sub_CB6C44(v240, v242);
      }
      v94 = *p_CS___8__locals1;
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v93);
    }
    v107 = v94->fields.o;
    if ( v107 == nullptr )
      sub_CB6D80(v93);
    donations = (System_Collections_Generic_IEnumerable_TSource__o *)v107->fields.donations;
    if ( donations == nullptr )
      goto LABEL_250;
    v109 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionDonation, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v109,
      v94,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__3()`,
      0);
    v110 = System.Linq.Enumerable$$Any<object>_19928772(
             donations,
             v109,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ProductionDonation>());
    if ( v110 )
      goto LABEL_250;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v110);
    v112 = (*p_CS___8__locals1)->fields.o;
    if ( v112 == nullptr )
      sub_CB6D80(v110);
    v113 = *v7;
    v114 = (System_Collections_Generic_IEnumerable_TSource__o *)v112->fields.donations;
    if ( *(&(*v7)->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v111 = j_il2cpp_runtime_class_init(v111);
      v113 = *v7;
    }
    v115 = v113->static_fields;
    _9__1224_4 = (System_Func_TSource__TResult__o *)v115->__9__1224_4;
    if ( _9__1224_4 == nullptr )
    {
      if ( *(&v113->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v111);
        v115 = (*v7)->static_fields;
      }
      v117 = v115->__9;
      _9__1224_4 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ProductionDonation, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1224_4,
        v117,
        `Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_4()`,
        0);
      v118 = (*v7)->static_fields;
      v118->__9__1224_4 = (System_Func_ProductionDonation__string__o *)_9__1224_4;
      sub_CB6AC8(&v118->__9__1224_4, _9__1224_4);
    }
    v119 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                  v114,
                                                                  _9__1224_4,
                                                                  (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ProductionDonation, string>());
    v120 = System.Linq.Enumerable$$Distinct<object>(
             v119,
             (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
    v121 = System.Linq.Enumerable$$Count<object>(
             v120,
             (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
    v122 = *p_CS___8__locals1;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v121);
    v123 = v122->fields.o;
    if ( v123 == nullptr )
      sub_CB6D80(v121);
    v124 = v123->fields.donations;
    if ( v124 == nullptr )
      sub_CB6D80(v121);
    size = v124->fields._size;
    if ( (_DWORD)v121 != size || size > 20 )
    {
LABEL_250:
      v235 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v236 = (System_InvalidOperationException_o *)sub_CB6D70(v235);
      v237 = (System_String_o *)sub_CB6B30(&StringLiteral_3559);
      System.InvalidOperationException$$.ctor_27416484(v236, v237, nullptr);
      v238 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateProduction());
      sub_CB6C44(v236, v238);
    }
    if ( (int)v121 >= 1 )
    {
      v126 = System.String$$op_Inequality(v123->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr);
      if ( v126 )
        goto LABEL_250;
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v126);
      v127 = (*p_CS___8__locals1)->fields.o;
      if ( v127 == nullptr )
        sub_CB6D80(v126);
      v121 = System.String$$op_Inequality(v127->fields.status, (System_String_o *)StringLiteral_7289, nullptr);
      v122 = *p_CS___8__locals1;
      if ( (v121 & 1) != 0 )
      {
        if ( v122 == nullptr )
          sub_CB6D80(v121);
        v128 = v122->fields.o;
        if ( v128 == nullptr )
          sub_CB6D80(v121);
        v121 = System.String$$op_Inequality(v128->fields.status, (System_String_o *)StringLiteral_7129, nullptr);
        if ( (v121 & 1) != 0 )
          goto LABEL_250;
        v122 = *p_CS___8__locals1;
      }
      if ( v122 == nullptr )
        sub_CB6D80(v121);
    }
    v129 = v122->fields.o;
    if ( v129 == nullptr )
      sub_CB6D80(v121);
    v130 = System.String$$op_Equality(v129->fields.status, (System_String_o *)StringLiteral_9032, nullptr);
    v131 = *p_CS___8__locals1;
    if ( v130 )
    {
      if ( v131 == nullptr )
        sub_CB6D80(v130);
      v132 = v131->fields.o;
      if ( v132 == nullptr )
        sub_CB6D80(v130);
      if ( v132->fields.rate != 0 || v132->fields.fund != 0 )
        goto LABEL_249;
      v133 = v132->fields.materials;
      if ( v133 == nullptr )
        sub_CB6D80(v130);
      v134 = v133->fields.items;
      if ( v134 == nullptr )
        sub_CB6D80(v130);
      if ( v134->fields._size != 0 )
        goto LABEL_249;
      v135 = v132->fields.warehouseMaterials;
      if ( v135 == nullptr )
        sub_CB6D80(v130);
      v136 = v135->fields.items;
      if ( v136 == nullptr )
        sub_CB6D80(v130);
      if ( v136->fields._size != 0 )
      {
LABEL_249:
        v231 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v232 = (System_InvalidOperationException_o *)sub_CB6D70(v231);
        v233 = (System_String_o *)sub_CB6B30(&StringLiteral_3563);
        System.InvalidOperationException$$.ctor_27416484(v232, v233, nullptr);
        v234 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateProduction());
        sub_CB6C44(v232, v234);
      }
    }
    else if ( v131 == nullptr )
    {
      sub_CB6D80(v130);
    }
    v137 = v131->fields.o;
    if ( v137 == nullptr )
      sub_CB6D80(v130);
    v138 = System.String$$op_Equality(v137->fields.status, (System_String_o *)StringLiteral_10470, nullptr);
    if ( v138 )
      goto LABEL_374;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v138);
    v140 = (*p_CS___8__locals1)->fields.o;
    if ( v140 == nullptr )
      sub_CB6D80(v138);
    v138 = System.String$$op_Equality(v140->fields.status, (System_String_o *)StringLiteral_9324, nullptr);
    if ( v138 )
    {
LABEL_374:
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v138);
      v141 = (*p_CS___8__locals1)->fields.o;
      if ( v141 == nullptr )
        sub_CB6D80(v138);
      finishUtc = v141->fields.finishUtc;
      v143 = v141->fields.createdUtc;
      v144 = v141->fields.recipe;
      if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v139);
      v145 = Cordon.Domain.ProductionRules$$Duration(v144, nullptr);
      if ( finishUtc < v145 + v143 )
        goto LABEL_249;
      v146 = *p_CS___8__locals1;
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v145);
      v147 = v146->fields.o;
      if ( v147 == nullptr )
        sub_CB6D80(v145);
      if ( v147->fields.fund != 0 )
        goto LABEL_249;
      v148 = v147->fields.materials;
      if ( v148 == nullptr )
        sub_CB6D80(v145);
      v149 = (System_Collections_Generic_IEnumerable_TSource__o *)v148->fields.items;
      v150 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v150,
        v146,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__5()`,
        0);
      v151 = System.Linq.Enumerable$$Any<object>_19928772(
               v149,
               v150,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
      if ( v151 )
        goto LABEL_249;
      v152 = *p_CS___8__locals1;
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v151);
      v153 = v152->fields.o;
      if ( v153 == nullptr )
        sub_CB6D80(v151);
      v154 = v153->fields.warehouseMaterials;
      if ( v154 == nullptr )
        sub_CB6D80(v151);
      v155 = (System_Collections_Generic_IEnumerable_TSource__o *)v154->fields.items;
      v156 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v156,
        v152,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__6()`,
        0);
      v138 = System.Linq.Enumerable$$Any<object>_19928772(
               v155,
               v156,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
      if ( v138 )
        goto LABEL_249;
    }
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v138);
    v157 = (*p_CS___8__locals1)->fields.o;
    if ( v157 == nullptr )
      sub_CB6D80(v138);
    v158 = v157->fields.faction;
    v159 = v157->fields.recipe;
    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v139);
    v160 = Cordon.Domain.ProductionRules$$Materials(v158, v159, nullptr);
    v38->fields.req = v160;
    p_fields = (System_Collections_Generic_IEnumerable_TSource__o **)&v38->fields;
    sub_CB6AC8(&v38->fields, v160);
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v162);
    v163 = (*p_CS___8__locals1)->fields.o;
    if ( v163 == nullptr )
      sub_CB6D80(v162);
    v164 = v163->fields.materials;
    if ( v164 == nullptr )
      sub_CB6D80(v162);
    v165 = v163->fields.warehouseMaterials;
    if ( v165 == nullptr )
      sub_CB6D80(v162);
    v166 = System.Linq.Enumerable$$Concat<object>(
             (System_Collections_Generic_IEnumerable_TSource__o *)v164->fields.items,
             (System_Collections_Generic_IEnumerable_TSource__o *)v165->fields.items,
             (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<Stack>());
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v166);
    v168 = (*p_CS___8__locals1)->fields.o;
    if ( v168 == nullptr )
      sub_CB6D80(v166);
    v169 = v166;
    v170 = *v7;
    v171 = (System_Collections_Generic_IEnumerable_TSource__o *)v168->fields.donations;
    if ( *(&(*v7)->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v167 = j_il2cpp_runtime_class_init(v167);
      v170 = *v7;
    }
    v172 = v170->static_fields;
    _9__1224_7 = (System_Func_TSource__IEnumerable_TResult___o *)v172->__9__1224_7;
    if ( _9__1224_7 == nullptr )
    {
      if ( *(&v170->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v167);
        v172 = (*v7)->static_fields;
      }
      v174 = v34;
      v175 = v38;
      v176 = v7;
      v177 = v172->__9;
      _9__1224_7 = (System_Func_TSource__IEnumerable_TResult___o *)sub_CB6D70(System.Func<ProductionDonation, IEnumerable<Stack>>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1224_7,
        v177,
        `Method$Cordon.Domain.GameWorld.<>c.<ValidateProduction>b__1224_7()`,
        0);
      v7 = v176;
      v178 = (*v176)->static_fields;
      v178->__9__1224_7 = (System_Func_ProductionDonation__IEnumerable_Stack___o *)_9__1224_7;
      sub_CB6AC8(&v178->__9__1224_7, _9__1224_7);
      v38 = v175;
      v34 = v174;
    }
    v179 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$SelectMany<object, object>(
                                                                  v171,
                                                                  _9__1224_7,
                                                                  (const MethodInfo_1319238 *)Method$System.Linq.Enumerable.SelectMany<ProductionDonation, Stack>());
    v180 = System.Linq.Enumerable$$Concat<object>(
             v169,
             v179,
             (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<Stack>());
    v181 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v181,
      v38,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_1.<ValidateProduction>b__8()`,
      0);
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           v180,
           v181,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>()) )
    {
      goto LABEL_252;
    }
    v182 = *p_fields;
    v183 = *p_CS___8__locals1;
    v184 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, int>, bool>$$.ctor(
      v184,
      v183,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__9()`,
      0);
    v185 = System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
             v182,
             v184,
             (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    if ( v185 )
      goto LABEL_252;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v185);
    v186 = (*p_CS___8__locals1)->fields.o;
    if ( v186 == nullptr )
      sub_CB6D80(v185);
    v187 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          v186->fields.recipe,
                                          (System_String_o *)StringLiteral_7785,
                                          nullptr);
    if ( ((unsigned __int8)v187 & 1) != 0 )
    {
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v187);
      v187 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ProductionCount(
                                            v187,
                                            (*p_CS___8__locals1)->fields.o,
                                            (System_String_o *)StringLiteral_9220,
                                            v188);
      if ( (int)v187 >= 2 )
      {
LABEL_252:
        v243 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v244 = (System_InvalidOperationException_o *)sub_CB6D70(v243);
        v245 = (System_String_o *)sub_CB6B30(&StringLiteral_3592);
        System.InvalidOperationException$$.ctor_27416484(v244, v245, nullptr);
        v246 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateProduction());
        sub_CB6C44(v244, v246);
      }
    }
    v189 = *p_CS___8__locals1;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v187);
    v190 = v189->fields.o;
    if ( v190 == nullptr )
      sub_CB6D80(v187);
    v191 = v190->fields.equipment;
    if ( v191 == nullptr )
      sub_CB6D80(v187);
    v192 = (System_Collections_Generic_IEnumerable_TSource__o *)v191->fields.items;
    v193 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v193,
      v189,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1224_0.<ValidateProduction>b__10()`,
      0);
    v194 = System.Linq.Enumerable$$Any<object>_19928772(
             v192,
             v193,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
    if ( v194 )
    {
      v247 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v248 = (System_InvalidOperationException_o *)sub_CB6D70(v247);
      v249 = (System_String_o *)sub_CB6B30(&StringLiteral_3560);
      System.InvalidOperationException$$.ctor_27416484(v248, v249, nullptr);
      v250 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateProduction());
      sub_CB6C44(v248, v250);
    }
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v194);
    v195 = (*p_CS___8__locals1)->fields.o;
    if ( v195 == nullptr )
      sub_CB6D80(v194);
    v196 = System.String$$op_Equality(v195->fields.status, (System_String_o *)StringLiteral_9324, nullptr);
    if ( v196 )
      goto LABEL_209;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v196);
    v198 = (*p_CS___8__locals1)->fields.o;
    if ( v198 == nullptr )
      sub_CB6D80(v196);
    v199 = v198->fields.recipe;
    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v197);
    v196 = Cordon.Domain.ProductionRules$$NeedsBase(v199, nullptr);
    if ( v196 )
LABEL_209:
      v200 = 1;
    else
      v200 = 0;
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v196);
    v201 = (*p_CS___8__locals1)->fields.o;
    if ( v201 == nullptr )
      sub_CB6D80(v196);
    v202 = System.String$$op_Inequality(v201->fields.status, (System_String_o *)StringLiteral_7129, nullptr);
    v203 = *p_CS___8__locals1;
    if ( v202 )
    {
      if ( v203 == nullptr )
        sub_CB6D80(v202);
      v204 = v203->fields.o;
      if ( v204 == nullptr )
        sub_CB6D80(v202);
      v205 = v204->fields.equipment;
      if ( v205 == nullptr )
        sub_CB6D80(v202);
      v206 = v205->fields.items;
      if ( v206 == nullptr )
        sub_CB6D80(v202);
      if ( v206->fields._size != v200 )
      {
LABEL_332:
        v251 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v252 = (System_InvalidOperationException_o *)sub_CB6D70(v251);
        v253 = (System_String_o *)sub_CB6B30(&StringLiteral_4084);
        System.InvalidOperationException$$.ctor_27416484(v252, v253, nullptr);
        v254 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateProduction());
        sub_CB6C44(v252, v254);
      }
    }
    else if ( v203 == nullptr )
    {
      sub_CB6D80(v202);
    }
    v207 = v203->fields.o;
    if ( v207 == nullptr )
      sub_CB6D80(v202);
    v208 = System.String$$op_Equality(v207->fields.status, (System_String_o *)StringLiteral_7129, nullptr);
    v210 = *p_CS___8__locals1;
    if ( !v208 )
      goto LABEL_232;
    if ( v210 == nullptr )
      sub_CB6D80(v208);
    v211 = v210->fields.o;
    if ( v211 == nullptr )
      sub_CB6D80(v208);
    v208 = System.String$$op_Equality(v211->fields.recipe, (System_String_o *)StringLiteral_7997, nullptr);
    v210 = *p_CS___8__locals1;
    if ( v208 )
    {
      if ( v210 == nullptr )
        sub_CB6D80(v208);
      v212 = v210->fields.o;
      if ( v212 == nullptr )
        sub_CB6D80(v208);
      v213 = v212->fields.equipment;
      if ( v213 == nullptr )
        sub_CB6D80(v208);
      v214 = v213->fields.items;
      if ( v214 == nullptr )
        sub_CB6D80(v208);
      if ( v214->fields._size != 0 )
        goto LABEL_332;
    }
    else
    {
LABEL_232:
      if ( v210 == nullptr )
        sub_CB6D80(v208);
    }
    v215 = v210->fields.o;
    if ( v215 == nullptr )
      sub_CB6D80(v208);
    Cordon.Domain.GameWorld$$ValidateBag(v4, v215->fields.equipment, ids, 0.0, 0, 100, 500.0, v209);
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v216);
    v218 = (*p_CS___8__locals1)->fields.o;
    if ( v218 == nullptr )
      sub_CB6D80(v216);
    Cordon.Domain.GameWorld$$ValidateBag(v4, v218->fields.materials, ids, 0.0, 0, 100, 500.0, v217);
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v219);
    v221 = (*p_CS___8__locals1)->fields.o;
    if ( v221 == nullptr )
      sub_CB6D80(v219);
    Cordon.Domain.GameWorld$$ValidateBag(v4, v221->fields.warehouseMaterials, ids, 0.0, 0, 100, 500.0, v220);
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v222);
    v223 = (*p_CS___8__locals1)->fields.o;
    if ( v223 == nullptr )
      sub_CB6D80(v222);
    v224 = (System_Collections_Generic_List_object__o *)v223->fields.donations;
    if ( v224 == nullptr )
      sub_CB6D80(0);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v259,
      v224,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ProductionDonation>.GetEnumerator());
    v260 = v259;
    v259.fields._list = nullptr;
    *(_QWORD *)&v259.fields._index = &v260;
    while ( 1 )
    {
      v225 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(&v260, *v34);
      if ( !v225 )
        break;
      if ( v260.fields._current == nullptr )
        sub_CB6D80(v225);
      Cordon.Domain.GameWorld$$ValidateBag(
        v4,
        (Cordon_Domain_Bag_o *)v260.fields._current[1].monitor,
        ids,
        0.0,
        0,
        100,
        500.0,
        v226);
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v260,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<ProductionDonation>.Dispose());
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v261,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.Dispose());
}

