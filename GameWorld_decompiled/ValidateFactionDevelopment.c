// Function: ValidateFactionDevelopment
// Signature: private void ValidateFactionDevelopment(HashSet<string> ids) { }
// Resolved:  0x0101C5DC (via va)
// Source:    RVA 0x101C5DC, Offset 0x10185DC, VA 0x101C5DC

void Cordon.Domain.GameWorld$$ValidateFactionDevelopment(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v6; // w0
  long double v7; // q0
  Cordon_Domain_FactionRanks_c *v8; // x8
  int32_t v9; // w21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld_o *v11; // x22
  System_Collections_Generic_Dictionary_string__FactionDef__o *Factions; // x24
  Cordon_Domain_GameWorld_o *v13; // x23
  Cordon_Domain_WorldState_o *v14; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionExpansions; // x21
  System_Func_TSource__bool__o *v16; // x22
  long double v17; // q0
  Cordon_Domain_WorldState_o *v18; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  Cordon_Domain_GameWorld___c_c *v20; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1163_1; // x22
  Cordon_Domain_GameWorld___c_o *v23; // x23
  System_Func_Player__bool__o **p__9__1163_1; // x0
  Cordon_Domain_WorldState_o *v25; // x8
  System_Collections_Generic_List_WorkshopOrder__o *workshopOrders; // x21
  System_Func_TSource__bool__o *v27; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x0
  long double v29; // q0
  Cordon_Domain_GameWorld___c_c *v30; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v32; // x9
  System_Func_TSource__TKey__o *_9__1163_2; // x22
  Cordon_Domain_GameWorld___c_o *v34; // x23
  System_Func_WorkshopOrder__string__o **p__9__1163_2; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v36; // x0
  long double v37; // q0
  Cordon_Domain_GameWorld___c_c *v38; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v39; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v40; // x9
  System_Func_TSource__bool__o *_9__1163_3; // x22
  Cordon_Domain_GameWorld___c_o *v42; // x23
  System_Func_IGrouping_string__WorkshopOrder___bool__o **p__9__1163_3; // x0
  Cordon_Domain_WorldState_o *v44; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v45; // x21
  System_Func_TSource__bool__o *v46; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x0
  long double v48; // q0
  Cordon_Domain_GameWorld___c_c *v49; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v51; // x9
  System_Func_TSource__TKey__o *_9__1163_4; // x22
  Cordon_Domain_GameWorld___c_o *v53; // x23
  System_Func_WorkshopOrder__string__o **p__9__1163_4; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v55; // x0
  long double v56; // q0
  Cordon_Domain_GameWorld___c_c *v57; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v58; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v59; // x9
  System_Func_TSource__bool__o *_9__1163_5; // x22
  Cordon_Domain_GameWorld___c_o *v61; // x23
  System_Func_IGrouping_string__WorkshopOrder___bool__o **p__9__1163_5; // x0
  long double v63; // q0
  Cordon_Domain_WorldState_o *v64; // x8
  Cordon_Domain_GameWorld___c_c *v65; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v66; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v67; // x8
  System_Func_TSource__TKey__o *_9__1163_6; // x22
  Cordon_Domain_GameWorld___c_o *v69; // x23
  System_Func_WorkshopOrder__string__o **p__9__1163_6; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v71; // x0
  long double v72; // q0
  Cordon_Domain_GameWorld___c_c *v73; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v74; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v75; // x9
  System_Func_TSource__bool__o *_9__1163_7; // x22
  Cordon_Domain_GameWorld___c_o *v77; // x23
  System_Func_IGrouping_string__WorkshopOrder___bool__o **p__9__1163_7; // x0
  long double v79; // q0
  Cordon_Domain_WorldState_o *v80; // x8
  Cordon_Domain_GameWorld___c_c *v81; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v82; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v83; // x8
  System_Func_TSource__TKey__o *_9__1163_8; // x22
  Cordon_Domain_GameWorld___c_o *v85; // x23
  System_Func_WorkshopOrder__string__o **p__9__1163_8; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v87; // x0
  long double v88; // q0
  Cordon_Domain_GameWorld___c_c *v89; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v90; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v91; // x9
  System_Func_TSource__bool__o *_9__1163_9; // x22
  Cordon_Domain_GameWorld___c_o *v93; // x23
  System_Func_IGrouping_string__WorkshopOrder___bool__o **p__9__1163_9; // x0
  Cordon_Domain_WorldState_o *v95; // x8
  const MethodInfo_13EC89C **v96; // x22
  const MethodInfo_14A6308 **v97; // x28
  const MethodInfo_137D6EC **v98; // x27
  const MethodInfo_137ED28 **v99; // x24
  System_String_o **v100; // x26
  const MethodInfo_1309368 **v101; // x29
  Cordon_Domain_GameWorld_c **v102; // x23
  _BOOL8 v103; // x0
  Il2CppObject *current; // x25
  const MethodInfo *v105; // x2
  const MethodInfo *v106; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Catalog_o *v108; // x8
  System_Collections_Generic_Dictionary_object__object__o *v109; // x0
  _BOOL8 v110; // x0
  Cordon_Domain_Catalog_o *v111; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  long double v113; // q0
  Il2CppObject *v114; // x21
  System_String_array *v115; // x0
  unsigned int klass; // s10
  unsigned __int64 monitor; // d10
  unsigned int v118; // s10
  unsigned int klass_high; // s10
  float v120; // s0
  __int64 v121; // x0
  __int64 v122; // x21
  __int64 v123; // x1
  __int64 v124; // x0
  __int64 v125; // x1
  __int64 v126; // x0
  __int64 v127; // x1
  __int64 v128; // x0
  __int64 v129; // x1
  __int64 v130; // x0
  __int64 v131; // x1
  Il2CppClass *v132; // x8
  Il2CppObject *v133; // x21
  _BOOL8 v134; // x0
  _BOOL8 v135; // x0
  int v136; // w8
  Il2CppClass *v137; // x8
  System_Collections_Generic_List_object__o *v138; // x0
  Il2CppObject *v139; // x0
  _BOOL8 v140; // x0
  Il2CppClass *v141; // x8
  System_Collections_Generic_List_object__o *v142; // x0
  Il2CppObject *v143; // x0
  _BOOL8 v144; // x0
  Il2CppClass *v145; // x8
  System_Collections_Generic_List_object__o *v146; // x0
  Il2CppObject *v147; // x0
  Il2CppClass *v148; // x8
  System_Collections_Generic_List_object__o *v149; // x0
  Il2CppObject *v150; // x0
  _BOOL8 v151; // x0
  Il2CppClass *v152; // x8
  System_Collections_Generic_List_object__o *v153; // x0
  Il2CppObject *v154; // x21
  const MethodInfo *v155; // x5
  long double v156; // q0
  Cordon_Domain_GameWorld_c **v157; // x20
  const MethodInfo_1309368 **v158; // x23
  System_Collections_Generic_HashSet_string__o *v159; // x29
  System_String_o **v160; // x19
  const MethodInfo_137ED28 **v161; // x26
  const MethodInfo_137D6EC **v162; // x24
  const MethodInfo_14A6308 **v163; // x27
  const MethodInfo_13EC89C **v164; // x28
  System_String_o *v165; // x22
  int32_t v166; // w21
  int v167; // w22
  int v168; // w8
  Il2CppClass *v169; // x8
  const char *name; // x8
  __int64 v171; // x0
  System_InvalidOperationException_o *v172; // x19
  System_String_o *v173; // x0
  __int64 v174; // x0
  __int64 v175; // x0
  System_InvalidOperationException_o *v176; // x19
  System_String_o *v177; // x0
  __int64 v178; // x0
  __int64 v179; // x0
  System_InvalidOperationException_o *v180; // x19
  System_String_o *v181; // x0
  __int64 v182; // x0
  __int64 v183; // x0
  System_InvalidOperationException_o *v184; // x19
  System_String_o *v185; // x0
  __int64 v186; // x0
  __int64 v187; // x0
  System_InvalidOperationException_o *v188; // x19
  System_String_o *v189; // x0
  __int64 v190; // x0
  __int64 v191; // x0
  System_InvalidOperationException_o *v192; // x19
  System_String_o *v193; // x0
  __int64 v194; // x0
  __int64 v195; // x0
  System_InvalidOperationException_o *v196; // x19
  void *v197; // x0
  __int64 v198; // x0
  __int64 v199; // x0
  System_String_o *v200; // x0
  __int64 v201; // x0
  Cordon_Domain_GameWorld_o *v202; // [xsp+0h] [xbp-C0h]
  System_Collections_Generic_List_Enumerator_T__o v203; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v204; // [xsp+20h] [xbp-A0h] BYREF
  Il2CppObject *value; // [xsp+48h] [xbp-78h] BYREF

  v4 = this;
  if ( (byte_207726B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<string, WorkshopOrder>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>()_33213920);
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<WorkshopOrder, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<WorkshopOrder>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorkshopOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorkshopOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorkshopOrder>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<WorkshopOrder, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, WorkshopOrder>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateFactionDevelopment>b__1163_0()`);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.WorkshopActive());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_9406);
    sub_CB6B1C(&StringLiteral_10470);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9392);
    byte_207726B = 1;
  }
  State = v4->fields.State;
  memset(&v204, 0, sizeof(v204));
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_210;
  this = (Cordon_Domain_GameWorld_o *)State->fields.factionExpansions;
  if ( this == nullptr )
    goto LABEL_210;
  v6 = System.Collections.Generic.Dictionary<object, int>$$get_Count(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
  v8 = Cordon.Domain.FactionRanks_TypeInfo;
  v9 = v6;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v7);
    v8 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  this = (Cordon_Domain_GameWorld_o *)v8->static_fields->Structures;
  if ( this == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys()),
        (Catalog = v4->fields.Catalog) == nullptr)
    || (v11 = this,
        Factions = Catalog->fields.Factions,
        this = (Cordon_Domain_GameWorld_o *)sub_CB6D70(System.Func<string, bool>_TypeInfo),
        Factions == nullptr) )
  {
LABEL_210:
    sub_CB6D80(this);
  }
  v13 = this;
  System.Func<object, bool>$$.ctor(this, Factions, Factions->klass->vtable._25_ContainsKey.method, 0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>_19972364(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v11,
                                        (System_Func_TSource__bool__o *)v13,
                                        (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<string>()_33213920);
  if ( v9 != (_DWORD)this )
    goto LABEL_216;
  v14 = v4->fields.State;
  if ( v14 == nullptr )
    goto LABEL_210;
  factionExpansions = (System_Collections_Generic_IEnumerable_TSource__o *)v14->fields.factionExpansions;
  v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
  System.Func<KeyValuePair<object, int>, bool>$$.ctor(
    v16,
    v4,
    `Method$Cordon.Domain.GameWorld.<ValidateFactionDevelopment>b__1163_0()`,
    0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
                                        factionExpansions,
                                        v16,
                                        (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
LABEL_216:
    v198 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v196 = (System_InvalidOperationException_o *)sub_CB6D70(v198);
    v197 = &StringLiteral_3452;
    goto LABEL_218;
  }
  v18 = v4->fields.State;
  if ( v18 == nullptr )
    goto LABEL_210;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v18->fields.players;
  v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
    v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v20->static_fields;
  _9__1163_1 = (System_Func_TSource__bool__o *)static_fields->__9__1163_1;
  if ( _9__1163_1 == nullptr )
  {
    if ( *(&v20->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v17);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v23 = static_fields->__9;
    _9__1163_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1163_1,
      v23,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_1()`,
      0);
    p__9__1163_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1163_1;
    *p__9__1163_1 = (System_Func_Player__bool__o *)_9__1163_1;
    sub_CB6AC8(p__9__1163_1, _9__1163_1);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        players,
                                        _9__1163_1,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    v199 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v196 = (System_InvalidOperationException_o *)sub_CB6D70(v199);
    v197 = &StringLiteral_3631;
LABEL_218:
    v200 = (System_String_o *)sub_CB6B30(v197);
    System.InvalidOperationException$$.ctor_27416484(v196, v200, nullptr);
    v201 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionDevelopment());
    sub_CB6C44(v196, v201);
  }
  v25 = v4->fields.State;
  if ( v25 == nullptr )
    goto LABEL_210;
  if ( v25->fields.workshopVersion != 2 )
    goto LABEL_213;
  workshopOrders = v25->fields.workshopOrders;
  if ( workshopOrders == nullptr )
    goto LABEL_210;
  if ( workshopOrders->fields._size > 64 )
    goto LABEL_213;
  v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v27, 0, Method$Cordon.Domain.GameWorld.WorkshopActive(), 0);
  v28 = System.Linq.Enumerable$$Where<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)workshopOrders,
          v27,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<WorkshopOrder>());
  v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v31 = v28;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
    v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v32 = v30->static_fields;
  _9__1163_2 = (System_Func_TSource__TKey__o *)v32->__9__1163_2;
  if ( _9__1163_2 == nullptr )
  {
    if ( *(&v30->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v29);
      v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v34 = v32->__9;
    _9__1163_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<WorkshopOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1163_2,
      v34,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_2()`,
      0);
    p__9__1163_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1163_2;
    *p__9__1163_2 = (System_Func_WorkshopOrder__string__o *)_9__1163_2;
    sub_CB6AC8(p__9__1163_2, _9__1163_2);
  }
  v36 = System.Linq.Enumerable$$GroupBy<object, object>(
          v31,
          _9__1163_2,
          (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<WorkshopOrder, string>());
  v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v39 = (System_Collections_Generic_IEnumerable_TSource__o *)v36;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v37 = j_il2cpp_runtime_class_init(v37);
    v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v40 = v38->static_fields;
  _9__1163_3 = (System_Func_TSource__bool__o *)v40->__9__1163_3;
  if ( _9__1163_3 == nullptr )
  {
    if ( *(&v38->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v37);
      v40 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v42 = v40->__9;
    _9__1163_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, WorkshopOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1163_3,
      v42,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_3()`,
      0);
    p__9__1163_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1163_3;
    *p__9__1163_3 = (System_Func_IGrouping_string__WorkshopOrder___bool__o *)_9__1163_3;
    sub_CB6AC8(p__9__1163_3, _9__1163_3);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        v39,
                                        _9__1163_3,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, WorkshopOrder>>());
  if ( ((unsigned __int8)this & 1) != 0 )
    goto LABEL_213;
  v44 = v4->fields.State;
  if ( v44 == nullptr )
    goto LABEL_210;
  v45 = (System_Collections_Generic_IEnumerable_TSource__o *)v44->fields.workshopOrders;
  v46 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v46, 0, Method$Cordon.Domain.GameWorld.WorkshopActive(), 0);
  v47 = System.Linq.Enumerable$$Where<object>(
          v45,
          v46,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<WorkshopOrder>());
  v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v50 = v47;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v48 = j_il2cpp_runtime_class_init(v48);
    v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v51 = v49->static_fields;
  _9__1163_4 = (System_Func_TSource__TKey__o *)v51->__9__1163_4;
  if ( _9__1163_4 == nullptr )
  {
    if ( *(&v49->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v48);
      v51 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v53 = v51->__9;
    _9__1163_4 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<WorkshopOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1163_4,
      v53,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_4()`,
      0);
    p__9__1163_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1163_4;
    *p__9__1163_4 = (System_Func_WorkshopOrder__string__o *)_9__1163_4;
    sub_CB6AC8(p__9__1163_4, _9__1163_4);
  }
  v55 = System.Linq.Enumerable$$GroupBy<object, object>(
          v50,
          _9__1163_4,
          (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<WorkshopOrder, string>());
  v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v58 = (System_Collections_Generic_IEnumerable_TSource__o *)v55;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v56 = j_il2cpp_runtime_class_init(v56);
    v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v59 = v57->static_fields;
  _9__1163_5 = (System_Func_TSource__bool__o *)v59->__9__1163_5;
  if ( _9__1163_5 == nullptr )
  {
    if ( *(&v57->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v56);
      v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v61 = v59->__9;
    _9__1163_5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, WorkshopOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1163_5,
      v61,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_5()`,
      0);
    p__9__1163_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1163_5;
    *p__9__1163_5 = (System_Func_IGrouping_string__WorkshopOrder___bool__o *)_9__1163_5;
    sub_CB6AC8(p__9__1163_5, _9__1163_5);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        v58,
                                        _9__1163_5,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, WorkshopOrder>>());
  if ( ((unsigned __int8)this & 1) != 0 )
    goto LABEL_213;
  v64 = v4->fields.State;
  if ( v64 == nullptr )
    goto LABEL_210;
  v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v66 = (System_Collections_Generic_IEnumerable_TSource__o *)v64->fields.workshopOrders;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v63 = j_il2cpp_runtime_class_init(v63);
    v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v67 = v65->static_fields;
  _9__1163_6 = (System_Func_TSource__TKey__o *)v67->__9__1163_6;
  if ( _9__1163_6 == nullptr )
  {
    if ( *(&v65->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v63);
      v67 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v69 = v67->__9;
    _9__1163_6 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<WorkshopOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1163_6,
      v69,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_6()`,
      0);
    p__9__1163_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1163_6;
    *p__9__1163_6 = (System_Func_WorkshopOrder__string__o *)_9__1163_6;
    sub_CB6AC8(p__9__1163_6, _9__1163_6);
  }
  v71 = System.Linq.Enumerable$$GroupBy<object, object>(
          v66,
          _9__1163_6,
          (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<WorkshopOrder, string>());
  v73 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v74 = (System_Collections_Generic_IEnumerable_TSource__o *)v71;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v72 = j_il2cpp_runtime_class_init(v72);
    v73 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v75 = v73->static_fields;
  _9__1163_7 = (System_Func_TSource__bool__o *)v75->__9__1163_7;
  if ( _9__1163_7 == nullptr )
  {
    if ( *(&v73->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v72);
      v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v77 = v75->__9;
    _9__1163_7 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, WorkshopOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1163_7,
      v77,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_7()`,
      0);
    p__9__1163_7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1163_7;
    *p__9__1163_7 = (System_Func_IGrouping_string__WorkshopOrder___bool__o *)_9__1163_7;
    sub_CB6AC8(p__9__1163_7, _9__1163_7);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        v74,
                                        _9__1163_7,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, WorkshopOrder>>());
  if ( ((unsigned __int8)this & 1) != 0 )
    goto LABEL_213;
  v80 = v4->fields.State;
  if ( v80 == nullptr )
    goto LABEL_210;
  v81 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v82 = (System_Collections_Generic_IEnumerable_TSource__o *)v80->fields.workshopOrders;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v79 = j_il2cpp_runtime_class_init(v79);
    v81 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v83 = v81->static_fields;
  _9__1163_8 = (System_Func_TSource__TKey__o *)v83->__9__1163_8;
  if ( _9__1163_8 == nullptr )
  {
    if ( *(&v81->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v79);
      v83 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v85 = v83->__9;
    _9__1163_8 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<WorkshopOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1163_8,
      v85,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_8()`,
      0);
    p__9__1163_8 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1163_8;
    *p__9__1163_8 = (System_Func_WorkshopOrder__string__o *)_9__1163_8;
    sub_CB6AC8(p__9__1163_8, _9__1163_8);
  }
  v87 = System.Linq.Enumerable$$GroupBy<object, object>(
          v82,
          _9__1163_8,
          (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<WorkshopOrder, string>());
  v89 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v90 = (System_Collections_Generic_IEnumerable_TSource__o *)v87;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v88 = j_il2cpp_runtime_class_init(v88);
    v89 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v91 = v89->static_fields;
  _9__1163_9 = (System_Func_TSource__bool__o *)v91->__9__1163_9;
  if ( _9__1163_9 == nullptr )
  {
    if ( *(&v89->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v88);
      v91 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v93 = v91->__9;
    _9__1163_9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, WorkshopOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1163_9,
      v93,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionDevelopment>b__1163_9()`,
      0);
    p__9__1163_9 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1163_9;
    *p__9__1163_9 = (System_Func_IGrouping_string__WorkshopOrder___bool__o *)_9__1163_9;
    sub_CB6AC8(p__9__1163_9, _9__1163_9);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        v90,
                                        _9__1163_9,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, WorkshopOrder>>());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
