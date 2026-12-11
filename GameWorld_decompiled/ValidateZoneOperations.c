// Function: ValidateZoneOperations
// Signature: private void ValidateZoneOperations(HashSet<string> ids) { }
// Resolved:  0x01017EB4 (via va)
// Source:    RVA 0x1017EB4, Offset 0x1013EB4, VA 0x1017EB4

void Cordon.Domain.GameWorld$$ValidateZoneOperations(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x9
  System_Collections_Generic_List_ZoneOperation__o *active; // x8
  System_Int64_array *nextKindUtc; // x21
  Cordon_Domain_GameWorld___c_c *v9; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__664_0; // x22
  Cordon_Domain_GameWorld___c_o *v12; // x23
  System_Func_long__bool__o **p__9__664_0; // x0
  long double v14; // q0
  unsigned int combatFrames; // w8
  Cordon_Domain_GameWorld_o *v16; // x21
  Cordon_Domain_GameWorld___c_c *v17; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v18; // x8
  System_Func_TSource__bool__o *_9__664_1; // x22
  Cordon_Domain_GameWorld___c_o *v20; // x23
  System_Func_long__bool__o **p__9__664_1; // x0
  Cordon_Domain_GameWorld___c__DisplayClass664_0_o *v22; // x22
  __int64 v23; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_GameWorld___c__DisplayClass664_0_Fields *p_fields; // x21
  _BOOL8 IsNullOrEmpty; // x0
  _BOOL8 v27; // x0
  __int64 v28; // x0
  Cordon_Domain_ZoneOperation_o *op; // x8
  __int64 createdUtc; // x23
  int64_t expiresUtc; // x24
  int64_t v32; // x0
  Cordon_Domain_ZoneOperation_o *v34; // x8
  _BOOL8 v35; // x0
  Cordon_Domain_ZoneOperation_o *v36; // x8
  Cordon_Domain_ZoneOperationTarget_array *targets; // x23
  System_Func_TSource__bool__o *v38; // x24
  _BOOL8 v39; // x0
  long double v40; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x22
  Cordon_Domain_GameWorld___c_c *v42; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v43; // x8
  System_Func_TSource__TResult__o *_9__664_8; // x23
  Cordon_Domain_GameWorld___c_o *v45; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v46; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v48; // x0
  __int64 v49; // x0
  Cordon_Domain_ZoneOperation_o *v50; // x8
  Cordon_Domain_ZoneOperationTarget_array *v51; // x9
  _BOOL8 v52; // x0
  Cordon_Domain_ZoneOperation_o *v53; // x8
  _BOOL8 v54; // x0
  Cordon_Domain_ZoneOperation_o *v55; // x8
  _BOOL8 v56; // x0
  Cordon_Domain_ZoneOperationTarget_array *v57; // x9
  _BOOL8 v58; // x0
  _BOOL8 v59; // x0
  Cordon_Domain_ZoneOperationTarget_array *v60; // x9
  _BOOL8 v61; // x0
  Cordon_Domain_ZoneOperation_o *v62; // x8
  _BOOL8 v63; // x0
  _BOOL8 v64; // x0
  Cordon_Domain_ZoneOperationTarget_array *v65; // x9
  _BOOL8 v66; // x0
  Cordon_Domain_ZoneOperation_o *v67; // x8
  Cordon_Domain_ZoneOperationTarget_array *v68; // x9
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_Dictionary_object__object__o *Quests; // x0
  _BOOL8 v71; // x0
  _BOOL8 v72; // x0
  Cordon_Domain_ZoneOperation_o *v73; // x8
  Cordon_Domain_ZoneOperationTarget_array *v74; // x9
  Cordon_Domain_Catalog_o *v75; // x9
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  __int64 v77; // x0
  System_InvalidOperationException_o *v78; // x20
  System_String_o *v79; // x0
  __int64 v80; // x0
  long double v81; // q0
  Cordon_Domain_GameWorld___c_c *v82; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v83; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v84; // x8
  System_Func_TSource__TKey__o *_9__664_2; // x21
  Cordon_Domain_GameWorld___c_o *v86; // x22
  System_Func_ZoneOperation__string__o **p__9__664_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v88; // x20
  long double v89; // q0
  Cordon_Domain_GameWorld___c_c *v90; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v91; // x9
  System_Func_TSource__bool__o *_9__664_3; // x21
  Cordon_Domain_GameWorld___c_o *v93; // x22
  System_Func_IGrouping_string__ZoneOperation___bool__o **p__9__664_3; // x0
  Cordon_Domain_WorldState_o *v95; // x8
  Cordon_Domain_GameWorld___c__DisplayClass664_1_o *v96; // x21
  __int64 v97; // x0
  Il2CppObject *v98; // x1
  Cordon_Domain_GameWorld___c__DisplayClass664_1_Fields *v99; // x20
  Cordon_Domain_GameWorld___c__DisplayClass664_2_o *v100; // x22
  __int64 v101; // x0
  Cordon_Domain_FactionServiceOrder_o *order; // x8
  System_Collections_Generic_List_string__o *operationEvidence; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v104; // x0
  __int64 v105; // x0
  Cordon_Domain_FactionServiceOrder_o *v106; // x8
  System_Collections_Generic_List_string__o *v107; // x9
  _BOOL8 v108; // x0
  const MethodInfo *v109; // x2
  Cordon_Domain_FactionServiceOrder_o *v110; // x8
  System_Collections_Generic_List_string__o *v111; // x8
  Cordon_Domain_ZoneOperation_o *v112; // x0
  Cordon_Domain_GameWorld___c__DisplayClass664_2_Fields *v113; // x23
  __int64 v114; // x0
  _BOOL8 v115; // x0
  _BOOL8 v116; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v117; // x24
  System_Func_TSource__bool__o *v118; // x25
  _BOOL8 v119; // x0
  Cordon_Domain_FactionServiceOrder_o *v120; // x8
  System_Collections_Generic_List_string__o *v121; // x9
  _BOOL8 v122; // x0
  _BOOL8 v123; // x0
  _BOOL8 v124; // x0
  const MethodInfo *v125; // x2
  Cordon_Domain_Player_o *Player; // x0
  System_Collections_Generic_List_object__o *v127; // x22
  System_Predicate_T__o *v128; // x23
  __int64 v129; // x0
  Il2CppObject *v130; // x0
  Il2CppClass *klass; // x8
  const char *namespaze; // x9
  System_Collections_Generic_List_string__o *v133; // x9
  __int64 v134; // x0
  System_InvalidOperationException_o *v135; // x20
  System_String_o *v136; // x0
  __int64 v137; // x0
  long double v138; // q0
  Cordon_Domain_WorldState_o *v139; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionServiceOrders; // x19
  Cordon_Domain_GameWorld___c_c *v141; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v142; // x8
  System_Func_TSource__bool__o *_9__664_4; // x20
  Cordon_Domain_GameWorld___c_o *v144; // x21
  System_Func_FactionServiceOrder__bool__o **p__9__664_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v146; // x19
  long double v147; // q0
  Cordon_Domain_GameWorld___c_c *v148; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v149; // x9
  System_Func_TSource__TKey__o *_9__664_5; // x20
  Cordon_Domain_GameWorld___c_o *v151; // x21
  System_Func_FactionServiceOrder__string__o **p__9__664_5; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v153; // x19
  long double v154; // q0
  Cordon_Domain_GameWorld___c_c *v155; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v156; // x9
  System_Func_TSource__bool__o *_9__664_6; // x20
  Cordon_Domain_GameWorld___c_o *v158; // x21
  System_Func_IGrouping_string__FactionServiceOrder___bool__o **p__9__664_6; // x0
  __int64 v160; // x0
  System_InvalidOperationException_o *v161; // x20
  System_String_o *v162; // x0
  __int64 v163; // x0
  __int64 v164; // x0
  System_InvalidOperationException_o *v165; // x20
  System_String_o *v166; // x0
  __int64 v167; // x0
  __int64 v168; // x0
  System_InvalidOperationException_o *v169; // x20
  System_String_o *v170; // x0
  __int64 v171; // x0
  __int64 v172; // x0
  System_InvalidOperationException_o *v173; // x20
  System_String_o *v174; // x0
  __int64 v175; // x0
  __int64 v176; // x0
  System_InvalidOperationException_o *v177; // x20
  System_String_o *v178; // x0
  __int64 v179; // x0
  __int64 v180; // x0
  System_InvalidOperationException_o *v181; // x19
  void *v182; // x0
  System_String_o *v183; // x0
  __int64 v184; // x0
  __int64 v185; // x0
  __int64 v186; // x0
  Cordon_Domain_ZoneOperationState_o *v187; // [xsp+8h] [xbp-C8h]
  Cordon_Domain_GameWorld_o *v188; // [xsp+10h] [xbp-C0h]
  System_Collections_Generic_List_Enumerator_T__o v189; // [xsp+18h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v190; // [xsp+30h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v191; // [xsp+50h] [xbp-80h] BYREF
  Cordon_Domain_Point_o v192; // 0:s0.4,4:s1.4

  v188 = this;
  if ( (byte_2077105 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<string, ZoneOperation>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<string, FactionServiceOrder>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ZoneOperationTarget>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<FactionServiceOrder, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<ZoneOperation, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ZoneOperationTarget, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionServiceOrder>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ZoneOperation>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ZoneOperation>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ZoneOperation>.get_Current());
    sub_CB6B1C(&System.Func<ZoneOperationTarget, string>_TypeInfo);
    sub_CB6B1C(&System.Func<long, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ZoneOperationTarget, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ZoneOperation, string>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, string>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, ZoneOperation>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, FactionServiceOrder>, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&`long[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass664_0.<ValidateZoneOperations>b__7()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass664_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass664_1.<ValidateZoneOperations>b__11()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass664_1_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass664_2.<ValidateZoneOperations>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass664_2_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9227);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_7153);
    sub_CB6B1C(&StringLiteral_7617);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_9897);
    sub_CB6B1C(&StringLiteral_9922);
    sub_CB6B1C(&StringLiteral_8209);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7147);
    sub_CB6B1C(&StringLiteral_7165);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7020);
    byte_2077105 = 1;
  }
  memset(&v191, 0, sizeof(v191));
  State = v188->fields.State;
  memset(&v190, 0, sizeof(v190));
  if ( State == nullptr )
    goto LABEL_249;
  zoneOperations = State->fields.zoneOperations;
  if ( zoneOperations == nullptr )
    goto LABEL_239;
  active = zoneOperations->fields.active;
  if ( active == nullptr )
    goto LABEL_239;
  if ( active->fields._size > 4 )
    goto LABEL_239;
  nextKindUtc = zoneOperations->fields.nextKindUtc;
  if ( nextKindUtc == nullptr || LODWORD(nextKindUtc->max_length) != 4 )
    goto LABEL_239;
  v187 = zoneOperations;
  v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v9->static_fields;
  _9__664_0 = (System_Func_TSource__bool__o *)static_fields->__9__664_0;
  if ( _9__664_0 == nullptr )
  {
    if ( *(&v9->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v12 = static_fields->__9;
    _9__664_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<long, bool>_TypeInfo);
    System.Func<long, bool>$$.ctor(
      _9__664_0,
      v12,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_0()`,
      0);
    p__9__664_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__664_0;
    *p__9__664_0 = (System_Func_long__bool__o *)_9__664_0;
    sub_CB6AC8(p__9__664_0, _9__664_0);
  }
  if ( System.Linq.Enumerable$$Any<long>(
         (System_Collections_Generic_IEnumerable_TSource__o *)nextKindUtc,
         _9__664_0,
         (const MethodInfo_13013C4 *)Method$System.Linq.Enumerable.Any<long>())
    || v187->fields.nextReviewUtc > 0x3AFFF4417FuLL )
  {
    goto LABEL_239;
  }
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`long[]_TypeInfo`, 4);
  if ( this == nullptr )
    goto LABEL_249;
  combatFrames = (unsigned int)this->fields.combatFrames;
  v16 = this;
  if ( combatFrames == 0
    || (*(_QWORD *)&this->fields.combatFrameCursor = v187->fields.published, combatFrames == 1)
    || (this->fields.combatRecordedTick = v187->fields.completed, combatFrames <= 2)
    || (this->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)v187->fields.expired,
        combatFrames == 3) )
  {
    sub_CB6D88(this);
  }
  this->fields.Catalog = (Cordon_Domain_Catalog_o *)v187->fields.cleared;
  v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
    v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v18 = v17->static_fields;
  _9__664_1 = (System_Func_TSource__bool__o *)v18->__9__664_1;
  if ( _9__664_1 == nullptr )
  {
    if ( *(&v17->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v14);
      v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v20 = v18->__9;
    _9__664_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<long, bool>_TypeInfo);
    System.Func<long, bool>$$.ctor(
      _9__664_1,
      v20,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_1()`,
      0);
    p__9__664_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__664_1;
    *p__9__664_1 = (System_Func_long__bool__o *)_9__664_1;
    sub_CB6AC8(p__9__664_1, _9__664_1);
  }
  if ( System.Linq.Enumerable$$Any<long>(
         (System_Collections_Generic_IEnumerable_TSource__o *)v16,
         _9__664_1,
         (const MethodInfo_13013C4 *)Method$System.Linq.Enumerable.Any<long>()) )
  {
LABEL_239:
    v180 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v181 = (System_InvalidOperationException_o *)sub_CB6D70(v180);
    v182 = &StringLiteral_3681;
    goto LABEL_240;
  }
  this = (Cordon_Domain_GameWorld_o *)v187->fields.active;
  if ( this == nullptr )
    goto LABEL_249;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v189,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ZoneOperation>.GetEnumerator());
  v191 = v189;
  v189.fields._list = nullptr;
  *(_QWORD *)&v189.fields._index = &v191;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v191,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<ZoneOperation>.MoveNext()) )
  {
    v22 = (Cordon_Domain_GameWorld___c__DisplayClass664_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass664_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass664_0$$.ctor`(v22, nullptr);
    if ( v22 == nullptr )
      sub_CB6D80(v23);
    current = v191.fields._current;
    v22->fields.op = (Cordon_Domain_ZoneOperation_o *)v191.fields._current;
    p_fields = &v22->fields;
    sub_CB6AC8(&v22->fields, current);
    if ( v22->fields.op != nullptr )
    {
      IsNullOrEmpty = System.String$$IsNullOrEmpty(v22->fields.op->fields.id, nullptr);
      if ( !IsNullOrEmpty )
      {
        if ( p_fields->op == nullptr )
          sub_CB6D80(IsNullOrEmpty);
        if ( ids == nullptr )
          sub_CB6D80(IsNullOrEmpty);
        v27 = System.Collections.Generic.HashSet<object>$$Add(
                (System_Collections_Generic_HashSet_T__o *)ids,
                (Il2CppObject *)p_fields->op->fields.id,
                (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
        if ( v27 )
        {
          if ( p_fields->op == nullptr )
            sub_CB6D80(v27);
          v28 = Cordon.Domain.ZoneOperationRules$$Kind(p_fields->op->fields.kind, nullptr);
          if ( (v28 & 0x80000000) == 0 )
          {
            op = p_fields->op;
            if ( p_fields->op == nullptr )
              sub_CB6D80(v28);
            if ( op->fields.subject != nullptr && op->fields.questId != nullptr )
            {
              createdUtc = op->fields.createdUtc;
              if ( createdUtc >= 1 )
              {
                expiresUtc = op->fields.expiresUtc;
                v32 = Cordon.Domain.ZoneOperationRules$$Lifetime(op->fields.kind, nullptr);
                if ( expiresUtc == v32 + createdUtc )
                {
                  v34 = p_fields->op;
                  if ( p_fields->op == nullptr )
                    sub_CB6D80(v32);
                  if ( v34->fields.expiresUtc <= 0x3AFFF4417FLL && (v34->fields.epoch & 0x8000000000000000LL) == 0 )
                  {
                    v35 = Cordon.Domain.Point$$get_Finite(v192, (const MethodInfo *)&v34->fields.position);
                    if ( v35 )
                    {
                      v36 = p_fields->op;
                      if ( p_fields->op == nullptr )
                        sub_CB6D80(v35);
                      if ( (unsigned __int64)(v36->fields.amount - 0xE8D4A51001LL) >= 0xFFFFFF172B5AF000LL )
                      {
                        targets = v36->fields.targets;
                        if ( targets != nullptr && SLODWORD(targets->max_length) <= 4 )
                        {
                          v38 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperationTarget, bool>_TypeInfo);
                          System.Func<object, bool>$$.ctor(
                            v38,
                            v22,
                            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass664_0.<ValidateZoneOperations>b__7()`,
                            0);
                          v39 = System.Linq.Enumerable$$Any<object>_19928772(
                                  (System_Collections_Generic_IEnumerable_TSource__o *)targets,
                                  v38,
                                  (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ZoneOperationTarget>());
                          if ( !v39 )
                          {
                            if ( p_fields->op == nullptr )
                              sub_CB6D80(v39);
                            v41 = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->op->fields.targets;
                            v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                            {
                              *(__n128 *)&v40 = j_il2cpp_runtime_class_init(v40);
                              v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                            }
                            v43 = v42->static_fields;
                            _9__664_8 = (System_Func_TSource__TResult__o *)v43->__9__664_8;
                            if ( _9__664_8 == nullptr )
                            {
                              if ( *(&v42->_2.cctor_finished + 1) == 0 )
                              {
                                j_il2cpp_runtime_class_init(v40);
                                v43 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                              }
                              v45 = v43->__9;
                              _9__664_8 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ZoneOperationTarget, string>_TypeInfo);
                              System.Func<object, object>$$.ctor(
                                _9__664_8,
                                v45,
                                `Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_8()`,
                                0);
                              v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                              v46->__9__664_8 = (System_Func_ZoneOperationTarget__string__o *)_9__664_8;
                              sub_CB6AC8(&v46->__9__664_8, _9__664_8);
                            }
                            v47 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                                         v41,
                                                                                         _9__664_8,
                                                                                         (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ZoneOperationTarget, string>());
                            v48 = System.Linq.Enumerable$$Distinct<object>(
                                    v47,
                                    (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
                            v49 = System.Linq.Enumerable$$Count<object>(
                                    v48,
                                    (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
                            v50 = p_fields->op;
                            if ( p_fields->op == nullptr )
                              sub_CB6D80(v49);
                            v51 = v50->fields.targets;
                            if ( v51 == nullptr )
                              sub_CB6D80(v49);
                            if ( (_DWORD)v49 == LODWORD(v51->max_length) )
                            {
                              v52 = System.String$$op_Equality(
                                      v50->fields.kind,
                                      (System_String_o *)StringLiteral_8209,
                                      nullptr);
                              v53 = p_fields->op;
                              if ( v52 )
                              {
                                if ( v53 == nullptr )
                                  sub_CB6D80(v52);
                                v54 = System.String$$op_Equality(
                                        v53->fields.subject,
                                        (System_String_o *)StringLiteral_7617,
                                        nullptr);
                                v55 = p_fields->op;
                                if ( v54 )
                                {
                                  if ( v55 == nullptr )
                                    sub_CB6D80(v54);
                                  v56 = System.String$$op_Inequality(
                                          v55->fields.questId,
                                          (System_String_o *)StringLiteral_7153,
                                          nullptr);
                                  if ( v56 )
                                    goto LABEL_113;
                                  v53 = p_fields->op;
                                  if ( p_fields->op == nullptr )
                                    sub_CB6D80(v56);
                                  v57 = v53->fields.targets;
                                  if ( v57 == nullptr )
                                    sub_CB6D80(v56);
                                  if ( LODWORD(v57->max_length) != 4 )
                                    goto LABEL_113;
                                }
                                else
                                {
                                  if ( v55 == nullptr )
                                    sub_CB6D80(v54);
                                  v58 = System.String$$op_Inequality(
                                          v55->fields.subject,
                                          (System_String_o *)StringLiteral_7020,
                                          nullptr);
                                  if ( v58 )
                                    goto LABEL_113;
                                  if ( p_fields->op == nullptr )
                                    sub_CB6D80(v58);
                                  v59 = System.String$$op_Inequality(
                                          p_fields->op->fields.questId,
                                          (System_String_o *)StringLiteral_7165,
                                          nullptr);
                                  if ( v59 )
                                    goto LABEL_113;
                                  v53 = p_fields->op;
                                  if ( p_fields->op == nullptr )
                                    sub_CB6D80(v59);
                                  v60 = v53->fields.targets;
                                  if ( v60 == nullptr )
                                    sub_CB6D80(v59);
                                  if ( LODWORD(v60->max_length) != 2 )
                                  {
LABEL_113:
                                    v77 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                                    v78 = (System_InvalidOperationException_o *)sub_CB6D70(v77);
                                    v79 = (System_String_o *)sub_CB6B30(&StringLiteral_3680);
                                    System.InvalidOperationException$$.ctor_27416484(v78, v79, nullptr);
                                    v80 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneOperations());
                                    sub_CB6C44(v78, v80);
                                  }
                                }
                              }
                              else if ( v53 == nullptr )
                              {
                                sub_CB6D80(v52);
                              }
                              v61 = System.String$$op_Equality(
                                      v53->fields.kind,
                                      (System_String_o *)StringLiteral_9922,
                                      nullptr);
                              v62 = p_fields->op;
                              if ( v61 )
                              {
                                if ( v62 == nullptr )
                                  sub_CB6D80(v61);
                                v63 = System.String$$op_Inequality(
                                        v62->fields.subject,
                                        (System_String_o *)StringLiteral_1,
                                        nullptr);
                                if ( v63 )
                                  goto LABEL_113;
                                if ( p_fields->op == nullptr )
                                  sub_CB6D80(v63);
                                v64 = System.String$$op_Inequality(
                                        p_fields->op->fields.questId,
                                        (System_String_o *)StringLiteral_7147,
                                        nullptr);
                                if ( v64 )
                                  goto LABEL_113;
                                v62 = p_fields->op;
                                if ( p_fields->op == nullptr )
                                  sub_CB6D80(v64);
                                v65 = v62->fields.targets;
                                if ( v65 == nullptr )
                                  sub_CB6D80(v64);
                                if ( LODWORD(v65->max_length) != 3 )
                                  goto LABEL_113;
                              }
                              else if ( v62 == nullptr )
                              {
                                sub_CB6D80(v61);
                              }
                              v66 = System.String$$op_Equality(
                                      v62->fields.kind,
                                      (System_String_o *)StringLiteral_8209,
                                      nullptr);
                              if ( !v66 )
                              {
                                if ( p_fields->op == nullptr )
                                  sub_CB6D80(v66);
                                v66 = System.String$$op_Equality(
                                        p_fields->op->fields.kind,
                                        (System_String_o *)StringLiteral_9922,
                                        nullptr);
                                if ( !v66 )
                                  goto LABEL_112;
                              }
                              v67 = p_fields->op;
                              if ( p_fields->op == nullptr )
                                sub_CB6D80(v66);
                              v68 = v67->fields.targets;
                              if ( v68 == nullptr )
                                sub_CB6D80(v66);
                              if ( v67->fields.amount == LODWORD(v68->max_length) )
                              {
                                Catalog = v188->fields.Catalog;
                                if ( Catalog == nullptr )
                                  sub_CB6D80(v66);
                                Quests = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Quests;
                                if ( Quests == nullptr )
                                  sub_CB6D80(0);
                                v66 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                        Quests,
                                        (Il2CppObject *)v67->fields.questId,
                                        (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.ContainsKey());
                                if ( v66 )
                                {
LABEL_112:
                                  if ( p_fields->op == nullptr )
                                    sub_CB6D80(v66);
                                  v71 = System.String$$op_Equality(
                                          p_fields->op->fields.kind,
                                          (System_String_o *)StringLiteral_9897,
                                          nullptr);
                                  if ( !v71 )
                                  {
                                    if ( p_fields->op == nullptr )
                                      sub_CB6D80(v71);
                                    v71 = System.String$$op_Equality(
                                            p_fields->op->fields.kind,
                                            (System_String_o *)StringLiteral_9227,
                                            nullptr);
                                    if ( !v71 )
                                      continue;
                                  }
                                  if ( p_fields->op == nullptr )
                                    sub_CB6D80(v71);
                                  v72 = System.String$$op_Inequality(
                                          p_fields->op->fields.questId,
                                          (System_String_o *)StringLiteral_1,
                                          nullptr);
                                  if ( !v72 )
                                  {
                                    v73 = p_fields->op;
                                    if ( p_fields->op == nullptr )
                                      sub_CB6D80(v72);
                                    v74 = v73->fields.targets;
                                    if ( v74 == nullptr )
                                      sub_CB6D80(v72);
                                    if ( v74->max_length == 0 )
                                    {
                                      v75 = v188->fields.Catalog;
                                      if ( v75 == nullptr )
                                        sub_CB6D80(v72);
                                      Items = (System_Collections_Generic_Dictionary_object__object__o *)v75->fields.Items;
                                      if ( Items == nullptr )
                                        sub_CB6D80(0);
                                      if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                             Items,
                                             (Il2CppObject *)v73->fields.subject,
                                             (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey()) )
                                      {
                                        continue;
                                      }
                                    }
                                  }
                                }
                              }
                              goto LABEL_113;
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
        }
      }
    }
    v160 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v161 = (System_InvalidOperationException_o *)sub_CB6D70(v160);
    v162 = (System_String_o *)sub_CB6B30(&StringLiteral_3679);
    System.InvalidOperationException$$.ctor_27416484(v161, v162, nullptr);
    v163 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneOperations());
    sub_CB6C44(v161, v163);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v191,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<ZoneOperation>.Dispose());
  v82 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v83 = (System_Collections_Generic_IEnumerable_TSource__o *)v187->fields.active;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v81 = j_il2cpp_runtime_class_init(v81);
    v82 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v84 = v82->static_fields;
  _9__664_2 = (System_Func_TSource__TKey__o *)v84->__9__664_2;
  if ( _9__664_2 == nullptr )
  {
    if ( *(&v82->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v81);
      v84 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v86 = v84->__9;
    _9__664_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ZoneOperation, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__664_2,
      v86,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_2()`,
      0);
    p__9__664_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__664_2;
    *p__9__664_2 = (System_Func_ZoneOperation__string__o *)_9__664_2;
    sub_CB6AC8(p__9__664_2, _9__664_2);
  }
  v88 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$GroupBy<object, object>(
                                                               v83,
                                                               _9__664_2,
                                                               (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<ZoneOperation, string>());
  v90 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v89 = j_il2cpp_runtime_class_init(v89);
    v90 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v91 = v90->static_fields;
  _9__664_3 = (System_Func_TSource__bool__o *)v91->__9__664_3;
  if ( _9__664_3 == nullptr )
  {
    if ( *(&v90->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v89);
      v91 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v93 = v91->__9;
    _9__664_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, ZoneOperation>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__664_3,
      v93,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_3()`,
      0);
    p__9__664_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__664_3;
    *p__9__664_3 = (System_Func_IGrouping_string__ZoneOperation___bool__o *)_9__664_3;
    sub_CB6AC8(p__9__664_3, _9__664_3);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        v88,
                                        _9__664_3,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, ZoneOperation>>());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    v185 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v181 = (System_InvalidOperationException_o *)sub_CB6D70(v185);
    v182 = &StringLiteral_2691;
    goto LABEL_240;
  }
  v95 = v188->fields.State;
  if ( v95 == nullptr )
    goto LABEL_249;
  this = (Cordon_Domain_GameWorld_o *)v95->fields.factionServiceOrders;
  if ( this == nullptr )
    goto LABEL_249;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v189,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionServiceOrder>.GetEnumerator());
  v190 = v189;
  v189.fields._list = nullptr;
  *(_QWORD *)&v189.fields._index = &v190;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v190,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.MoveNext()) )
  {
    v96 = (Cordon_Domain_GameWorld___c__DisplayClass664_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass664_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass664_1$$.ctor`(v96, nullptr);
    if ( v96 == nullptr )
      sub_CB6D80(v97);
    v98 = v190.fields._current;
    v96->fields.order = (Cordon_Domain_FactionServiceOrder_o *)v190.fields._current;
    v99 = &v96->fields;
    sub_CB6AC8(&v96->fields, v98);
    v100 = (Cordon_Domain_GameWorld___c__DisplayClass664_2_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass664_2_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass664_2$$.ctor`(v100, nullptr);
    order = v96->fields.order;
    if ( order == nullptr )
      sub_CB6D80(v101);
    if ( order->fields.operationId == nullptr )
      goto LABEL_194;
    operationEvidence = order->fields.operationEvidence;
    if ( operationEvidence == nullptr || operationEvidence->fields._size > 4 )
      goto LABEL_194;
    v104 = System.Linq.Enumerable$$Distinct<object>(
             (System_Collections_Generic_IEnumerable_TSource__o *)operationEvidence,
             (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
    v105 = System.Linq.Enumerable$$Count<object>(
             v104,
             (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
    v106 = v99->order;
    if ( v99->order == nullptr )
      sub_CB6D80(v105);
    v107 = v106->fields.operationEvidence;
    if ( v107 == nullptr )
      sub_CB6D80(v105);
    if ( (_DWORD)v105 != v107->fields._size )
    {
LABEL_194:
      v164 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v165 = (System_InvalidOperationException_o *)sub_CB6D70(v164);
      v166 = (System_String_o *)sub_CB6B30(&StringLiteral_3536);
      System.InvalidOperationException$$.ctor_27416484(v165, v166, nullptr);
      v167 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneOperations());
      sub_CB6C44(v165, v167);
    }
    v108 = System.String$$op_Equality(v106->fields.operationId, (System_String_o *)StringLiteral_1, nullptr);
    v110 = v99->order;
    if ( v108 )
    {
      if ( v110 == nullptr )
        sub_CB6D80(v108);
      v111 = v110->fields.operationEvidence;
      if ( v111 == nullptr )
        sub_CB6D80(v108);
      if ( v111->fields._size != 0 )
      {
        v172 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v173 = (System_InvalidOperationException_o *)sub_CB6D70(v172);
        v174 = (System_String_o *)sub_CB6B30(&StringLiteral_4451);
        System.InvalidOperationException$$.ctor_27416484(v173, v174, nullptr);
        v175 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneOperations());
        sub_CB6C44(v173, v175);
      }
    }
    else
    {
      if ( v110 == nullptr )
        sub_CB6D80(v108);
      v112 = Cordon.Domain.GameWorld$$Operation(v188, v110->fields.operationId, v109);
      if ( v100 == nullptr )
        sub_CB6D80(v112);
      v100->fields.op = v112;
      v113 = &v100->fields;
      sub_CB6AC8(&v100->fields, v112);
      if ( v100->fields.op == nullptr )
        goto LABEL_195;
      if ( v99->order == nullptr )
        sub_CB6D80(v114);
      v115 = System.String$$op_Inequality(v100->fields.op->fields.questId, v99->order->fields.questId, nullptr);
      if ( v115 )
        goto LABEL_195;
      if ( v99->order == nullptr )
        sub_CB6D80(v115);
      v116 = System.String$$op_Equality(v99->order->fields.status, (System_String_o *)StringLiteral_9347, nullptr);
      if ( v116 )
        goto LABEL_195;
      if ( v99->order == nullptr )
        sub_CB6D80(v116);
      v117 = (System_Collections_Generic_IEnumerable_TSource__o *)v99->order->fields.operationEvidence;
      v118 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v118,
        v100,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass664_2.<ValidateZoneOperations>b__9()`,
        0);
      v119 = System.Linq.Enumerable$$Any<object>_19928772(
               v117,
               v118,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>());
      if ( v119 )
      {
LABEL_195:
        v168 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v169 = (System_InvalidOperationException_o *)sub_CB6D70(v168);
        v170 = (System_String_o *)sub_CB6B30(&StringLiteral_3501);
        System.InvalidOperationException$$.ctor_27416484(v169, v170, nullptr);
        v171 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneOperations());
        sub_CB6C44(v169, v171);
      }
      v120 = v99->order;
      if ( v99->order == nullptr )
        sub_CB6D80(v119);
      v121 = v120->fields.operationEvidence;
      if ( v121 == nullptr )
        sub_CB6D80(v119);
      if ( v121->fields._size >= 1 )
      {
        v122 = System.String$$op_Inequality(v120->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
        if ( v122 )
        {
          v176 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v177 = (System_InvalidOperationException_o *)sub_CB6D70(v176);
          v178 = (System_String_o *)sub_CB6B30(&StringLiteral_3231);
          System.InvalidOperationException$$.ctor_27416484(v177, v178, nullptr);
          v179 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneOperations());
          sub_CB6C44(v177, v179);
        }
        v120 = v99->order;
        if ( v99->order == nullptr )
          sub_CB6D80(v122);
      }
      v123 = System.String$$op_Equality(v120->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
      if ( v123 )
      {
        if ( v113->op == nullptr )
          sub_CB6D80(v123);
        v124 = System.String$$op_Equality(v113->op->fields.kind, (System_String_o *)StringLiteral_8209, nullptr);
        if ( v124 )
        {
          if ( v99->order == nullptr )
            sub_CB6D80(v124);
          Player = Cordon.Domain.GameWorld$$FindPlayer(v188, v99->order->fields.worker, v125);
          if ( Player == nullptr )
            goto LABEL_171;
          v127 = (System_Collections_Generic_List_object__o *)Player->fields.quests;
          v128 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
          v129 = System.Predicate<object>$$.ctor(
                   v128,
                   v96,
                   `Method$Cordon.Domain.GameWorld.<>c__DisplayClass664_1.<ValidateZoneOperations>b__11()`,
                   0);
          if ( v127 == nullptr )
            sub_CB6D80(v129);
          v130 = System.Collections.Generic.List<object>$$Find(
                   v127,
                   v128,
                   (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
          if ( v130 == nullptr )
            goto LABEL_171;
          klass = v130[2].klass;
          if ( klass == nullptr )
            sub_CB6D80(v130);
          namespaze = klass->_1.namespaze;
          if ( namespaze == nullptr )
            goto LABEL_171;
          if ( (_DWORD)namespaze == 0 )
            sub_CB6D88(v130);
          if ( v99->order == nullptr )
            sub_CB6D80(v130);
          v133 = v99->order->fields.operationEvidence;
          if ( v133 == nullptr )
            sub_CB6D80(v130);
          if ( LODWORD(klass->_1.byval_arg.data) != v133->fields._size )
          {
LABEL_171:
            v134 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
            v135 = (System_InvalidOperationException_o *)sub_CB6D70(v134);
            v136 = (System_String_o *)sub_CB6B30(&StringLiteral_3115);
            System.InvalidOperationException$$.ctor_27416484(v135, v136, nullptr);
            v137 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneOperations());
            sub_CB6C44(v135, v137);
          }
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v190,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionServiceOrder>.Dispose());
  v139 = v188->fields.State;
  if ( v139 == nullptr )
LABEL_249:
    sub_CB6D80(this);
  factionServiceOrders = (System_Collections_Generic_IEnumerable_TSource__o *)v139->fields.factionServiceOrders;
  v141 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v138 = j_il2cpp_runtime_class_init(v138);
    v141 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v142 = v141->static_fields;
  _9__664_4 = (System_Func_TSource__bool__o *)v142->__9__664_4;
  if ( _9__664_4 == nullptr )
  {
    if ( *(&v141->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v138);
      v142 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v144 = v142->__9;
    _9__664_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__664_4,
      v144,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_4()`,
      0);
    p__9__664_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__664_4;
    *p__9__664_4 = (System_Func_FactionServiceOrder__bool__o *)_9__664_4;
    sub_CB6AC8(p__9__664_4, _9__664_4);
  }
  v146 = System.Linq.Enumerable$$Where<object>(
           factionServiceOrders,
           _9__664_4,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionServiceOrder>());
  v148 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v147 = j_il2cpp_runtime_class_init(v147);
    v148 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v149 = v148->static_fields;
  _9__664_5 = (System_Func_TSource__TKey__o *)v149->__9__664_5;
  if ( _9__664_5 == nullptr )
  {
    if ( *(&v148->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v147);
      v149 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v151 = v149->__9;
    _9__664_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<FactionServiceOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__664_5,
      v151,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_5()`,
      0);
    p__9__664_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__664_5;
    *p__9__664_5 = (System_Func_FactionServiceOrder__string__o *)_9__664_5;
    sub_CB6AC8(p__9__664_5, _9__664_5);
  }
  v153 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$GroupBy<object, object>(
                                                                v146,
                                                                _9__664_5,
                                                                (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<FactionServiceOrder, string>());
  v155 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v154 = j_il2cpp_runtime_class_init(v154);
    v155 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v156 = v155->static_fields;
  _9__664_6 = (System_Func_TSource__bool__o *)v156->__9__664_6;
  if ( _9__664_6 == nullptr )
  {
    if ( *(&v155->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v154);
      v156 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v158 = v156->__9;
    _9__664_6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, FactionServiceOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__664_6,
      v158,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneOperations>b__664_6()`,
      0);
    p__9__664_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__664_6;
    *p__9__664_6 = (System_Func_IGrouping_string__FactionServiceOrder___bool__o *)_9__664_6;
    sub_CB6AC8(p__9__664_6, _9__664_6);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v153,
         _9__664_6,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, FactionServiceOrder>>()) )
  {
    v186 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v181 = (System_InvalidOperationException_o *)sub_CB6D70(v186);
    v182 = &StringLiteral_2685;
LABEL_240:
    v183 = (System_String_o *)sub_CB6B30(v182);
    System.InvalidOperationException$$.ctor_27416484(v181, v183, nullptr);
    v184 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneOperations());
    sub_CB6C44(v181, v184);
  }
}

