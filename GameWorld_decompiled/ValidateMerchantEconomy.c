// Function: ValidateMerchantEconomy
// Signature: private void ValidateMerchantEconomy(HashSet<string> ids) { }
// Resolved:  0x010103B8 (via va)
// Source:    RVA 0x10103B8, Offset 0x100C3B8, VA 0x10103B8

void Cordon.Domain.GameWorld$$ValidateMerchantEconomy(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x25
  const MethodInfo *v7; // x2
  unsigned int credit; // w21
  long double v9; // q0
  System_Collections_Generic_IEnumerable_TSource__o *stock; // x21
  System_Collections_Generic_List_MerchantSale__o *sales; // x9
  System_Collections_Generic_List_MerchantJob__o *jobs; // x8
  Cordon_Domain_GameWorld___c_c *v13; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__972_0; // x22
  Cordon_Domain_GameWorld___c_o *v16; // x23
  System_Func_KeyValuePair_string__int___bool__o **p__9__972_0; // x0
  const MethodInfo *v18; // x1
  int cycle; // w8
  const MethodInfo *v20; // x2
  _BOOL8 v21; // x0
  Il2CppObject *current; // x26
  const MethodInfo *v23; // x2
  const MethodInfo *v24; // x2
  _BOOL8 v25; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  long double v28; // q0
  Il2CppClass *klass; // d8
  __int64 v30; // x0
  System_InvalidOperationException_o *v31; // x21
  System_String_o *v32; // x0
  __int64 v33; // x0
  _BOOL8 v34; // x0
  Il2CppObject *v35; // x29
  const MethodInfo *v36; // x2
  const MethodInfo *v37; // x2
  const MethodInfo *v38; // x2
  _BOOL8 v39; // x0
  Cordon_Domain_Catalog_o *v40; // x8
  System_Collections_Generic_Dictionary_object__object__o *Territories; // x0
  __int64 v43; // x0
  __int64 v44; // x21
  __int64 v45; // x1
  __int64 v46; // x0
  __int64 v47; // x1
  __int64 v48; // x0
  __int64 v49; // x21
  __int64 v50; // x1
  __int64 v51; // x0
  __int64 v52; // x1
  __int64 v53; // x0
  __int64 v54; // x1
  __int64 v55; // x0
  __int64 v56; // x1
  long double v57; // q0
  Il2CppClass *v58; // d8
  unsigned int monitor; // s8
  unsigned int monitor_high; // s8
  _BOOL8 v61; // x0
  Cordon_Domain_Catalog_o *v62; // x8
  System_Collections_Generic_Dictionary_object__object__o *v63; // x0
  __int64 v64; // x0
  System_InvalidOperationException_o *v65; // x20
  System_String_o *v66; // x0
  __int64 v67; // x0
  long double v68; // q0
  Cordon_Domain_WorldState_o *v69; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  Cordon_Domain_GameWorld___c_c *v71; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v72; // x8
  System_Func_TSource__IEnumerable_TResult___o *_9__972_1; // x21
  Cordon_Domain_GameWorld___c_o *v74; // x22
  System_Func_Player__IEnumerable_Stack___o **p__9__972_1; // x0
  long double v76; // q0
  Cordon_Domain_WorldState_o *v77; // x8
  Cordon_Domain_GameWorld_o *v78; // x19
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x20
  Cordon_Domain_GameWorld___c_c *v80; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v81; // x8
  System_Func_TSource__IEnumerable_TResult___o *_9__972_2; // x21
  Cordon_Domain_GameWorld___c_o *v83; // x22
  System_Func_Container__IEnumerable_Stack___o **p__9__972_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v85; // x0
  Cordon_Domain_GameWorld_c *v86; // x8
  Cordon_Domain_GameWorld_o *v87; // x19
  __int64 v88; // x9
  int32_t *p_offset; // x10
  __int64 v90; // x0
  __int64 IsNullOrEmpty; // x0
  __int64 v92; // x19
  __int64 v93; // x8
  __int64 v94; // x9
  int *v95; // x10
  __int64 v96; // x0
  Cordon_Domain_GameWorld___c__DisplayClass972_0_o *v97; // x19
  __int64 v98; // x0
  __int64 v99; // x20
  __int64 v100; // x8
  __int64 v101; // x9
  int *v102; // x10
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 v105; // x0
  Cordon_Domain_Stack_o *stack; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v107; // x20
  System_Func_TSource__bool__o *v108; // x21
  __int64 v109; // x20
  __int64 v110; // x8
  __int64 v111; // x9
  int *v112; // x10
  __int64 v113; // x0
  __int64 v114; // x0
  System_InvalidOperationException_o *v115; // x19
  System_String_o *v116; // x0
  __int64 v117; // x0
  __int64 v118; // x0
  System_InvalidOperationException_o *v119; // x19
  void *v120; // x0
  System_String_o *v121; // x0
  __int64 v122; // x0
  __int64 v123; // x0
  System_Collections_Generic_List_Enumerator_T__o v124; // [xsp+8h] [xbp-C8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v125; // [xsp+20h] [xbp-B0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v126; // [xsp+40h] [xbp-90h] BYREF
  __int64 v127; // [xsp+68h] [xbp-68h] BYREF
  Cordon_Domain_Point_o v128; // 0:s0.4,4:s1.4

  v4 = this;
  if ( (byte_20771DC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantJob>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SelectMany<Container, Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SelectMany<Player, Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MerchantSale>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MerchantJob>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MerchantSale>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MerchantJob>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MerchantSale>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MerchantJob>.get_Current());
    sub_CB6B1C(&System.Func<Container, IEnumerable<Stack>>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, IEnumerable<Stack>>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MerchantJob, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateMerchantEconomy>b__972_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateMerchantEconomy>b__972_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateMerchantEconomy>b__972_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass972_0.<ValidateMerchantEconomy>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass972_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_7387);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_8060);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9128);
    byte_20771DC = 1;
  }
  State = v4->fields.State;
  memset(&v126, 0, sizeof(v126));
  memset(&v125, 0, sizeof(v125));
  v127 = 0;
  if ( State == nullptr )
    goto LABEL_177;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr
    || merchantEconomy->fields.supplyVersion > 3u
    || Cordon.Domain.GameWorld$$get_ProductionEnabled(v4, (const MethodInfo *)ids)
    && merchantEconomy->fields.supplyVersion != 3 )
  {
    goto LABEL_173;
  }
  credit = merchantEconomy->fields.credit;
  if ( (credit & 0x80000000) != 0 )
    goto LABEL_173;
  if ( credit > Cordon.Domain.GameWorld$$TradeLimit(v4, (System_String_o *)StringLiteral_10155, v7) )
    goto LABEL_173;
  if ( merchantEconomy->fields.nextRetailStockUtc < 0 )
    goto LABEL_173;
  if ( merchantEconomy->fields.cycle < 0 )
    goto LABEL_173;
  if ( merchantEconomy->fields.nextDeliveryUtc < 0 )
    goto LABEL_173;
  stock = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.stock;
  if ( stock == nullptr )
    goto LABEL_173;
  sales = merchantEconomy->fields.sales;
  if ( sales == nullptr )
    goto LABEL_173;
  jobs = merchantEconomy->fields.jobs;
  if ( jobs == nullptr || sales->fields._size > 128 || jobs->fields._size > 128 )
    goto LABEL_173;
  v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v9 = j_il2cpp_runtime_class_init(v9);
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v13->static_fields;
  _9__972_0 = (System_Func_TSource__bool__o *)static_fields->__9__972_0;
  if ( _9__972_0 == nullptr )
  {
    if ( *(&v13->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v9);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v16 = static_fields->__9;
    _9__972_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, int>, bool>$$.ctor(
      _9__972_0,
      v16,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateMerchantEconomy>b__972_0()`,
      0);
    p__9__972_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__972_0;
    *p__9__972_0 = (System_Func_KeyValuePair_string__int___bool__o *)_9__972_0;
    sub_CB6AC8(p__9__972_0, _9__972_0);
  }
  if ( System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
         stock,
         _9__972_0,
         (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>()) )
  {
LABEL_173:
    v118 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v119 = (System_InvalidOperationException_o *)sub_CB6D70(v118);
    v120 = &StringLiteral_3506;
    goto LABEL_174;
  }
  cycle = merchantEconomy->fields.cycle;
  if ( cycle == 0 )
  {
    if ( merchantEconomy->fields.nextDeliveryUtc != 0 || merchantEconomy->fields.credit != 0 )
      goto LABEL_178;
    this = (Cordon_Domain_GameWorld_o *)merchantEconomy->fields.stock;
    if ( this == nullptr )
      goto LABEL_177;
    if ( System.Collections.Generic.Dictionary<object, int>$$get_Count(
           (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
           (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count()) != 0 )
      goto LABEL_178;
    cycle = merchantEconomy->fields.cycle;
  }
  if ( cycle >= 1 && merchantEconomy->fields.nextDeliveryUtc == 0 )
  {
LABEL_178:
    v123 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v119 = (System_InvalidOperationException_o *)sub_CB6D70(v123);
    v120 = &StringLiteral_3624;
LABEL_174:
    v121 = (System_String_o *)sub_CB6B30(v120);
    System.InvalidOperationException$$.ctor_27416484(v119, v121, nullptr);
    v122 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateMerchantEconomy());
    sub_CB6C44(v119, v122);
  }
  Cordon.Domain.GameWorld$$ValidateArtifactExport(v4, v18);
  Cordon.Domain.GameWorld$$ValidateSpecialSupply(v4, ids, v20);
  this = (Cordon_Domain_GameWorld_o *)merchantEconomy->fields.sales;
  if ( this == nullptr )
    goto LABEL_177;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v124,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<MerchantSale>.GetEnumerator());
  v126 = v124;
  v124.fields._list = nullptr;
  *(_QWORD *)&v124.fields._index = &v126;
  while ( 1 )
  {
    v21 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v126,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<MerchantSale>.MoveNext());
    if ( !v21 )
      break;
    current = v126.fields._current;
    if ( v126.fields._current == nullptr )
      sub_CB6D80(v21);
    if ( ids == nullptr )
      sub_CB6D80(v21);
    if ( System.Collections.Generic.HashSet<object>$$Add(
           (System_Collections_Generic_HashSet_T__o *)ids,
           (Il2CppObject *)v126.fields._current[1].klass,
           (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
      && Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[1].monitor, v23) != nullptr
      && Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[2].klass, v24) != nullptr )
    {
      v25 = System.String$$op_Equality(
              (System_String_o *)current[1].monitor,
              (System_String_o *)current[2].klass,
              nullptr);
      if ( !v25 )
      {
        Catalog = v4->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(v25);
        Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
        if ( Items == nullptr )
          sub_CB6D80(0);
        if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
               Items,
               (Il2CppObject *)current[3].klass,
               (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey())
          && SLODWORD(current[3].monitor) >= 1
          && (unsigned int)(HIDWORD(current[3].monitor) - 1000001) >= 0xFFF0BDC0 )
        {
          klass = current[4].klass;
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v28);
          if ( (((unsigned __int64)klass >> 52) & 0x7FF) != 0x7FF
            && !System.String$$IsNullOrEmpty((System_String_o *)current[4].monitor, nullptr) )
          {
            continue;
          }
        }
      }
    }
    v30 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v31 = (System_InvalidOperationException_o *)sub_CB6D70(v30);
    v32 = (System_String_o *)sub_CB6B30(&StringLiteral_3507);
    System.InvalidOperationException$$.ctor_27416484(v31, v32, nullptr);
    v33 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateMerchantEconomy());
    sub_CB6C44(v31, v33);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v126,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<MerchantSale>.Dispose());
  this = (Cordon_Domain_GameWorld_o *)merchantEconomy->fields.jobs;
  if ( this == nullptr )
    goto LABEL_177;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v124,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<MerchantJob>.GetEnumerator());
  v125 = v124;
  v124.fields._list = nullptr;
  *(_QWORD *)&v124.fields._index = &v125;
  while ( 1 )
  {
    v34 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v125,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<MerchantJob>.MoveNext());
    if ( !v34 )
      break;
    v35 = v125.fields._current;
    if ( v125.fields._current == nullptr )
      sub_CB6D80(v34);
    if ( ids == nullptr )
      sub_CB6D80(v34);
    if ( !System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)v125.fields._current[1].klass,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
      || Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)v35[1].monitor, v36) == nullptr
      || Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)v35[2].klass, v37) == nullptr
      || Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)v35[2].monitor, v38) == nullptr
      || System.String$$op_Equality((System_String_o *)v35[1].monitor, (System_String_o *)v35[2].klass, nullptr)
      || (v39 = System.String$$op_Equality((System_String_o *)v35[2].klass, (System_String_o *)v35[2].monitor, nullptr)) )
    {
LABEL_100:
      v64 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v65 = (System_InvalidOperationException_o *)sub_CB6D70(v64);
      v66 = (System_String_o *)sub_CB6B30(&StringLiteral_3505);
      System.InvalidOperationException$$.ctor_27416484(v65, v66, nullptr);
      v67 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateMerchantEconomy());
      sub_CB6C44(v65, v67);
    }
    if ( LOBYTE(v35[8].monitor) != 0 )
      goto LABEL_71;
    v40 = v4->fields.Catalog;
    if ( v40 == nullptr )
      sub_CB6D80(v39);
    Territories = (System_Collections_Generic_Dictionary_object__object__o *)v40->fields.Territories;
    if ( Territories == nullptr )
      sub_CB6D80(0);
    if ( !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            Territories,
            (Il2CppObject *)v35[5].klass,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.ContainsKey()) )
      goto LABEL_100;
    if ( LOBYTE(v35[8].monitor) != 0 )
    {
LABEL_71:
      if ( System.String$$op_Inequality((System_String_o *)v35[3].klass, (System_String_o *)StringLiteral_8060, nullptr)
        || (__int64)v35[9].klass < 1
        || !Cordon.Domain.Point$$get_Finite(v128, (const MethodInfo *)&v35[8])
        || System.String$$IsNullOrEmpty((System_String_o *)v35[5].klass, nullptr) )
      {
        goto LABEL_100;
      }
    }
    if ( (unsigned int)(LODWORD(v35[5].monitor) - 50001) >= 0xFFFF3D13 )
    {
      v43 = sub_CB6BC4(`string[]_TypeInfo`, 2);
      v44 = v43;
      if ( v43 == 0 )
        sub_CB6D80(0);
      if ( *(_DWORD *)(v43 + 24) == 0 )
        sub_CB6D88(v43);
      v45 = StringLiteral_7387;
      *(_QWORD *)(v43 + 32) = StringLiteral_7387;
      sub_CB6AC8(v43 + 32, v45);
      if ( (*(_DWORD *)(v44 + 24) & 0xFFFFFFFE) == 0 )
        sub_CB6D88(v46);
      v47 = StringLiteral_8060;
      *(_QWORD *)(v44 + 40) = StringLiteral_8060;
      sub_CB6AC8(v44 + 40, v47);
      if ( System.Linq.Enumerable$$Contains<object>(
             (System_Collections_Generic_IEnumerable_TSource__o *)v44,
             (Il2CppObject *)v35[3].klass,
             (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
      {
        v48 = sub_CB6BC4(`string[]_TypeInfo`, 4);
        v49 = v48;
        if ( v48 == 0 )
          sub_CB6D80(0);
        if ( *(_DWORD *)(v48 + 24) == 0 )
          sub_CB6D88(v48);
        v50 = StringLiteral_9032;
        *(_QWORD *)(v48 + 32) = StringLiteral_9032;
        sub_CB6AC8(v48 + 32, v50);
        if ( (*(_DWORD *)(v49 + 24) & 0xFFFFFFFE) == 0 )
          sub_CB6D88(v51);
        v52 = StringLiteral_6588;
        *(_QWORD *)(v49 + 40) = StringLiteral_6588;
        sub_CB6AC8(v49 + 40, v52);
        if ( *(_DWORD *)(v49 + 24) <= 2u )
          sub_CB6D88(v53);
        v54 = StringLiteral_9347;
        *(_QWORD *)(v49 + 48) = StringLiteral_9347;
        sub_CB6AC8(v49 + 48, v54);
        if ( (*(_DWORD *)(v49 + 24) & 0xFFFFFFFC) == 0 )
          sub_CB6D88(v55);
        v56 = StringLiteral_9128;
        *(_QWORD *)(v49 + 56) = StringLiteral_9128;
        sub_CB6AC8(v49 + 56, v56);
        if ( System.Linq.Enumerable$$Contains<object>(
               (System_Collections_Generic_IEnumerable_TSource__o *)v49,
               (Il2CppObject *)v35[3].monitor,
               (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
        {
          v58 = v35[6].klass;
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            *(__n128 *)&v57 = j_il2cpp_runtime_class_init(v57);
          if ( (((unsigned __int64)v58 >> 52) & 0x7FF) != 0x7FF )
          {
            monitor = (unsigned int)v35[6].monitor;
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              *(__n128 *)&v57 = j_il2cpp_runtime_class_init(v57);
            if ( (unsigned __int8)(monitor >> 23) != 255 )
            {
              monitor_high = HIDWORD(v35[6].monitor);
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v57);
              if ( (unsigned __int8)(monitor_high >> 23) != 255
                && *(float *)&v35[6].monitor >= 0.0
                && *((float *)&v35[6].monitor + 1) >= 0.0 )
              {
                v61 = System.String$$op_Equality(
                        (System_String_o *)v35[3].klass,
                        (System_String_o *)StringLiteral_7387,
                        nullptr);
                if ( !v61 )
                  continue;
                v62 = v4->fields.Catalog;
                if ( v62 == nullptr )
                  sub_CB6D80(v61);
                v63 = (System_Collections_Generic_Dictionary_object__object__o *)v62->fields.Items;
                if ( v63 == nullptr )
                  sub_CB6D80(0);
                if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                       v63,
                       (Il2CppObject *)v35[4].monitor,
                       (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey())
                  && SHIDWORD(v35[5].monitor) >= 1
                  && !System.String$$op_Equality(
                        (System_String_o *)v35[4].klass,
                        (System_String_o *)StringLiteral_1,
                        nullptr) )
                {
                  continue;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_100;
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v125,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<MerchantJob>.Dispose());
  v69 = v4->fields.State;
  if ( v69 == nullptr )
    goto LABEL_177;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v69->fields.players;
  v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v68 = j_il2cpp_runtime_class_init(v68);
    v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v72 = v71->static_fields;
  _9__972_1 = (System_Func_TSource__IEnumerable_TResult___o *)v72->__9__972_1;
  if ( _9__972_1 == nullptr )
  {
    if ( *(&v71->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v68);
      v72 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v74 = v72->__9;
    _9__972_1 = (System_Func_TSource__IEnumerable_TResult___o *)sub_CB6D70(System.Func<Player, IEnumerable<Stack>>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__972_1,
      v74,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateMerchantEconomy>b__972_1()`,
      0);
    p__9__972_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__972_1;
    *p__9__972_1 = (System_Func_Player__IEnumerable_Stack___o *)_9__972_1;
    sub_CB6AC8(p__9__972_1, _9__972_1);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$SelectMany<object, object>(
                                        players,
                                        _9__972_1,
                                        (const MethodInfo_1319238 *)Method$System.Linq.Enumerable.SelectMany<Player, Stack>());
  v77 = v4->fields.State;
  if ( v77 == nullptr )
    goto LABEL_177;
  v78 = this;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)v77->fields.containers;
  v80 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v76 = j_il2cpp_runtime_class_init(v76);
    v80 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v81 = v80->static_fields;
  _9__972_2 = (System_Func_TSource__IEnumerable_TResult___o *)v81->__9__972_2;
  if ( _9__972_2 == nullptr )
  {
    if ( *(&v80->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v76);
      v81 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v83 = v81->__9;
    _9__972_2 = (System_Func_TSource__IEnumerable_TResult___o *)sub_CB6D70(System.Func<Container, IEnumerable<Stack>>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__972_2,
      v83,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateMerchantEconomy>b__972_2()`,
      0);
    p__9__972_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__972_2;
    *p__9__972_2 = (System_Func_Container__IEnumerable_Stack___o *)_9__972_2;
    sub_CB6AC8(p__9__972_2, _9__972_2);
  }
  v85 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$SelectMany<object, object>(
                                                               containers,
                                                               _9__972_2,
                                                               (const MethodInfo_1319238 *)Method$System.Linq.Enumerable.SelectMany<Container, Stack>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Concat<object>(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v78,
                                        v85,
                                        (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<Stack>());
  if ( this == nullptr )
LABEL_177:
    sub_CB6D80(this);
  v86 = this->klass;
  v87 = this;
  v88 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &v86->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_Stack__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Stack>_TypeInfo )
    {
      --v88;
      p_offset += 4;
      if ( v88 == 0 )
        goto LABEL_120;
    }
    v90 = (__int64)&v86->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_120:
    v90 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<Stack>_TypeInfo, 0);
  }
  IsNullOrEmpty = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v90)(v87, *(_QWORD *)(v90 + 8));
  v127 = IsNullOrEmpty;
  v124.fields._list = nullptr;
  *(_QWORD *)&v124.fields._index = &v127;
  if ( IsNullOrEmpty == 0 )
LABEL_143:
    sub_CB6D80(IsNullOrEmpty);
  v92 = IsNullOrEmpty;
  while ( 1 )
  {
    v93 = *(_QWORD *)v92;
    v94 = *(unsigned __int16 *)(*(_QWORD *)v92 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v92 + 302LL) != 0 )
    {
      v95 = (int *)(*(_QWORD *)(v93 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v95 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v94;
        v95 += 4;
        if ( v94 == 0 )
          goto LABEL_128;
      }
      v96 = v93 + 16LL * *v95 + 312;
    }
    else
    {
LABEL_128:
      v96 = sub_CEE33C(v92, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v96)(v92, *(_QWORD *)(v96 + 8)) & 1) == 0 )
      break;
    v97 = (Cordon_Domain_GameWorld___c__DisplayClass972_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass972_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass972_0$$.ctor`(v97, nullptr);
    v99 = v127;
    if ( v127 == 0 )
      sub_CB6D80(v98);
    v100 = *(_QWORD *)v127;
    v101 = *(unsigned __int16 *)(*(_QWORD *)v127 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v127 + 302LL) != 0 )
    {
      v102 = (int *)(*(_QWORD *)(v100 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Stack__c **)v102 - 1) != System.Collections.Generic.IEnumerator<Stack>_TypeInfo )
      {
        --v101;
        v102 += 4;
        if ( v101 == 0 )
          goto LABEL_136;
      }
      v103 = v100 + 16LL * *v102 + 312;
    }
    else
    {
LABEL_136:
      v103 = sub_CEE33C(v127, System.Collections.Generic.IEnumerator<Stack>_TypeInfo, 0);
    }
    v104 = (*(__int64 (__fastcall **)(__int64, _QWORD))v103)(v99, *(_QWORD *)(v103 + 8));
    if ( v97 == nullptr )
      sub_CB6D80(v104);
    v97->fields.stack = (Cordon_Domain_Stack_o *)v104;
    sub_CB6AC8(&v97->fields, v104);
    stack = v97->fields.stack;
    if ( stack == nullptr )
      sub_CB6D80(v105);
    IsNullOrEmpty = System.String$$IsNullOrEmpty(stack->fields.contractId, nullptr);
    if ( (IsNullOrEmpty & 1) == 0 )
    {
      v107 = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs;
      v108 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v108,
        v97,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass972_0.<ValidateMerchantEconomy>b__3()`,
        0);
      IsNullOrEmpty = System.Linq.Enumerable$$Any<object>_19928772(
                        v107,
                        v108,
                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantJob>());
      if ( (IsNullOrEmpty & 1) == 0 )
      {
        v114 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v115 = (System_InvalidOperationException_o *)sub_CB6D70(v114);
        v116 = (System_String_o *)sub_CB6B30(&StringLiteral_3402);
        System.InvalidOperationException$$.ctor_27416484(v115, v116, nullptr);
        v117 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateMerchantEconomy());
        sub_CB6C44(v115, v117);
      }
    }
    v92 = v127;
    if ( v127 == 0 )
      goto LABEL_143;
  }
  v109 = v127;
  if ( v127 != 0 )
  {
    v110 = *(_QWORD *)v127;
    v111 = *(unsigned __int16 *)(*(_QWORD *)v127 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v127 + 302LL) != 0 )
    {
      v112 = (int *)(*(_QWORD *)(v110 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v112 - 1) != System.IDisposable_TypeInfo )
      {
        --v111;
        v112 += 4;
        if ( v111 == 0 )
          goto LABEL_149;
      }
      v113 = v110 + 16LL * *v112 + 312;
    }
    else
    {
LABEL_149:
      v113 = sub_CEE33C(v127, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v113)(v109, *(_QWORD *)(v113 + 8));
  }
}