LABEL_213:
    v195 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v196 = (System_InvalidOperationException_o *)sub_CB6D70(v195);
    v197 = &StringLiteral_3669;
    goto LABEL_218;
  }
  v95 = v4->fields.State;
  if ( v95 == nullptr )
    goto LABEL_210;
  this = (Cordon_Domain_GameWorld_o *)v95->fields.workshopOrders;
  if ( this == nullptr )
    goto LABEL_210;
  v96 = (const MethodInfo_13EC89C **)&Method$System.Collections.Generic.List.Enumerator<WorkshopOrder>.MoveNext();
  v97 = (const MethodInfo_14A6308 **)&Method$System.Collections.Generic.HashSet<string>.Add();
  v98 = (const MethodInfo_137D6EC **)&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey();
  v99 = (const MethodInfo_137ED28 **)&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue();
  v100 = (System_String_o **)&StringLiteral_9392;
  v101 = (const MethodInfo_1309368 **)&Method$System.Linq.Enumerable.Contains<string>();
  v102 = &Cordon.Domain.GameWorld_TypeInfo;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v203,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<WorkshopOrder>.GetEnumerator());
  v202 = v4;
  v204 = v203;
  v203.fields._list = nullptr;
  *(_QWORD *)&v203.fields._index = &v204;
  while ( 1 )
  {
    v103 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(&v204, *v96);
    if ( !v103 )
      break;
    current = v204.fields._current;
    if ( v204.fields._current == nullptr )
      sub_CB6D80(v103);
    if ( ids == nullptr )
      sub_CB6D80(v103);
    if ( !System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)v204.fields._current[1].klass,
            *v97) )
      goto LABEL_180;
    if ( Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[1].monitor, v105) == nullptr )
      goto LABEL_180;
    Player = Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[2].klass, v106);
    if ( Player == nullptr )
      goto LABEL_180;
    v108 = v4->fields.Catalog;
    if ( v108 == nullptr )
      sub_CB6D80(Player);
    v109 = (System_Collections_Generic_Dictionary_object__object__o *)v108->fields.Factions;
    if ( v109 == nullptr )
      sub_CB6D80(0);
    v110 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
             v109,
             (Il2CppObject *)current[4].monitor,
             *v98);
    if ( !v110 )
      goto LABEL_180;
    v111 = v4->fields.Catalog;
    if ( v111 == nullptr )
      sub_CB6D80(v110);
    Items = (System_Collections_Generic_Dictionary_object__object__o *)v111->fields.Items;
    if ( Items == nullptr )
      sub_CB6D80(0);
    if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            Items,
            (Il2CppObject *)current[3].klass,
            &value,
            *v99) )
      goto LABEL_180;
    if ( System.String$$op_Inequality((System_String_o *)current[3].monitor, *v100, nullptr) )
    {
      v114 = value;
      if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v113);
      v115 = Cordon.Domain.WorkshopRules$$Branches((Cordon_Domain_ItemDef_o *)v114, nullptr);
      if ( !System.Linq.Enumerable$$Contains<object>(
              (System_Collections_Generic_IEnumerable_TSource__o *)v115,
              (Il2CppObject *)current[3].monitor,
              *v101)
        && Cordon.Domain.ArmorUpgradeRules$$Node(
             (Cordon_Domain_ItemDef_o *)value,
             (System_String_o *)current[3].monitor,
             nullptr) == nullptr )
      {
        goto LABEL_180;
      }
    }
    if ( LODWORD(current[5].monitor) > 0xF4240
      || (unsigned int)(HIDWORD(current[5].monitor) - 5) < 0xFFFFFFFC
      || HIDWORD(current[5].klass) > 2 )
    {
      goto LABEL_180;
    }
    klass = (unsigned int)current[7].klass;
    if ( *(&(*v102)->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v113 = j_il2cpp_runtime_class_init(v113);
    if ( (unsigned __int8)(klass >> 23) == 255 )
      goto LABEL_180;
    LODWORD(v113) = current[7].klass;
    if ( *(float *)&v113 < 0.0 || *(float *)&v113 > 1.0 )
      goto LABEL_180;
    monitor = (unsigned __int64)current[6].monitor;
    if ( *(&(*v102)->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v113 = j_il2cpp_runtime_class_init(v113);
    if ( ((monitor >> 52) & 0x7FF) == 0x7FF )
      goto LABEL_180;
    v118 = (unsigned int)current[7].monitor;
    if ( *(&(*v102)->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v113 = j_il2cpp_runtime_class_init(v113);
    if ( (unsigned __int8)(v118 >> 23) == 255 )
      goto LABEL_180;
    LODWORD(v113) = current[7].monitor;
    if ( *(float *)&v113 < 25.0 || *(float *)&v113 > 300.0 )
      goto LABEL_180;
    klass_high = HIDWORD(current[7].klass);
    if ( *(&(*v102)->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v113);
    if ( (unsigned __int8)(klass_high >> 23) == 255 )
      goto LABEL_180;
    v120 = *((float *)&current[7].klass + 1);
    if ( v120 < 0.0 || v120 > *(float *)&current[7].monitor )
      goto LABEL_180;
    v121 = sub_CB6BC4(`string[]_TypeInfo`, 5);
    v122 = v121;
    if ( v121 == 0 )
      sub_CB6D80(0);
    if ( *(_DWORD *)(v121 + 24) == 0 )
      sub_CB6D88(v121);
    v123 = StringLiteral_9406;
    *(_QWORD *)(v121 + 32) = StringLiteral_9406;
    sub_CB6AC8(v121 + 32, v123);
    if ( (*(_DWORD *)(v122 + 24) & 0xFFFFFFFE) == 0 )
      sub_CB6D88(v124);
    v125 = StringLiteral_9032;
    *(_QWORD *)(v122 + 40) = StringLiteral_9032;
    sub_CB6AC8(v122 + 40, v125);
    if ( *(_DWORD *)(v122 + 24) <= 2u )
      sub_CB6D88(v126);
    v127 = StringLiteral_10470;
    *(_QWORD *)(v122 + 48) = StringLiteral_10470;
    sub_CB6AC8(v122 + 48, v127);
    if ( (*(_DWORD *)(v122 + 24) & 0xFFFFFFFC) == 0 )
      sub_CB6D88(v128);
    v129 = StringLiteral_9324;
    *(_QWORD *)(v122 + 56) = StringLiteral_9324;
    sub_CB6AC8(v122 + 56, v129);
    if ( *(_DWORD *)(v122 + 24) <= 4u )
      sub_CB6D88(v130);
    v131 = StringLiteral_7129;
    *(_QWORD *)(v122 + 64) = StringLiteral_7129;
    sub_CB6AC8(v122 + 64, v131);
    if ( !System.Linq.Enumerable$$Contains<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)v122,
            (Il2CppObject *)current[4].klass,
            *v101)
      || (v132 = current[8].klass) == nullptr
      || HIDWORD(v132->_1.namespaze) != 1
      || *(float *)&v132->_1.namespaze != 500.0 )
    {
LABEL_180:
      v171 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v172 = (System_InvalidOperationException_o *)sub_CB6D70(v171);
      v173 = (System_String_o *)sub_CB6B30(&StringLiteral_3668);
      System.InvalidOperationException$$.ctor_27416484(v172, v173, nullptr);
      v174 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionDevelopment());
      sub_CB6C44(v172, v174);
    }
    if ( System.String$$op_Equality((System_String_o *)current[4].klass, (System_String_o *)StringLiteral_9406, nullptr) )
    {
      if ( LOBYTE(current[5].klass) == 0 || LODWORD(current[5].monitor) != 0 )
      {
        v179 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v180 = (System_InvalidOperationException_o *)sub_CB6D70(v179);
        v181 = (System_String_o *)sub_CB6B30(&StringLiteral_3432);
        System.InvalidOperationException$$.ctor_27416484(v180, v181, nullptr);
        v182 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionDevelopment());
        sub_CB6C44(v180, v182);
      }
      v133 = current + 5;
LABEL_136:
      if ( System.String$$op_Equality(
             (System_String_o *)current[2].klass,
             (System_String_o *)current[1].monitor,
             nullptr) )
      {
        v183 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v184 = (System_InvalidOperationException_o *)sub_CB6D70(v183);
        v185 = (System_String_o *)sub_CB6B30(&StringLiteral_3433);
        System.InvalidOperationException$$.ctor_27416484(v184, v185, nullptr);
        v186 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionDevelopment());
        sub_CB6C44(v184, v186);
      }
      goto LABEL_137;
    }
    v133 = current + 5;
    if ( LOBYTE(current[5].klass) != 0 )
      goto LABEL_136;
LABEL_137:
    v134 = System.String$$op_Equality(
             (System_String_o *)current[4].klass,
             (System_String_o *)StringLiteral_9032,
             nullptr);
    if ( v134 && LOBYTE(v133->klass) == 0 )
    {
      if ( LODWORD(current[6].klass) != 0 )
        goto LABEL_212;
      v169 = current[8].klass;
      if ( v169 == nullptr )
        sub_CB6D80(v134);
      name = v169->_1.name;
      if ( name == nullptr )
        sub_CB6D80(v134);
      if ( *((_DWORD *)name + 6) != 0 )
      {
LABEL_212:
        v191 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v192 = (System_InvalidOperationException_o *)sub_CB6D70(v191);
        v193 = (System_String_o *)sub_CB6B30(&StringLiteral_3570);
        System.InvalidOperationException$$.ctor_27416484(v192, v193, nullptr);
        v194 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionDevelopment());
        sub_CB6C44(v192, v194);
      }
    }
    else
    {
      v135 = System.String$$op_Equality(
               (System_String_o *)current[4].klass,
               (System_String_o *)StringLiteral_10470,
               nullptr);
      if ( v135 )
      {
        v136 = (int)current[6].klass;
LABEL_141:
        if ( v136 != LODWORD(current[5].monitor) )
          goto LABEL_181;
        goto LABEL_146;
      }
      v135 = System.String$$op_Equality(
               (System_String_o *)current[4].klass,
               (System_String_o *)StringLiteral_9406,
               nullptr);
      if ( !v135 )
      {
        v135 = System.String$$op_Equality(
                 (System_String_o *)current[4].klass,
                 (System_String_o *)StringLiteral_9032,
                 nullptr);
        if ( !v135 )
        {
          v136 = (int)current[6].klass;
          if ( v136 == 0 )
            goto LABEL_146;
          goto LABEL_141;
        }
      }
      if ( LODWORD(current[6].klass) != 0 )
        goto LABEL_181;
LABEL_146:
      v137 = current[8].klass;
      if ( v137 == nullptr )
        sub_CB6D80(v135);
      v138 = (System_Collections_Generic_List_object__o *)v137->_1.name;
      if ( v138 == nullptr )
        sub_CB6D80(0);
      if ( v138->fields._size != 1 )
        goto LABEL_181;
      v139 = System.Collections.Generic.List<object>$$get_Item(
               v138,
               0,
               (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
      if ( v139 == nullptr )
        sub_CB6D80(0);
      v140 = System.String$$op_Inequality(
               (System_String_o *)v139[1].klass,
               (System_String_o *)current[2].monitor,
               nullptr);
      if ( v140 )
        goto LABEL_181;
      v141 = current[8].klass;
      if ( v141 == nullptr )
        sub_CB6D80(v140);
      v142 = (System_Collections_Generic_List_object__o *)v141->_1.name;
      if ( v142 == nullptr )
        sub_CB6D80(0);
      v143 = System.Collections.Generic.List<object>$$get_Item(
               v142,
               0,
               (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
      if ( v143 == nullptr )
        sub_CB6D80(0);
      v144 = System.String$$op_Inequality(
               (System_String_o *)v143[1].monitor,
               (System_String_o *)current[3].klass,
               nullptr);
      if ( v144 )
        goto LABEL_181;
      v145 = current[8].klass;
      if ( v145 == nullptr )
        sub_CB6D80(v144);
      v146 = (System_Collections_Generic_List_object__o *)v145->_1.name;
      if ( v146 == nullptr )
        sub_CB6D80(0);
      v147 = System.Collections.Generic.List<object>$$get_Item(
               v146,
               0,
               (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
      if ( v147 == nullptr )
        sub_CB6D80(0);
      if ( LODWORD(v147[2].klass) != 1 )
        goto LABEL_181;
      v148 = current[8].klass;
      if ( v148 == nullptr )
        sub_CB6D80(v147);
      v149 = (System_Collections_Generic_List_object__o *)v148->_1.name;
      if ( v149 == nullptr )
        sub_CB6D80(0);
      v150 = System.Collections.Generic.List<object>$$get_Item(
               v149,
               0,
               (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
      if ( v150 == nullptr )
        sub_CB6D80(0);
      if ( System.String$$op_Inequality((System_String_o *)v150[5].klass, (System_String_o *)StringLiteral_1, nullptr)
        || (v151 = System.String$$op_Equality(
                     (System_String_o *)current[4].klass,
                     (System_String_o *)StringLiteral_9324,
                     nullptr))
        && *((float *)&current[7].klass + 1) != 0.0 )
      {
LABEL_181:
        v175 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v176 = (System_InvalidOperationException_o *)sub_CB6D70(v175);
        v177 = (System_String_o *)sub_CB6B30(&StringLiteral_3392);
        System.InvalidOperationException$$.ctor_27416484(v176, v177, nullptr);
        v178 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionDevelopment());
        sub_CB6C44(v176, v178);
      }
      v152 = current[8].klass;
      if ( v152 == nullptr )
        sub_CB6D80(v151);
      v153 = (System_Collections_Generic_List_object__o *)v152->_1.name;
      if ( v153 == nullptr )
        sub_CB6D80(0);
      v154 = System.Collections.Generic.List<object>$$get_Item(
               v153,
               0,
               (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
      if ( System.String$$op_Inequality((System_String_o *)current[3].monitor, *v100, nullptr) )
      {
        v157 = v102;
        v158 = v101;
        v159 = ids;
        v160 = v100;
        v161 = v99;
        v162 = v98;
        v163 = v97;
        v164 = v96;
        v165 = (System_String_o *)current[3].monitor;
        if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v156);
        v166 = Cordon.Domain.WorkshopRules$$Level((Cordon_Domain_Stack_o *)v154, v165, nullptr);
        v167 = HIDWORD(current[5].klass);
        v168 = v167
             + System.String$$op_Equality(
                 (System_String_o *)current[4].klass,
                 (System_String_o *)StringLiteral_9324,
                 nullptr);
        v96 = v164;
        v97 = v163;
        v98 = v162;
        v99 = v161;
        v100 = v160;
        ids = v159;
        v101 = v158;
        v102 = v157;
        v4 = v202;
        if ( v166 != v168 )
        {
          v187 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v188 = (System_InvalidOperationException_o *)sub_CB6D70(v187);
          v189 = (System_String_o *)sub_CB6B30(&StringLiteral_3667);
          System.InvalidOperationException$$.ctor_27416484(v188, v189, nullptr);
          v190 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionDevelopment());
          sub_CB6C44(v188, v190);
        }
      }
      Cordon.Domain.GameWorld$$ValidateBag(v4, (Cordon_Domain_Bag_o *)current[8].klass, ids, 0.0, 0, 100, 500.0, v155);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v204,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<WorkshopOrder>.Dispose());
}

