// Function: ValidateServiceMarket
// Signature: private void ValidateServiceMarket(HashSet<string> ids) { }
// Resolved:  0x010156FC (via va)
// Source:    RVA 0x10156FC, Offset 0x10116FC, VA 0x10156FC

void Cordon.Domain.GameWorld$$ValidateServiceMarket(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionServiceOrders; // x0
  System_Collections_Generic_List_FactionServiceReceipt__o *factionServiceReceipts; // x9
  Cordon_Domain_GameWorld___c__DisplayClass779_0_o *v8; // x21
  __int64 v9; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_GameWorld___c__DisplayClass779_0_Fields *p_fields; // x22
  _BOOL8 IsNullOrEmpty; // x0
  System_String_o *id; // x0
  _BOOL8 v14; // x0
  _BOOL8 v15; // x0
  const MethodInfo *v16; // x2
  _BOOL8 v17; // x0
  const MethodInfo *v18; // x2
  _BOOL8 v19; // x0
  _BOOL8 v20; // x0
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_Dictionary_object__object__o *Quests; // x0
  _BOOL8 v23; // x0
  _BOOL8 v24; // x0
  long double v25; // q0
  Il2CppObject *v26; // x23
  int32_t basePrice; // w24
  _BOOL8 valid; // x0
  long double v29; // q0
  Cordon_Domain_FactionServiceOrder_o *o; // x8
  __int64 createdUtc; // x9
  int escrow; // w24
  int32_t v33; // w23
  __int64 v34; // x0
  _BOOL8 v35; // x0
  const MethodInfo *v36; // x1
  long double v37; // q0
  System_Collections_Generic_IEnumerable_ServiceFinding__o *findings; // x23
  _BOOL8 v39; // x0
  _BOOL8 v40; // x0
  const MethodInfo *v41; // x2
  Cordon_Domain_FactionServiceOrder_o *v42; // x8
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v44; // x23
  _BOOL8 v45; // x0
  long double v46; // q0
  Cordon_Domain_FactionServiceOrder_o *v47; // x8
  int32_t payout; // w9
  int32_t v49; // w22
  int32_t v50; // w24
  System_Collections_Generic_IEnumerable_TSource__o *v51; // x22
  System_Func_TSource__bool__o *v52; // x23
  _BOOL8 v53; // x0
  Cordon_Domain_FactionServiceOrder_o *v54; // x8
  System_Collections_Generic_List_ServiceFinding__o *v55; // x9
  _BOOL8 v56; // x0
  long double v57; // q0
  Cordon_Domain_FactionServiceOrder_o *v58; // x8
  int32_t v59; // w21
  int32_t v60; // w22
  __int64 v61; // x0
  System_InvalidOperationException_o *v62; // x20
  System_String_o *v63; // x0
  __int64 v64; // x0
  long double v65; // q0
  Cordon_Domain_WorldState_o *v66; // x8
  Cordon_Domain_GameWorld___c_c *v67; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v68; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__779_2; // x21
  Cordon_Domain_GameWorld___c_o *v71; // x22
  System_Func_FactionServiceOrder__string__o **p__9__779_2; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v73; // x0
  long double v74; // q0
  Cordon_Domain_GameWorld___c_c *v75; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v76; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v77; // x9
  System_Func_TSource__bool__o *_9__779_3; // x21
  Cordon_Domain_GameWorld___c_o *v79; // x22
  System_Func_IGrouping_string__FactionServiceOrder___bool__o **p__9__779_3; // x0
  long double v81; // q0
  Cordon_Domain_WorldState_o *v82; // x8
  Cordon_Domain_GameWorld___c_c *v83; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v84; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v85; // x8
  System_Func_TSource__bool__o *_9__779_4; // x21
  Cordon_Domain_GameWorld___c_o *v87; // x22
  System_Func_FactionServiceOrder__bool__o **p__9__779_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v89; // x0
  long double v90; // q0
  Cordon_Domain_GameWorld___c_c *v91; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v92; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v93; // x9
  System_Func_TSource__TKey__o *_9__779_5; // x21
  Cordon_Domain_GameWorld___c_o *v95; // x22
  System_Func_FactionServiceOrder__string__o **p__9__779_5; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v97; // x0
  long double v98; // q0
  Cordon_Domain_GameWorld___c_c *v99; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v100; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v101; // x9
  System_Func_TSource__bool__o *_9__779_6; // x21
  Cordon_Domain_GameWorld___c_o *v103; // x22
  System_Func_IGrouping_string__FactionServiceOrder___bool__o **p__9__779_6; // x0
  Cordon_Domain_WorldState_o *v105; // x8
  _BOOL8 v106; // x0
  long double v107; // q0
  Il2CppObject *v108; // x20
  Cordon_Domain_GameWorld___c_c *v109; // x0
  Il2CppClass *klass; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v111; // x8
  System_Func_TSource__bool__o *_9__779_9; // x25
  Cordon_Domain_GameWorld___c_o *v113; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v114; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v115; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v116; // x24
  System_Collections_Generic_IEnumerable_TSource__c *v117; // x8
  __int64 v118; // x9
  int32_t *p_offset; // x10
  __int64 v120; // x0
  Cordon_Domain_FactionServiceOrder_o *v121; // x0
  Cordon_Domain_FactionServiceOrder_o *v122; // x24
  Cordon_Domain_FactionServiceOrder_c *v123; // x8
  __int64 v124; // x9
  int *v125; // x10
  __int64 v126; // x0
  __int64 v127; // x0
  Cordon_Domain_FactionServiceOrder_o *v128; // x24
  Cordon_Domain_FactionServiceOrder_c *v129; // x8
  __int64 v130; // x9
  int *v131; // x10
  __int64 v132; // x0
  __int64 v133; // x0
  Cordon_Domain_QuestProgress_o *v134; // x24
  const MethodInfo *v135; // x3
  Cordon_Domain_FactionServiceOrder_o *v136; // x24
  Cordon_Domain_FactionServiceOrder_c *v137; // x8
  __int64 v138; // x9
  int *v139; // x10
  __int64 v140; // x0
  __int64 v141; // x0
  System_InvalidOperationException_o *v142; // x20
  System_String_o *v143; // x0
  __int64 v144; // x0
  System_Collections_Generic_List_T__o *list; // x20
  System_Collections_Generic_HashSet_T__o *v146; // x20
  Cordon_Domain_WorldState_o *v147; // x8
  Il2CppObject *v148; // x22
  System_String_o *v149; // x0
  _BOOL8 v150; // x0
  const MethodInfo *v151; // x2
  const MethodInfo *v152; // x2
  _BOOL8 v153; // x0
  Cordon_Domain_Catalog_o *v154; // x8
  System_Collections_Generic_Dictionary_object__object__o *v155; // x0
  long double v156; // q0
  Il2CppObject *v157; // x21
  _BOOL8 v158; // x0
  long double v159; // q0
  int32_t v160; // w23
  Il2CppObject *v161; // x21
  long double v162; // q0
  int32_t v163; // w23
  Il2CppObject *v164; // x21
  int32_t v165; // w0
  const MethodInfo *v166; // x1
  long double v167; // q0
  System_Collections_Generic_IEnumerable_ServiceFinding__o *v168; // x21
  __int64 v169; // x0
  System_InvalidOperationException_o *v170; // x19
  System_String_o *v171; // x0
  __int64 v172; // x0
  __int64 v173; // x0
  System_InvalidOperationException_o *v174; // x20
  System_String_o *v175; // x0
  __int64 v176; // x0
  __int64 v177; // x0
  System_InvalidOperationException_o *v178; // x20
  System_String_o *v179; // x0
  __int64 v180; // x0
  __int64 v181; // x0
  System_InvalidOperationException_o *v182; // x19
  void *v183; // x0
  __int64 v184; // x0
  System_String_o *v185; // x0
  __int64 v186; // x0
  System_Collections_Generic_List_Enumerator_T__o v187; // [xsp+10h] [xbp-E0h] BYREF
  Il2CppObject *v188; // [xsp+28h] [xbp-C8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v189; // [xsp+30h] [xbp-C0h] BYREF
  Cordon_Domain_FactionServiceOrder_o *v190; // [xsp+48h] [xbp-A8h]
  System_Collections_Generic_List_Enumerator_T__o v191; // [xsp+50h] [xbp-A0h] BYREF
  Il2CppObject *value; // [xsp+68h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v193; // [xsp+70h] [xbp-80h] BYREF

  v4 = this;
  if ( (byte_2077158 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<string, FactionServiceOrder>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<QuestProgress>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<FactionServiceOrder, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionServiceOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<QuestProgress>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionServiceReceipt>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionServiceReceipt>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionServiceReceipt>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionServiceMarketRules_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, string>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<QuestProgress, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, FactionServiceOrder>, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor());
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<QuestProgress>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<QuestProgress>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceReceipt>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ServiceFinding>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceReceipt>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass779_0.<ValidateServiceMarket>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass779_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_9054);
    sub_CB6B1C(&StringLiteral_9624);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077158 = 1;
  }
  State = v4->fields.State;
  memset(&v193, 0, sizeof(v193));
  value = nullptr;
  memset(&v191, 0, sizeof(v191));
  v190 = nullptr;
  memset(&v189, 0, sizeof(v189));
  v188 = nullptr;
  if ( State == nullptr )
    goto LABEL_235;
  factionServiceOrders = (System_Collections_Generic_List_object__o *)State->fields.factionServiceOrders;
  if ( factionServiceOrders == nullptr
    || (factionServiceReceipts = State->fields.factionServiceReceipts) == nullptr
    || factionServiceOrders->fields._size > 48
    || factionServiceReceipts->fields._size > 48
    || State->fields.factionServiceTotalCompleted > 0xE8D4A51000uLL
    || State->fields.factionServiceTotalPaid >= 0xE8D4A51001uLL )
  {
    v181 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v182 = (System_InvalidOperationException_o *)sub_CB6D70(v181);
    v183 = &StringLiteral_3616;
    goto LABEL_238;
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v187,
    factionServiceOrders,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionServiceOrder>.GetEnumerator());
  v193 = v187;
  v187.fields._list = nullptr;
  *(_QWORD *)&v187.fields._index = &v193;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v193,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.MoveNext()) )
  {
    v8 = (Cordon_Domain_GameWorld___c__DisplayClass779_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass779_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass779_0$$.ctor`(v8, nullptr);
    if ( v8 == nullptr )
      sub_CB6D80(v9);
    current = v193.fields._current;
    v8->fields.o = (Cordon_Domain_FactionServiceOrder_o *)v193.fields._current;
    p_fields = &v8->fields;
    sub_CB6AC8(&v8->fields, current);
    if ( v8->fields.o == nullptr )
      goto LABEL_199;
    IsNullOrEmpty = System.String$$IsNullOrEmpty(v8->fields.o->fields.id, nullptr);
    if ( IsNullOrEmpty )
      goto LABEL_199;
    if ( p_fields->o == nullptr )
      sub_CB6D80(IsNullOrEmpty);
    id = p_fields->o->fields.id;
    if ( id == nullptr )
      sub_CB6D80(0);
    v14 = System.String$$StartsWith_26007228(id, (System_String_o *)StringLiteral_9624, 4, nullptr);
    if ( !v14 )
      goto LABEL_199;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v14);
    if ( ids == nullptr )
      sub_CB6D80(v14);
    v15 = System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)p_fields->o->fields.id,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    if ( !v15 )
      goto LABEL_199;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v15);
    v17 = `Cordon.Domain.GameWorld$$<ValidateServiceMarket>g__Faction|779_1`(v4, p_fields->o->fields.customer, v16);
    if ( !v17 )
      goto LABEL_199;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v17);
    v19 = `Cordon.Domain.GameWorld$$<ValidateServiceMarket>g__Faction|779_1`(v4, p_fields->o->fields.provider, v18);
    if ( !v19 )
      goto LABEL_199;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v19);
    v20 = System.String$$op_Equality(p_fields->o->fields.provider, p_fields->o->fields.customer, nullptr);
    if ( v20 )
      goto LABEL_199;
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v20);
    if ( p_fields->o == nullptr )
      sub_CB6D80(v20);
    Quests = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Quests;
    if ( Quests == nullptr )
      sub_CB6D80(0);
    v23 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            Quests,
            (Il2CppObject *)p_fields->o->fields.questId,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    if ( !v23 )
      goto LABEL_199;
    if ( value == nullptr )
      sub_CB6D80(v23);
    if ( p_fields->o == nullptr )
      sub_CB6D80(v23);
    v24 = System.String$$op_Inequality((System_String_o *)value[4].klass, p_fields->o->fields.provider, nullptr);
    if ( v24 )
      goto LABEL_199;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v24);
    v26 = value;
    basePrice = p_fields->o->fields.basePrice;
    if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v25);
    valid = Cordon.Domain.FactionServiceMarketRules$$ValidPrice((Cordon_Domain_QuestDef_o *)v26, basePrice, nullptr);
    if ( !valid )
      goto LABEL_199;
    o = p_fields->o;
    if ( p_fields->o == nullptr )
      sub_CB6D80(valid);
    createdUtc = o->fields.createdUtc;
    if ( createdUtc < 1 )
      goto LABEL_199;
    if ( o->fields.expiresUtc - createdUtc != 86400 )
      goto LABEL_199;
    escrow = o->fields.escrow;
    if ( escrow < 1 )
      goto LABEL_199;
    v33 = o->fields.basePrice;
    if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v29);
    v34 = Cordon.Domain.FactionServiceMarketRules$$Reserve(v33, nullptr);
    if ( escrow > (int)v34 )
      goto LABEL_199;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v34);
    v35 = System.String$$op_Inequality(p_fields->o->fields.status, (System_String_o *)StringLiteral_9054, nullptr);
    if ( v35 )
    {
      if ( p_fields->o == nullptr )
        sub_CB6D80(v35);
      v35 = System.String$$op_Inequality(p_fields->o->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
      if ( v35 )
      {
        if ( p_fields->o == nullptr )
          sub_CB6D80(v35);
        v35 = System.String$$op_Inequality(p_fields->o->fields.status, (System_String_o *)StringLiteral_9347, nullptr);
        if ( v35 )
          goto LABEL_199;
      }
    }
    if ( p_fields->o == nullptr )
      sub_CB6D80(v35);
    findings = (System_Collections_Generic_IEnumerable_ServiceFinding__o *)p_fields->o->fields.findings;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v37);
    v39 = `Cordon.Domain.GameWorld$$<ValidateServiceMarket>g__Findings|779_0`(findings, v36);
    if ( !v39 )
    {
LABEL_199:
      v173 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v174 = (System_InvalidOperationException_o *)sub_CB6D70(v173);
      v175 = (System_String_o *)sub_CB6B30(&StringLiteral_3617);
      System.InvalidOperationException$$.ctor_27416484(v174, v175, nullptr);
      v176 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateServiceMarket());
      sub_CB6C44(v174, v176);
    }
    if ( p_fields->o == nullptr )
      sub_CB6D80(v39);
    v40 = System.String$$op_Equality(p_fields->o->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
    v42 = p_fields->o;
    if ( v40 )
    {
      if ( v42 == nullptr )
        sub_CB6D80(v40);
      Player = Cordon.Domain.GameWorld$$FindPlayer(v4, v42->fields.worker, v41);
      v44 = Player;
      if ( Player == nullptr )
        goto LABEL_200;
      if ( p_fields->o == nullptr )
        sub_CB6D80(Player);
      v45 = System.String$$op_Inequality(Player->fields.faction, p_fields->o->fields.provider, nullptr);
      if ( v45 )
        goto LABEL_200;
      v47 = p_fields->o;
      if ( p_fields->o == nullptr )
        sub_CB6D80(v45);
      payout = v47->fields.payout;
      v49 = v47->fields.basePrice;
      if ( payout < v49 )
        goto LABEL_200;
      v50 = v47->fields.escrow;
      if ( payout > v50 )
        goto LABEL_200;
      if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v46);
      if ( v50 != Cordon.Domain.FactionServiceMarketRules$$Reserve(v49, nullptr)
        || (v51 = (System_Collections_Generic_IEnumerable_TSource__o *)v44->fields.quests,
            v52 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo),
            System.Func<object, bool>$$.ctor(
              v52,
              v8,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass779_0.<ValidateServiceMarket>b__8()`,
              0),
            System.Linq.Enumerable$$Count<object>_19972364(
              v51,
              v52,
              (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<QuestProgress>()) != 1) )
      {
LABEL_200:
        v177 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v178 = (System_InvalidOperationException_o *)sub_CB6D70(v177);
        v179 = (System_String_o *)sub_CB6B30(&StringLiteral_3351);
        System.InvalidOperationException$$.ctor_27416484(v178, v179, nullptr);
        v180 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateServiceMarket());
        sub_CB6C44(v178, v180);
      }
    }
    else
    {
      if ( v42 == nullptr )
        sub_CB6D80(v40);
      v53 = System.String$$op_Inequality(v42->fields.worker, (System_String_o *)StringLiteral_1, nullptr);
      if ( v53 )
        goto LABEL_80;
      v54 = p_fields->o;
      if ( p_fields->o == nullptr )
        sub_CB6D80(v53);
      if ( v54->fields.payout != 0 )
        goto LABEL_80;
      v55 = v54->fields.findings;
      if ( v55 == nullptr )
        sub_CB6D80(v53);
      if ( v55->fields._size != 0 )
        goto LABEL_80;
      v56 = System.String$$op_Equality(v54->fields.status, (System_String_o *)StringLiteral_9054, nullptr);
      if ( v56 )
      {
        v58 = p_fields->o;
        if ( p_fields->o == nullptr )
          sub_CB6D80(v56);
        v59 = v58->fields.basePrice;
        v60 = v58->fields.escrow;
        if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v57);
        if ( v60 != Cordon.Domain.FactionServiceMarketRules$$Reserve(v59, nullptr) )
        {
LABEL_80:
          v61 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v62 = (System_InvalidOperationException_o *)sub_CB6D70(v61);
          v63 = (System_String_o *)sub_CB6B30(&StringLiteral_3489);
          System.InvalidOperationException$$.ctor_27416484(v62, v63, nullptr);
          v64 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateServiceMarket());
          sub_CB6C44(v62, v64);
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v193,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.Dispose());
  v66 = v4->fields.State;
  if ( v66 == nullptr )
    goto LABEL_235;
  v67 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v68 = (System_Collections_Generic_IEnumerable_TSource__o *)v66->fields.factionServiceOrders;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v65 = j_il2cpp_runtime_class_init(v65);
    v67 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v67->static_fields;
  _9__779_2 = (System_Func_TSource__TKey__o *)static_fields->__9__779_2;
  if ( _9__779_2 == nullptr )
  {
    if ( *(&v67->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v65);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v71 = static_fields->__9;
    _9__779_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<FactionServiceOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__779_2,
      v71,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_2()`,
      0);
    p__9__779_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__779_2;
    *p__9__779_2 = (System_Func_FactionServiceOrder__string__o *)_9__779_2;
    sub_CB6AC8(p__9__779_2, _9__779_2);
  }
  v73 = System.Linq.Enumerable$$GroupBy<object, object>(
          v68,
          _9__779_2,
          (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<FactionServiceOrder, string>());
  v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v76 = (System_Collections_Generic_IEnumerable_TSource__o *)v73;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v74 = j_il2cpp_runtime_class_init(v74);
    v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v77 = v75->static_fields;
  _9__779_3 = (System_Func_TSource__bool__o *)v77->__9__779_3;
  if ( _9__779_3 == nullptr )
  {
    if ( *(&v75->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v74);
      v77 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v79 = v77->__9;
    _9__779_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, FactionServiceOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__779_3,
      v79,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_3()`,
      0);
    p__9__779_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__779_3;
    *p__9__779_3 = (System_Func_IGrouping_string__FactionServiceOrder___bool__o *)_9__779_3;
    sub_CB6AC8(p__9__779_3, _9__779_3);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        v76,
                                        _9__779_3,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, FactionServiceOrder>>());
  if ( ((unsigned __int8)this & 1) != 0 )
    goto LABEL_237;
  v82 = v4->fields.State;
  if ( v82 == nullptr )
    goto LABEL_235;
  v83 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v84 = (System_Collections_Generic_IEnumerable_TSource__o *)v82->fields.factionServiceOrders;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v81 = j_il2cpp_runtime_class_init(v81);
    v83 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v85 = v83->static_fields;
  _9__779_4 = (System_Func_TSource__bool__o *)v85->__9__779_4;
  if ( _9__779_4 == nullptr )
  {
    if ( *(&v83->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v81);
      v85 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v87 = v85->__9;
    _9__779_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__779_4,
      v87,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_4()`,
      0);
    p__9__779_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__779_4;
    *p__9__779_4 = (System_Func_FactionServiceOrder__bool__o *)_9__779_4;
    sub_CB6AC8(p__9__779_4, _9__779_4);
  }
  v89 = System.Linq.Enumerable$$Where<object>(
          v84,
          _9__779_4,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionServiceOrder>());
  v91 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v92 = v89;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v90 = j_il2cpp_runtime_class_init(v90);
    v91 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v93 = v91->static_fields;
  _9__779_5 = (System_Func_TSource__TKey__o *)v93->__9__779_5;
  if ( _9__779_5 == nullptr )
  {
    if ( *(&v91->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v90);
      v93 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v95 = v93->__9;
    _9__779_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<FactionServiceOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__779_5,
      v95,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_5()`,
      0);
    p__9__779_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__779_5;
    *p__9__779_5 = (System_Func_FactionServiceOrder__string__o *)_9__779_5;
    sub_CB6AC8(p__9__779_5, _9__779_5);
  }
  v97 = System.Linq.Enumerable$$GroupBy<object, object>(
          v92,
          _9__779_5,
          (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<FactionServiceOrder, string>());
  v99 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v100 = (System_Collections_Generic_IEnumerable_TSource__o *)v97;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v98 = j_il2cpp_runtime_class_init(v98);
    v99 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v101 = v99->static_fields;
  _9__779_6 = (System_Func_TSource__bool__o *)v101->__9__779_6;
  if ( _9__779_6 == nullptr )
  {
    if ( *(&v99->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v98);
      v101 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v103 = v101->__9;
    _9__779_6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, FactionServiceOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__779_6,
      v103,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_6()`,
      0);
    p__9__779_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__779_6;
    *p__9__779_6 = (System_Func_IGrouping_string__FactionServiceOrder___bool__o *)_9__779_6;
    sub_CB6AC8(p__9__779_6, _9__779_6);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        v100,
                                        _9__779_6,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, FactionServiceOrder>>());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
LABEL_237:
    v184 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v182 = (System_InvalidOperationException_o *)sub_CB6D70(v184);
    v183 = &StringLiteral_4894;
LABEL_238:
    v185 = (System_String_o *)sub_CB6B30(v183);
    System.InvalidOperationException$$.ctor_27416484(v182, v185, nullptr);
    v186 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateServiceMarket());
    sub_CB6C44(v182, v186);
  }
  v105 = v4->fields.State;
  if ( v105 == nullptr )
    goto LABEL_235;
  this = (Cordon_Domain_GameWorld_o *)v105->fields.players;
  if ( this == nullptr )
    goto LABEL_235;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v187,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v191 = v187;
  v187.fields._list = nullptr;
  *(_QWORD *)&v187.fields._index = &v191;
  while ( 1 )
  {
    v106 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v191,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v106 )
      break;
    v108 = v191.fields._current;
    if ( v191.fields._current == nullptr )
      sub_CB6D80(v106);
    v109 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    klass = v191.fields._current[50].klass;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v107 = j_il2cpp_runtime_class_init(v107);
      v109 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v111 = v109->static_fields;
    _9__779_9 = (System_Func_TSource__bool__o *)v111->__9__779_9;
    if ( _9__779_9 == nullptr )
    {
      if ( *(&v109->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v107);
        v111 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v113 = v111->__9;
      _9__779_9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__779_9,
        v113,
        `Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_9()`,
        0);
      v114 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      v114->__9__779_9 = (System_Func_QuestProgress__bool__o *)_9__779_9;
      sub_CB6AC8(&v114->__9__779_9, _9__779_9);
    }
    v115 = System.Linq.Enumerable$$Where<object>(
             (System_Collections_Generic_IEnumerable_TSource__o *)klass,
             _9__779_9,
             (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<QuestProgress>());
    v116 = v115;
    if ( v115 == nullptr )
      sub_CB6D80(0);
    v117 = v115->klass;
    v118 = *(unsigned __int16 *)&v115->klass->_2.rank;
    if ( v115->klass->_2.rank != 0u || v115->klass->_2.minimumAlignment != 0u )
    {
      p_offset = &v117->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IEnumerable_QuestProgress__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<QuestProgress>_TypeInfo )
      {
        --v118;
        p_offset += 4;
        if ( v118 == 0 )
          goto LABEL_131;
      }
      v120 = (__int64)&v117->vtable[*p_offset];
    }
    else
    {
LABEL_131:
      v120 = sub_CEE33C(v115, System.Collections.Generic.IEnumerable<QuestProgress>_TypeInfo, 0);
    }
    v121 = (Cordon_Domain_FactionServiceOrder_o *)(*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v120)(
                                                    v116,
                                                    *(_QWORD *)(v120 + 8));
    v122 = v121;
    v190 = v121;
    if ( v121 == nullptr )
LABEL_152:
      sub_CB6D80(v121);
    while ( 1 )
    {
      v123 = v122->klass;
      v124 = *(unsigned __int16 *)&v122->klass->_2.rank;
      if ( v122->klass->_2.rank != 0u || v122->klass->_2.minimumAlignment != 0u )
      {
        v125 = &v123->_1.interfaceOffsets->offset;
        while ( *((System_Collections_IEnumerator_c **)v125 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v124;
          v125 += 4;
          if ( v124 == 0 )
            goto LABEL_138;
        }
        v126 = (__int64)&v123->vtable + 16 * *v125;
      }
      else
      {
LABEL_138:
        v126 = sub_CEE33C(v122, System.Collections.IEnumerator_TypeInfo, 0);
      }
      v127 = (*(__int64 (__fastcall **)(Cordon_Domain_FactionServiceOrder_o *, _QWORD))v126)(
               v122,
               *(_QWORD *)(v126 + 8));
      if ( (v127 & 1) == 0 )
        break;
      v128 = v190;
      if ( v190 == nullptr )
        sub_CB6D80(v127);
      v129 = v190->klass;
      v130 = *(unsigned __int16 *)&v190->klass->_2.rank;
      if ( v190->klass->_2.rank != 0u || v190->klass->_2.minimumAlignment != 0u )
      {
        v131 = &v129->_1.interfaceOffsets->offset;
        while ( *((System_Collections_Generic_IEnumerator_QuestProgress__c **)v131 - 1) != System.Collections.Generic.IEnumerator<QuestProgress>_TypeInfo )
        {
          --v130;
          v131 += 4;
          if ( v130 == 0 )
            goto LABEL_146;
        }
        v132 = (__int64)&v129->vtable + 16 * *v131;
      }
      else
      {
LABEL_146:
        v132 = sub_CEE33C(v190, System.Collections.Generic.IEnumerator<QuestProgress>_TypeInfo, 0);
      }
      v133 = (*(__int64 (__fastcall **)(Cordon_Domain_FactionServiceOrder_o *, _QWORD))v132)(
               v128,
               *(_QWORD *)(v132 + 8));
      v134 = (Cordon_Domain_QuestProgress_o *)v133;
      if ( v133 == 0 )
        sub_CB6D80(0);
      if ( System.String$$op_Inequality(
             *(System_String_o **)(v133 + 24),
             (System_String_o *)StringLiteral_6588,
             nullptr)
        || (v121 = Cordon.Domain.GameWorld$$MarketFor(v4, (Cordon_Domain_Player_o *)v108, v134, v135)) == nullptr )
      {
        v141 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v142 = (System_InvalidOperationException_o *)sub_CB6D70(v141);
        v143 = (System_String_o *)sub_CB6B30(&StringLiteral_4452);
        System.InvalidOperationException$$.ctor_27416484(v142, v143, nullptr);
        v144 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateServiceMarket());
        sub_CB6C44(v142, v144);
      }
      v122 = v190;
      if ( v190 == nullptr )
        goto LABEL_152;
    }
    v136 = v190;
    if ( v190 != nullptr )
    {
      v137 = v190->klass;
      v138 = *(unsigned __int16 *)&v190->klass->_2.rank;
      if ( v190->klass->_2.rank != 0u || v190->klass->_2.minimumAlignment != 0u )
      {
        v139 = &v137->_1.interfaceOffsets->offset;
        while ( *((System_IDisposable_c **)v139 - 1) != System.IDisposable_TypeInfo )
        {
          --v138;
          v139 += 4;
          if ( v138 == 0 )
            goto LABEL_158;
        }
        v140 = (__int64)&v137->vtable + 16 * *v139;
      }
      else
      {
LABEL_158:
        v140 = sub_CEE33C(v190, System.IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(Cordon_Domain_FactionServiceOrder_o *, _QWORD))v140)(v136, *(_QWORD *)(v140 + 8));
    }
  }
  list = v187.fields._list;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    *(System_Collections_Generic_List_Enumerator_T__o **)&v187.fields._index,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  if ( list != nullptr )
    sub_CB6D78(list);
  v146 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor(
    v146,
    (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<string>..ctor());
  v147 = v4->fields.State;
  if ( v147 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v147->fields.factionServiceReceipts) == nullptr )
LABEL_235:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v187,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionServiceReceipt>.GetEnumerator());
  v189 = v187;
  v187.fields._list = nullptr;
  *(_QWORD *)&v187.fields._index = &v189;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v189,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionServiceReceipt>.MoveNext()) )
  {
    v148 = v189.fields._current;
    if ( v189.fields._current != nullptr
      && !System.String$$IsNullOrEmpty((System_String_o *)v189.fields._current[1].klass, nullptr) )
    {
      v149 = (System_String_o *)v148[1].klass;
      if ( v149 == nullptr )
        sub_CB6D80(0);
      v150 = System.String$$StartsWith_26007228(v149, (System_String_o *)StringLiteral_9624, 4, nullptr);
      if ( v150 )
      {
        if ( v146 == nullptr )
          sub_CB6D80(v150);
        if ( System.Collections.Generic.HashSet<object>$$Add(
               v146,
               (Il2CppObject *)v148[1].klass,
               (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
          && `Cordon.Domain.GameWorld$$<ValidateServiceMarket>g__Faction|779_1`(
               v4,
               (System_String_o *)v148[1].monitor,
               v151)
          && `Cordon.Domain.GameWorld$$<ValidateServiceMarket>g__Faction|779_1`(
               v4,
               (System_String_o *)v148[2].klass,
               v152) )
        {
          v153 = System.String$$op_Equality(
                   (System_String_o *)v148[1].monitor,
                   (System_String_o *)v148[2].klass,
                   nullptr);
          if ( !v153 )
          {
            v154 = v4->fields.Catalog;
            if ( v154 == nullptr )
              sub_CB6D80(v153);
            v155 = (System_Collections_Generic_Dictionary_object__object__o *)v154->fields.Quests;
            if ( v155 == nullptr )
              sub_CB6D80(0);
            if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                   v155,
                   (Il2CppObject *)v148[2].monitor,
                   &v188,
                   (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue()) )
            {
              v157 = v188;
              if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v156);
              v158 = Cordon.Domain.FactionServiceMarketRules$$Offered((Cordon_Domain_QuestDef_o *)v157, nullptr);
              if ( v158 )
              {
                if ( v188 == nullptr )
                  sub_CB6D80(v158);
                if ( !System.String$$op_Inequality(
                        (System_String_o *)v188[4].klass,
                        (System_String_o *)v148[2].klass,
                        nullptr) )
                {
                  v160 = (int32_t)v148[3].klass;
                  v161 = v188;
                  if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v159);
                  if ( v160 >= Cordon.Domain.FactionServiceMarketRules$$BasePrice(
                                 (Cordon_Domain_QuestDef_o *)v161,
                                 nullptr) )
                  {
                    v163 = (int32_t)v148[3].klass;
                    v164 = v188;
                    if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v162);
                    v165 = 3
                         * Cordon.Domain.FactionServiceMarketRules$$BasePrice((Cordon_Domain_QuestDef_o *)v164, nullptr);
                    if ( v163 <= Cordon.Domain.FactionServiceMarketRules$$Reserve(v165, nullptr)
                      && (__int64)v148[3].monitor >= 1 )
                    {
                      v168 = (System_Collections_Generic_IEnumerable_ServiceFinding__o *)v148[4].klass;
                      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                        j_il2cpp_runtime_class_init(v167);
                      if ( `Cordon.Domain.GameWorld$$<ValidateServiceMarket>g__Findings|779_0`(v168, v166) )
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
    v169 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v170 = (System_InvalidOperationException_o *)sub_CB6D70(v169);
    v171 = (System_String_o *)sub_CB6B30(&StringLiteral_3618);
    System.InvalidOperationException$$.ctor_27416484(v170, v171, nullptr);
    v172 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateServiceMarket());
    sub_CB6C44(v170, v172);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v189,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionServiceReceipt>.Dispose());
}

