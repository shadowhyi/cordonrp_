// Function: ValidateTradeCommerce
// Signature: private void ValidateTradeCommerce(HashSet<string> ids) { }
// Resolved:  0x010113EC (via va)
// Source:    RVA 0x10113EC, Offset 0x100D3EC, VA 0x10113EC

void Cordon.Domain.GameWorld$$ValidateTradeCommerce(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x24
  System_Collections_Generic_List_TradeStockOrder__o *orders; // x8
  Cordon_Domain_FactionRanks_c *v8; // x0
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v9; // x21
  System_Func_TSource__bool__o *v10; // x22
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v12; // x21
  __int64 v13; // x9
  int32_t *p_offset; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x8
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  Il2CppObject *v28; // x21
  System_Collections_Generic_Dictionary_object__object__o *warehouses; // x0
  _BOOL8 v30; // x0
  const MethodInfo *v31; // x2
  float v32; // s8
  __int64 v33; // x0
  Il2CppClass *v34; // x22
  System_Func_TSource__bool__o *v35; // x23
  System_Collections_Generic_Dictionary_TKey__TValue__o *balances; // x0
  bool v37; // w0
  const MethodInfo *v38; // x2
  unsigned int v39; // w22
  const MethodInfo *v40; // x2
  Il2CppObject *v41; // x22
  float v42; // s0
  const MethodInfo *v43; // x5
  __int64 v44; // x22
  __int64 v45; // x8
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v49; // x21
  System_Func_TSource__bool__o *v50; // x22
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v51; // x21
  System_Func_TSource__bool__o *v52; // x22
  System_Collections_Generic_Dictionary_TKey__TValue__o *listings; // x0
  long double v54; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v55; // x21
  Cordon_Domain_GameWorld___c_c *v56; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__866_2; // x22
  Cordon_Domain_GameWorld___c_o *v59; // x23
  System_Func_KeyValuePair_string__int___bool__o **p__9__866_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *initialCapitalFactions; // x21
  System_Func_TSource__bool__o *v62; // x22
  const MethodInfo *v63; // x2
  const MethodInfo *v64; // x1
  Cordon_Domain_GameWorld___c__DisplayClass866_0_o *v65; // x22
  __int64 v66; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_GameWorld___c__DisplayClass866_0_Fields *p_fields; // x21
  __int64 v69; // x0
  _BOOL8 v70; // x0
  const MethodInfo *v71; // x2
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v73; // x2
  _BOOL8 v74; // x0
  const MethodInfo *v75; // x2
  Cordon_Domain_TradeStockOrder_o *o; // x8
  _BOOL8 v77; // x0
  const MethodInfo *v78; // x2
  Cordon_Domain_TradeStockOrder_o *v79; // x8
  _BOOL8 v80; // x0
  Cordon_Domain_Player_o *v81; // x0
  const MethodInfo *v82; // x2
  _BOOL8 v83; // x0
  int price; // w9
  unsigned int surcharge; // w10
  Cordon_Domain_Bag_o *goods; // x8
  int32_t maxSlots; // w9
  System_Collections_Generic_IEnumerable_TSource__o *items; // x23
  System_Func_TSource__bool__o *v89; // x24
  __int64 v90; // x0
  __int64 v91; // x23
  __int64 v92; // x1
  __int64 v93; // x0
  __int64 v94; // x1
  __int64 v95; // x0
  __int64 v96; // x1
  __int64 v97; // x0
  _BOOL8 v98; // x0
  _BOOL8 v99; // x0
  Cordon_Domain_TradeStockOrder_o *v100; // x8
  Cordon_Domain_Bag_o *v101; // x9
  System_Collections_Generic_List_Stack__o *v102; // x9
  _BOOL8 v103; // x0
  _BOOL8 v104; // x0
  const MethodInfo *v105; // x2
  long double v106; // q0
  Cordon_Domain_Player_o *v107; // x0
  System_Collections_Generic_IEnumerable_TSource__o *listingPrices; // x23
  Cordon_Domain_GameWorld___c_c *v109; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v110; // x8
  System_Func_TSource__bool__o *_9__866_7; // x24
  Cordon_Domain_GameWorld___c_o *v112; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v113; // x8
  _BOOL8 v114; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v115; // x0
  __int64 v116; // x0
  long double v117; // q0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v118; // x0
  __int64 v119; // x0
  Cordon_Domain_Bag_o *v120; // x8
  System_Collections_Generic_List_Stack__o *v121; // x23
  System_Func_TSource__bool__o *v122; // x24
  System_Collections_Generic_IEnumerable_TSource__o *paidUnits; // x23
  Cordon_Domain_GameWorld___c_c *v124; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v125; // x8
  System_Func_TSource__bool__o *_9__866_9; // x24
  Cordon_Domain_GameWorld___c_o *v127; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v128; // x8
  _BOOL8 v129; // x0
  __int64 v130; // x0
  const MethodInfo *v131; // x5
  Cordon_Domain_TradeStockOrder_o *v132; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v133; // x0
  Cordon_Domain_Bag_o *v134; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v135; // x23
  System_Func_TSource__bool__o *v136; // x24
  _BOOL8 v137; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v138; // x0
  __int64 v139; // x0
  Cordon_Domain_Bag_o *v140; // x8
  System_Collections_Generic_List_Stack__o *v141; // x23
  System_Func_TSource__long__o *v142; // x24
  int64_t v143; // x0
  __int64 v144; // x0
  System_InvalidOperationException_o *v145; // x19
  System_String_o *v146; // x0
  __int64 v147; // x0
  __int64 v148; // x0
  System_InvalidOperationException_o *v149; // x21
  System_String_o *v150; // x0
  __int64 v151; // x0
  __int64 v152; // x0
  System_InvalidOperationException_o *v153; // x19
  System_String_o *v154; // x0
  __int64 v155; // x0
  __int64 v156; // x0
  System_InvalidOperationException_o *v157; // x19
  System_String_o *v158; // x0
  __int64 v159; // x0
  __int64 v160; // x0
  System_InvalidOperationException_o *v161; // x19
  System_String_o *v162; // x0
  __int64 v163; // x0
  __int64 v164; // x0
  System_InvalidOperationException_o *v165; // x19
  void *v166; // x0
  __int64 v167; // x0
  __int64 v168; // x0
  __int64 v169; // x0
  System_String_o *v170; // x0
  __int64 v171; // x0
  System_Collections_Generic_List_Enumerator_T__o v173; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v174; // [xsp+20h] [xbp-A0h] BYREF
  int32_t v175; // [xsp+44h] [xbp-7Ch] BYREF
  Il2CppObject *value; // [xsp+48h] [xbp-78h] BYREF
  __int64 v177; // [xsp+58h] [xbp-68h] BYREF

  v4 = this;
  if ( (byte_2077198 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>()_33218184);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeStockOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeStockOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeStockOrder>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, long>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_6()`);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateTradeCommerce>b__866_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateTradeCommerce>b__866_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateTradeCommerce>b__866_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass866_0.<ValidateTradeCommerce>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass866_0.<ValidateTradeCommerce>b__11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass866_0.<ValidateTradeCommerce>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass866_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_9440);
    sub_CB6B1C(&StringLiteral_8995);
    sub_CB6B1C(&StringLiteral_10403);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077198 = 1;
  }
  State = v4->fields.State;
  v177 = 0;
  value = nullptr;
  v175 = 0;
  memset(&v174, 0, sizeof(v174));
  if ( State == nullptr )
    goto LABEL_230;
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr
    || tradeCommerce->fields.warehouses == nullptr
    || tradeCommerce->fields.balances == nullptr
    || (orders = tradeCommerce->fields.orders) == nullptr
    || orders->fields._size >= 65 )
  {
    v164 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v165 = (System_InvalidOperationException_o *)sub_CB6D70(v164);
    v166 = &StringLiteral_3646;
    goto LABEL_234;
  }
  v8 = Cordon.Domain.FactionRanks_TypeInfo;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v3);
    v8 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  this = (Cordon_Domain_GameWorld_o *)v8->static_fields->Structures;
  if ( this == nullptr )
    goto LABEL_230;
  v9 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v10, v4, `Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_4()`, 0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v9,
                                        v10,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  if ( this == nullptr )
    goto LABEL_230;
  klass = this->klass;
  v12 = this;
  v13 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_string__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
    {
      --v13;
      p_offset += 4;
      if ( v13 == 0 )
        goto LABEL_17;
    }
    v15 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_17:
    v15 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
  }
  v16 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v15)(v12, *(_QWORD *)(v15 + 8));
  v177 = v16;
  v173.fields._list = nullptr;
  *(_QWORD *)&v173.fields._index = &v177;
  while ( 1 )
  {
    v17 = v177;
    if ( v177 == 0 )
      sub_CB6D80(v16);
    v18 = *(_QWORD *)v177;
    v19 = *(unsigned __int16 *)(*(_QWORD *)v177 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v177 + 302LL) != 0 )
    {
      v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v20 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_25;
      }
      v21 = v18 + 16LL * *v20 + 312;
    }
    else
    {
LABEL_25:
      v21 = sub_CEE33C(v177, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
    if ( (v22 & 1) == 0 )
      break;
    v23 = v177;
    if ( v177 == 0 )
      sub_CB6D80(v22);
    v24 = *(_QWORD *)v177;
    v25 = *(unsigned __int16 *)(*(_QWORD *)v177 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v177 + 302LL) != 0 )
    {
      v26 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_string__c **)v26 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
      {
        --v25;
        v26 += 4;
        if ( v25 == 0 )
          goto LABEL_33;
      }
      v27 = v24 + 16LL * *v26 + 312;
    }
    else
    {
LABEL_33:
      v27 = sub_CEE33C(v177, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
    }
    v28 = (Il2CppObject *)(*(__int64 (__fastcall **)(__int64, _QWORD))v27)(v23, *(_QWORD *)(v27 + 8));
    warehouses = (System_Collections_Generic_Dictionary_object__object__o *)tradeCommerce->fields.warehouses;
    if ( warehouses == nullptr )
      sub_CB6D80(0);
    v30 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            warehouses,
            v28,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    if ( !v30 )
      goto LABEL_176;
    if ( value == nullptr )
      sub_CB6D80(v30);
    if ( HIDWORD(value[1].monitor) != 0x7FFFFFFF )
      goto LABEL_176;
    v32 = *(float *)&value[1].monitor;
    if ( v32 != Cordon.Domain.GameWorld$$WarehouseCapacity(v4, (System_String_o *)v28, v31) )
      goto LABEL_176;
    if ( value == nullptr )
      sub_CB6D80(v33);
    v34 = value[1].klass;
    v35 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v35, v4, `Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_5()`, 0);
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           (System_Collections_Generic_IEnumerable_TSource__o *)v34,
           v35,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>()) )
    {
      goto LABEL_176;
    }
    balances = (System_Collections_Generic_Dictionary_TKey__TValue__o *)tradeCommerce->fields.balances;
    if ( balances == nullptr )
      sub_CB6D80(0);
    v37 = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
            balances,
            v28,
            &v175,
            (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    v39 = v175;
    if ( !v37 || v175 < 0 || v39 > Cordon.Domain.GameWorld$$TradeLimit(v4, (System_String_o *)v28, v38) )
    {
LABEL_176:
      v148 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v149 = (System_InvalidOperationException_o *)sub_CB6D70(v148);
      v150 = (System_String_o *)sub_CB6B30(&StringLiteral_3647);
      System.InvalidOperationException$$.ctor_27416484(v149, v150, nullptr);
      v151 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeCommerce());
      sub_CB6C44(v149, v151);
    }
    v41 = value;
    v42 = Cordon.Domain.GameWorld$$WarehouseCapacity(v4, (System_String_o *)v28, v40);
    Cordon.Domain.GameWorld$$ValidateBag(v4, (Cordon_Domain_Bag_o *)v41, ids, 0.0, 0, 0x7FFFFFFF, v42, v43);
  }
  v44 = v177;
  if ( v177 != 0 )
  {
    v45 = *(_QWORD *)v177;
    v46 = *(unsigned __int16 *)(*(_QWORD *)v177 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v177 + 302LL) != 0 )
    {
      v47 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v47 - 1) != System.IDisposable_TypeInfo )
      {
        --v46;
        v47 += 4;
        if ( v46 == 0 )
          goto LABEL_51;
      }
      v48 = v45 + 16LL * *v47 + 312;
    }
    else
    {
LABEL_51:
      v48 = sub_CEE33C(v177, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v48)(v44, *(_QWORD *)(v48 + 8));
  }
  this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.warehouses;
  if ( this == nullptr )
LABEL_230:
    sub_CB6D80(this);
  v49 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Keys());
  v50 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v50, v4, `Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_0()`, 0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)v49,
         v50,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>()) )
  {
    goto LABEL_232;
  }
  this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.balances;
  if ( this == nullptr )
    goto LABEL_230;
  v51 = System.Collections.Generic.Dictionary<object, int>$$get_Keys(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
          (const MethodInfo_1375010 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
  v52 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v52, v4, `Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_1()`, 0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)v51,
         v52,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>()) )
  {
LABEL_232:
    v168 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v165 = (System_InvalidOperationException_o *)sub_CB6D70(v168);
    v166 = &StringLiteral_3639;
    goto LABEL_234;
  }
  listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)tradeCommerce->fields.listings;
  if ( listings == nullptr
    || System.Collections.Generic.Dictionary<object, int>$$get_Count(
         listings,
         (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count()) > 1500 )
  {
    goto LABEL_231;
  }
  v55 = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.listings;
  v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v54 = j_il2cpp_runtime_class_init(v54);
    v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v56->static_fields;
  _9__866_2 = (System_Func_TSource__bool__o *)static_fields->__9__866_2;
  if ( _9__866_2 == nullptr )
  {
    if ( *(&v56->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v54);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v59 = static_fields->__9;
    _9__866_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, int>, bool>$$.ctor(
      _9__866_2,
      v59,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateTradeCommerce>b__866_2()`,
      0);
    p__9__866_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__866_2;
    *p__9__866_2 = (System_Func_KeyValuePair_string__int___bool__o *)_9__866_2;
    sub_CB6AC8(p__9__866_2, _9__866_2);
  }
  if ( System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
         v55,
         _9__866_2,
         (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>()) )
  {
LABEL_231:
    v167 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v165 = (System_InvalidOperationException_o *)sub_CB6D70(v167);
    v166 = &StringLiteral_3640;
    goto LABEL_234;
  }
  initialCapitalFactions = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.initialCapitalFactions;
  if ( initialCapitalFactions == nullptr
    || (v62 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(v62, v4, `Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_3()`, 0),
        System.Linq.Enumerable$$Any<object>_19928772(
          initialCapitalFactions,
          v62,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>())) )
  {
    v169 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v165 = (System_InvalidOperationException_o *)sub_CB6D70(v169);
    v166 = &StringLiteral_3493;
LABEL_234:
    v170 = (System_String_o *)sub_CB6B30(v166);
    System.InvalidOperationException$$.ctor_27416484(v165, v170, nullptr);
    v171 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeCommerce());
    sub_CB6C44(v165, v171);
  }
  Cordon.Domain.GameWorld$$ValidateTradeResearch(v4, ids, v63);
  Cordon.Domain.GameWorld$$ValidateFactionSupply(v4, v64);
  this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.orders;
  if ( this == nullptr )
    goto LABEL_230;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v173,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TradeStockOrder>.GetEnumerator());
  v174 = v173;
  v173.fields._list = nullptr;
  *(_QWORD *)&v173.fields._index = &v174;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v174,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TradeStockOrder>.MoveNext()) )
  {
    v65 = (Cordon_Domain_GameWorld___c__DisplayClass866_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass866_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass866_0$$.ctor`(v65, nullptr);
    if ( v65 == nullptr )
      sub_CB6D80(v66);
    current = v174.fields._current;
    v65->fields.o = (Cordon_Domain_TradeStockOrder_o *)v174.fields._current;
    p_fields = &v65->fields;
    sub_CB6AC8(&v65->fields, current);
    if ( v65->fields.o == nullptr )
      goto LABEL_175;
    if ( ids == nullptr )
      sub_CB6D80(v69);
    v70 = System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)v65->fields.o->fields.id,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    if ( !v70 )
      goto LABEL_175;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v70);
    Player = Cordon.Domain.GameWorld$$FindPlayer(v4, p_fields->o->fields.buyer, v71);
    if ( Player == nullptr )
      goto LABEL_175;
    if ( p_fields->o == nullptr )
      sub_CB6D80(Player);
    v74 = Cordon.Domain.GameWorld$$TradeFaction(v4, p_fields->o->fields.buyerFaction, v73);
    if ( !v74 )
    {
      o = p_fields->o;
      if ( p_fields->o == nullptr )
        sub_CB6D80(v74);
      if ( o->fields.account )
        goto LABEL_175;
      v74 = System.String$$op_Inequality(o->fields.buyerFaction, (System_String_o *)StringLiteral_8995, nullptr);
      if ( v74 )
        goto LABEL_175;
    }
    if ( p_fields->o == nullptr )
      sub_CB6D80(v74);
    v77 = Cordon.Domain.GameWorld$$TradeFaction(v4, p_fields->o->fields.sellerFaction, v75);
    if ( !v77 )
      goto LABEL_175;
    v79 = p_fields->o;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v77);
    if ( v79->fields.account )
    {
      if ( v79->fields.savings )
        goto LABEL_175;
      v80 = System.String$$op_Equality(v79->fields.buyerFaction, v79->fields.sellerFaction, nullptr);
      if ( v80 )
        goto LABEL_175;
      v79 = p_fields->o;
      if ( p_fields->o == nullptr )
        sub_CB6D80(v80);
    }
    if ( v79->fields.savings )
    {
      v81 = Cordon.Domain.GameWorld$$FindPlayer(v4, v79->fields.buyer, v78);
      if ( v81 == nullptr )
        goto LABEL_175;
      v83 = Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v81, v81->fields.bankProvider, v82);
      if ( !v83 )
        goto LABEL_175;
      v79 = p_fields->o;
      if ( p_fields->o == nullptr )
        sub_CB6D80(v83);
    }
    price = v79->fields.price;
    if ( price < 1 )
      goto LABEL_175;
    if ( (unsigned int)price > 0xF4240 )
      goto LABEL_175;
    surcharge = v79->fields.surcharge;
    if ( (surcharge & 0x80000000) != 0 )
      goto LABEL_175;
    if ( surcharge >= price )
      goto LABEL_175;
    if ( v79->fields.expiresUtc < 1 )
      goto LABEL_175;
    goods = v79->fields.goods;
    if ( goods == nullptr )
      goto LABEL_175;
    maxSlots = goods->fields.maxSlots;
    if ( maxSlots != 100 && maxSlots != 16 )
      goto LABEL_175;
    if ( goods->fields.maxWeight != 575.0 )
      goto LABEL_175;
    items = (System_Collections_Generic_IEnumerable_TSource__o *)goods->fields.items;
    v89 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v89, v4, `Method$Cordon.Domain.GameWorld.<ValidateTradeCommerce>b__866_6()`, 0);
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           items,
           v89,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>()) )
    {
      goto LABEL_175;
    }
    v90 = sub_CB6BC4(`string[]_TypeInfo`, 3);
    v91 = v90;
    if ( v90 == 0 )
      sub_CB6D80(0);
    if ( *(_DWORD *)(v90 + 24) == 0 )
      sub_CB6D88(v90);
    v92 = StringLiteral_10403;
    *(_QWORD *)(v90 + 32) = StringLiteral_10403;
    sub_CB6AC8(v90 + 32, v92);
    if ( (*(_DWORD *)(v91 + 24) & 0xFFFFFFFE) == 0 )
      sub_CB6D88(v93);
    v94 = StringLiteral_9324;
    *(_QWORD *)(v91 + 40) = StringLiteral_9324;
    sub_CB6AC8(v91 + 40, v94);
    if ( *(_DWORD *)(v91 + 24) <= 2u )
      sub_CB6D88(v95);
    v96 = StringLiteral_9440;
    *(_QWORD *)(v91 + 48) = StringLiteral_9440;
    sub_CB6AC8(v91 + 48, v96);
    if ( p_fields->o == nullptr )
      sub_CB6D80(v97);
    v98 = System.Linq.Enumerable$$Contains<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)v91,
            (Il2CppObject *)p_fields->o->fields.status,
            (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
    if ( !v98 )
      goto LABEL_175;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v98);
    v99 = System.String$$op_Inequality(p_fields->o->fields.status, (System_String_o *)StringLiteral_9440, nullptr);
    v100 = p_fields->o;
    if ( v99 )
    {
      if ( v100 == nullptr )
        sub_CB6D80(v99);
      if ( v100->fields.refunded )
        goto LABEL_175;
      v101 = v100->fields.goods;
      if ( v101 == nullptr )
        sub_CB6D80(v99);
      v102 = v101->fields.items;
      if ( v102 == nullptr )
        sub_CB6D80(v99);
      if ( v102->fields._size == 0 )
        goto LABEL_175;
    }
    else if ( v100 == nullptr )
    {
      sub_CB6D80(v99);
    }
    if ( v100->fields.courierAccepted )
    {
      v103 = System.String$$op_Equality(v100->fields.courier, (System_String_o *)StringLiteral_1, nullptr);
      if ( v103 )
        goto LABEL_175;
      v100 = p_fields->o;
      if ( p_fields->o == nullptr )
        sub_CB6D80(v103);
    }
    v104 = System.String$$op_Inequality(v100->fields.courier, (System_String_o *)StringLiteral_1, nullptr);
    if ( v104 )
    {
      if ( p_fields->o == nullptr )
        sub_CB6D80(v104);
      v107 = Cordon.Domain.GameWorld$$FindPlayer(v4, p_fields->o->fields.courier, v105);
      if ( v107 == nullptr )
        goto LABEL_175;
      if ( p_fields->o == nullptr )
        sub_CB6D80(v107);
      v104 = System.String$$op_Equality(p_fields->o->fields.courier, p_fields->o->fields.buyer, nullptr);
      if ( v104 )
      {
LABEL_175:
        v144 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v145 = (System_InvalidOperationException_o *)sub_CB6D70(v144);
        v146 = (System_String_o *)sub_CB6B30(&StringLiteral_3643);
        System.InvalidOperationException$$.ctor_27416484(v145, v146, nullptr);
        v147 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeCommerce());
        sub_CB6C44(v145, v147);
      }
    }
    if ( p_fields->o == nullptr )
      sub_CB6D80(v104);
    listingPrices = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->o->fields.listingPrices;
    if ( listingPrices == nullptr )
      goto LABEL_177;
    v109 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v106 = j_il2cpp_runtime_class_init(v106);
      v109 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v110 = v109->static_fields;
    _9__866_7 = (System_Func_TSource__bool__o *)v110->__9__866_7;
    if ( _9__866_7 == nullptr )
    {
      if ( *(&v109->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v106);
        v110 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v112 = v110->__9;
      _9__866_7 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
      System.Func<KeyValuePair<object, int>, bool>$$.ctor(
        _9__866_7,
        v112,
        `Method$Cordon.Domain.GameWorld.<>c.<ValidateTradeCommerce>b__866_7()`,
        0);
      v113 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      v113->__9__866_7 = (System_Func_KeyValuePair_string__int___bool__o *)_9__866_7;
      sub_CB6AC8(&v113->__9__866_7, _9__866_7);
    }
    v114 = System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
             listingPrices,
             _9__866_7,
             (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    if ( v114 )
      goto LABEL_177;
    if ( p_fields->o == nullptr )
      sub_CB6D80(v114);
    v115 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)p_fields->o->fields.listingPrices;
    if ( v115 == nullptr )
      sub_CB6D80(0);
    v116 = System.Collections.Generic.Dictionary<object, int>$$get_Count(
             v115,
             (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    if ( (int)v116 >= 1 )
    {
      if ( p_fields->o == nullptr )
        sub_CB6D80(v116);
      v118 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)p_fields->o->fields.listingPrices;
      if ( v118 == nullptr )
        sub_CB6D80(0);
      v119 = System.Collections.Generic.Dictionary<object, int>$$get_Count(
               v118,
               (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
      if ( p_fields->o == nullptr )
        sub_CB6D80(v119);
      v120 = p_fields->o->fields.goods;
      if ( v120 == nullptr )
        sub_CB6D80(v119);
      v121 = v120->fields.items;
      if ( v121 == nullptr )
        sub_CB6D80(v119);
      if ( (_DWORD)v119 != v121->fields._size
        || (v122 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo),
            System.Func<object, bool>$$.ctor(
              v122,
              v65,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass866_0.<ValidateTradeCommerce>b__8()`,
              0),
            ((v116 = System.Linq.Enumerable$$Any<object>_19928772(
                       (System_Collections_Generic_IEnumerable_TSource__o *)v121,
                       v122,
                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>()))
           & 1) != 0) )
      {
LABEL_177:
        v152 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v153 = (System_InvalidOperationException_o *)sub_CB6D70(v152);
        v154 = (System_String_o *)sub_CB6B30(&StringLiteral_3645);
        System.InvalidOperationException$$.ctor_27416484(v153, v154, nullptr);
        v155 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeCommerce());
        sub_CB6C44(v153, v155);
      }
    }
    if ( p_fields->o == nullptr )
      sub_CB6D80(v116);
    paidUnits = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->o->fields.paidUnits;
    if ( paidUnits == nullptr )
      goto LABEL_178;
    v124 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v117 = j_il2cpp_runtime_class_init(v117);
      v124 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v125 = v124->static_fields;
    _9__866_9 = (System_Func_TSource__bool__o *)v125->__9__866_9;
    if ( _9__866_9 == nullptr )
    {
      if ( *(&v124->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v117);
        v125 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v127 = v125->__9;
      _9__866_9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
      System.Func<KeyValuePair<object, int>, bool>$$.ctor(
        _9__866_9,
        v127,
        `Method$Cordon.Domain.GameWorld.<>c.<ValidateTradeCommerce>b__866_9()`,
        0);
      v128 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      v128->__9__866_9 = (System_Func_KeyValuePair_string__int___bool__o *)_9__866_9;
      sub_CB6AC8(&v128->__9__866_9, _9__866_9);
    }
    v129 = System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
             paidUnits,
             _9__866_9,
             (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    if ( v129 )
    {
LABEL_178:
      v156 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v157 = (System_InvalidOperationException_o *)sub_CB6D70(v156);
      v158 = (System_String_o *)sub_CB6B30(&StringLiteral_3644);
      System.InvalidOperationException$$.ctor_27416484(v157, v158, nullptr);
      v159 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeCommerce());
      sub_CB6C44(v157, v159);
    }
    if ( p_fields->o == nullptr )
      sub_CB6D80(v129);
    v130 = System.String$$op_Inequality(p_fields->o->fields.status, (System_String_o *)StringLiteral_9440, nullptr);
    v132 = p_fields->o;
    if ( (v130 & 1) == 0 )
      goto LABEL_172;
    if ( v132 == nullptr )
      sub_CB6D80(v130);
    v133 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v132->fields.paidUnits;
    if ( v133 == nullptr )
      sub_CB6D80(0);
    v130 = System.Collections.Generic.Dictionary<object, int>$$get_Count(
             v133,
             (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    v132 = p_fields->o;
    if ( (int)v130 >= 1 )
    {
      if ( v132 == nullptr )
        sub_CB6D80(v130);
      v134 = v132->fields.goods;
      if ( v134 == nullptr )
        sub_CB6D80(v130);
      v135 = (System_Collections_Generic_IEnumerable_TSource__o *)v134->fields.items;
      v136 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v136,
        v65,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass866_0.<ValidateTradeCommerce>b__10()`,
        0);
      v137 = System.Linq.Enumerable$$Any<object>_19928772(
               v135,
               v136,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
      if ( v137 )
        goto LABEL_202;
      if ( p_fields->o == nullptr )
        sub_CB6D80(v137);
      v138 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)p_fields->o->fields.paidUnits;
      if ( v138 == nullptr )
        sub_CB6D80(0);
      v139 = System.Collections.Generic.Dictionary<object, int>$$get_Count(
               v138,
               (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
      if ( p_fields->o == nullptr )
        sub_CB6D80(v139);
      v140 = p_fields->o->fields.goods;
      if ( v140 == nullptr )
        sub_CB6D80(v139);
      v141 = v140->fields.items;
      if ( v141 == nullptr )
        sub_CB6D80(v139);
      if ( (_DWORD)v139 != v141->fields._size )
        goto LABEL_202;
      v142 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<Stack, long>_TypeInfo);
      System.Func<object, long>$$.ctor(
        v142,
        v65,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass866_0.<ValidateTradeCommerce>b__11()`,
        0);
      v143 = System.Linq.Enumerable$$Sum<object>_20048928(
               (System_Collections_Generic_IEnumerable_TSource__o *)v141,
               v142,
               (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<Stack>()_33218184);
      v132 = p_fields->o;
      if ( p_fields->o == nullptr )
        sub_CB6D80(v143);
      if ( v143 != v132->fields.price )
      {
LABEL_202:
        v160 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v161 = (System_InvalidOperationException_o *)sub_CB6D70(v160);
        v162 = (System_String_o *)sub_CB6B30(&StringLiteral_3593);
        System.InvalidOperationException$$.ctor_27416484(v161, v162, nullptr);
        v163 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeCommerce());
        sub_CB6C44(v161, v163);
      }
    }
    else
    {
LABEL_172:
      if ( v132 == nullptr )
        sub_CB6D80(v130);
    }
    Cordon.Domain.GameWorld$$ValidateBag(v4, v132->fields.goods, ids, 0.0, 0, 100, 575.0, v131);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v174,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TradeStockOrder>.Dispose());
}

