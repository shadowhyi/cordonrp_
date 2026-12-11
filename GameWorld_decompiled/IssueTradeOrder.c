// Function: IssueTradeOrder
// Signature: private Result IssueTradeOrder(Player p, string id) { }
// Resolved:  0x00FE50C0 (via va)
// Source:    RVA 0xFE50C0, Offset 0xFE10C0, VA 0xFE50C0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$IssueTradeOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass860_0_o *v6; // x19
  __int64 monitor; // x0
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x2
  Cordon_Domain_TradeStockOrder_o *TradeOrder; // x0
  Il2CppObject **p_o; // x22
  const MethodInfo *v12; // x3
  const MethodInfo *v13; // x2
  Cordon_Domain_Player_o *v14; // x0
  Cordon_Domain_Player_o **p_q; // x21
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x2
  unsigned __int64 bag; // x24
  Cordon_Domain_Bag_o *v20; // x27
  Cordon_Domain_Bag_o *v21; // x28
  int v22; // w8
  __int64 v23; // x29
  unsigned int v24; // w9
  __int64 v25; // x25
  int32_t v26; // w21
  System_Func_Stack__bool__o *_9__0; // x23
  System_Collections_Generic_List_Stack__o *items; // x1
  const MethodInfo *v29; // x3
  Cordon_Domain_Player_o **v30; // x27
  const MethodInfo *v31; // x3
  Il2CppObject *v32; // x8
  int32_t v33; // w2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  _QWORD *v36; // x8
  _BOOL8 v37; // x0
  Il2CppObject *current; // x24
  System_Collections_Generic_Dictionary_TKey__TValue__o *klass; // x0
  System_String_o *v40; // x23
  int64_t klass_low; // x21
  _BOOL8 v42; // x0
  const MethodInfo *v43; // x2
  int64_t v44; // x24
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v46; // x6
  const MethodInfo *v47; // x4
  long double v48; // q0
  Il2CppObject *v49; // x8
  const MethodInfo *v50; // x4
  int klass_high; // w19
  int v52; // w21
  int32_t v53; // w0
  Il2CppObject *v54; // x8
  System_Collections_Generic_IEnumerable_TSource__o **v55; // x9
  int32_t v56; // w21
  System_String_o *v57; // x23
  Il2CppObject *v58; // x0
  System_String_o *v59; // x2
  System_String_o **v60; // x8
  System_String_o *v61; // x24
  System_String_o *v62; // x0
  const MethodInfo *v63; // x5
  System_String_o *v64; // x26
  __int64 v65; // x24
  System_String_o *name; // x1
  __int64 *v67; // x8
  __int64 v68; // x1
  __int64 v69; // x1
  System_String_o *v70; // x1
  __int64 v71; // x1
  __int64 v72; // x1
  System_String_o *v73; // x0
  const MethodInfo *v74; // x3
  const MethodInfo *v75; // x2
  System_String_o *v76; // x24
  __int64 v77; // x21
  System_String_o *v78; // x1
  __int64 v79; // x1
  __int64 v80; // x1
  __int64 v81; // x1
  System_String_o *v82; // x0
  const MethodInfo *v83; // x3
  Cordon_Domain_WorldState_o *v84; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *_9__1; // x24
  __int64 v87; // x8
  __int64 v88; // x21
  __int64 v89; // x9
  int *v90; // x10
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x21
  __int64 v94; // x8
  __int64 v95; // x9
  int *v96; // x10
  __int64 v97; // x0
  __int64 v98; // x21
  __int64 v99; // x8
  __int64 v100; // x9
  int *v101; // x10
  __int64 v102; // x0
  Cordon_Domain_Player_o *v103; // x24
  __int64 v104; // x0
  __int64 v105; // x25
  __int64 v106; // x1
  __int64 v107; // x0
  __int64 v108; // x0
  __int64 v109; // x1
  __int64 v110; // x0
  System_String_o *v111; // x0
  __int64 v112; // x0
  __int64 v113; // x1
  System_String_o *v114; // x0
  const MethodInfo *v115; // x7
  __int64 v116; // x23
  __int64 v117; // x8
  __int64 v118; // x9
  int *v119; // x10
  __int64 v120; // x0
  Cordon_Domain_Player_o *v121; // x0
  Cordon_Domain_Player_o *buyer; // x24
  Cordon_Domain_Catalog_o *Catalog; // x9
  __int64 v124; // x26
  __int64 v125; // x1
  __int64 v126; // x1
  __int64 v127; // x1
  System_String_o *v128; // x1
  __int64 v129; // x1
  System_String_o *v130; // x0
  const MethodInfo *v131; // x7
  Cordon_Domain_Player_o *v132; // x21
  System_String_o *v133; // x0
  const MethodInfo *v134; // x7
  Cordon_Domain_WorldState_o *v135; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v136; // x21
  System_Func_TSource__bool__o *_9__2; // x24
  __int64 v138; // x8
  __int64 v139; // x21
  __int64 v140; // x9
  int *v141; // x10
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x21
  __int64 v145; // x8
  __int64 v146; // x9
  int *v147; // x10
  __int64 v148; // x0
  __int64 v149; // x0
  __int64 v150; // x21
  __int64 v151; // x8
  __int64 v152; // x9
  int *v153; // x10
  __int64 v154; // x0
  Cordon_Domain_Player_o *v155; // x23
  __int64 v156; // x0
  __int64 v157; // x24
  __int64 v158; // x1
  __int64 v159; // x0
  __int64 v160; // x0
  __int64 v161; // x1
  __int64 v162; // x0
  System_String_o *v163; // x0
  __int64 v164; // x0
  __int64 v165; // x1
  System_String_o *v166; // x0
  const MethodInfo *v167; // x7
  __int64 v168; // x20
  __int64 v169; // x8
  __int64 v170; // x9
  int *v171; // x10
  __int64 v172; // x0
  System_String_o **v173; // x8
  const MethodInfo *v174; // [xsp+0h] [xbp-E0h]
  Cordon_Domain_Player_o *pa; // [xsp+8h] [xbp-D8h]
  unsigned __int64 v176; // [xsp+10h] [xbp-D0h]
  Cordon_Domain_Player_o **v177; // [xsp+18h] [xbp-C8h]
  Cordon_Domain_GameWorld___c__DisplayClass860_0_o *v178; // [xsp+20h] [xbp-C0h]
  char v179; // [xsp+2Ch] [xbp-B4h]
  System_Collections_Generic_List_Enumerator_T__o v181; // [xsp+38h] [xbp-A8h] BYREF
  __int64 v182; // [xsp+50h] [xbp-90h] BYREF
  int32_t v183; // [xsp+5Ch] [xbp-84h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v184; // [xsp+60h] [xbp-80h] BYREF
  __int64 value; // [xsp+78h] [xbp-68h] BYREF
  System_Nullable_int__o acquisitionCost; // 0:x26.8

  if ( (byte_2077193 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.ToArray());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<int>..ctor());
    sub_CB6B1C(&Method$System.Nullable<bool>..ctor());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass860_0.<IssueTradeOrder>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass860_0.<IssueTradeOrder>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass860_0.<IssueTradeOrder>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass860_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12699);
    sub_CB6B1C(&StringLiteral_7167);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_13453);
    sub_CB6B1C(&StringLiteral_11599);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_11206);
    sub_CB6B1C(&StringLiteral_13448);
    sub_CB6B1C(&StringLiteral_547);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_14395);
    sub_CB6B1C(&StringLiteral_425);
    sub_CB6B1C(&StringLiteral_9068);
    sub_CB6B1C(&StringLiteral_423);
    sub_CB6B1C(&StringLiteral_581);
    sub_CB6B1C(&StringLiteral_551);
    sub_CB6B1C(&StringLiteral_11207);
    sub_CB6B1C(&StringLiteral_10842);
    sub_CB6B1C(&StringLiteral_11918);
    sub_CB6B1C(&StringLiteral_13190);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_671);
    sub_CB6B1C(&StringLiteral_1578);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_7175);
    sub_CB6B1C(&StringLiteral_546);
    sub_CB6B1C(&StringLiteral_415);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_11919);
    sub_CB6B1C(&StringLiteral_9064);
    sub_CB6B1C(&StringLiteral_472);
    sub_CB6B1C(&StringLiteral_556);
    sub_CB6B1C(&StringLiteral_1186);
    sub_CB6B1C(&StringLiteral_1608);
    byte_2077193 = 1;
  }
  value = 0;
  memset(&v184, 0, sizeof(v184));
  v183 = 0;
  v182 = 0;
  v6 = (Cordon_Domain_GameWorld___c__DisplayClass860_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass860_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass860_0$$.ctor`(v6, nullptr);
  if ( v6 == nullptr )
    goto LABEL_196;
  v6->fields.__4__this = this;
  sub_CB6AC8(&v6->fields, this);
  Cordon.Domain.GameWorld$$RefreshMerchantDelivery(this, v8);
  TradeOrder = Cordon.Domain.GameWorld$$FindTradeOrder(this, id, v9);
  v6->fields.o = TradeOrder;
  p_o = (Il2CppObject **)&v6->fields.o;
  sub_CB6AC8(&v6->fields.o, TradeOrder);
  if ( !Cordon.Domain.GameWorld$$TradeCanIssue(this, p, v6->fields.o, v12) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9310,
             (System_String_o *)StringLiteral_13190,
             nullptr);
  v14 = Cordon.Domain.GameWorld$$TradeRecipient(this, v6->fields.o, v13);
  v6->fields.q = v14;
  p_q = &v6->fields.q;
  sub_CB6AC8(&v6->fields.q, v14);
  monitor = Cordon.Domain.GameWorld$$WholesaleOrder(this, v6->fields.o, v16);
  v179 = monitor;
  if ( (monitor & 1) != 0 )
  {
    if ( *p_o == nullptr )
      goto LABEL_196;
    monitor = (__int64)Cordon.Domain.GameWorld$$TradeStock(this, (System_String_o *)(*p_o)[2].klass, v17);
    bag = monitor;
  }
  else
  {
    if ( *p_q == nullptr )
      goto LABEL_196;
    bag = (unsigned __int64)(*p_q)->fields.bag;
  }
  if ( bag == 0 )
    goto LABEL_196;
  monitor = (__int64)Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)bag, nullptr);
  if ( *p_o == nullptr )
    goto LABEL_196;
  v20 = (Cordon_Domain_Bag_o *)monitor;
  monitor = (__int64)(*p_o)[5].monitor;
  if ( monitor == 0 )
    goto LABEL_196;
  monitor = (__int64)Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)monitor, nullptr);
  if ( monitor == 0 )
    goto LABEL_196;
  v21 = (Cordon_Domain_Bag_o *)monitor;
  monitor = *(_QWORD *)(monitor + 16);
  v177 = &v6->fields.q;
  if ( monitor == 0
    || (pa = p,
        v176 = bag,
        v178 = v6,
        monitor = (__int64)System.Collections.Generic.List<object>$$ToArray(
                             (System_Collections_Generic_List_object__o *)monitor,
                             (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<Stack>.ToArray()),
        HIDWORD(value) = 0,
        monitor == 0) )
  {
LABEL_196:
    sub_CB6D80(monitor);
  }
  v22 = *(_DWORD *)(monitor + 24);
  v23 = monitor;
  if ( v22 < 1 )
  {
LABEL_33:
    if ( v20 == nullptr )
      goto LABEL_196;
    items = v20->fields.items;
    *(_QWORD *)(v176 + 16) = items;
    sub_CB6AC8(v176 + 16, items);
    v30 = &v6->fields.q;
    if ( *p_o == nullptr )
      goto LABEL_196;
    Cordon.Domain.GameWorld$$CreditTradeRevenue(
      this,
      (System_String_o *)(*p_o)[2].monitor,
      HIDWORD((*p_o)[4].klass) - LODWORD((*p_o)[4].monitor),
      v29);
    v32 = *p_o;
    if ( *p_o == nullptr )
      goto LABEL_196;
    v33 = (int32_t)v32[4].monitor;
    if ( v33 >= 1 )
      Cordon.Domain.GameWorld$$CreditFinanceTreasury(this, (System_String_o *)v32[2].monitor, v33, v31);
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_196;
    tradeCommerce = State->fields.tradeCommerce;
    if ( tradeCommerce == nullptr )
      goto LABEL_196;
    monitor = (__int64)tradeCommerce->fields.orders;
    if ( monitor == 0 )
      goto LABEL_196;
    monitor = System.Collections.Generic.List<object>$$Remove(
                (System_Collections_Generic_List_object__o *)monitor,
                *p_o,
                (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<TradeStockOrder>.Remove());
    if ( *p_o == nullptr )
      goto LABEL_196;
    v36 = (*p_o)[5].monitor;
    if ( v36 == nullptr )
      goto LABEL_196;
    monitor = v36[2];
    if ( monitor == 0 )
      goto LABEL_196;
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v181,
      (System_Collections_Generic_List_object__o *)monitor,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    v184 = v181;
    v181.fields._list = nullptr;
    *(_QWORD *)&v181.fields._index = &v184;
    while ( 1 )
    {
      v37 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v184,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
      if ( !v37 )
        break;
      current = v184.fields._current;
      if ( v184.fields._current == nullptr )
        sub_CB6D80(v37);
      if ( *p_o == nullptr )
        sub_CB6D80(v37);
      klass = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(*p_o)[6].klass;
      if ( klass == nullptr )
        sub_CB6D80(0);
      v40 = (System_String_o *)v184.fields._current[1].monitor;
      klass_low = SLODWORD(v184.fields._current[2].klass);
      v42 = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
              klass,
              (Il2CppObject *)v184.fields._current[1].klass,
              &v183,
              (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
      if ( v42 )
        v44 = SLODWORD(current[2].klass) * (__int64)v183;
      else
        v44 = 0;
      if ( *p_o == nullptr )
        sub_CB6D80(v42);
      Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)(*p_o)[1].monitor, v43);
      Cordon.Domain.GameWorld$$ResourceEvent(this, v40, 7, klass_low, v44, Player, v46);
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v184,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    v49 = *p_o;
    if ( *p_o == nullptr )
      goto LABEL_196;
    if ( HIDWORD(v49[4].klass) - LODWORD(v49[4].monitor) >= 300 )
    {
      Cordon.Domain.GameWorld$$CreditCareerService(
        this,
        pa,
        (System_String_o *)StringLiteral_7167,
        (System_String_o *)StringLiteral_1,
        v47);
      if ( *p_o == nullptr )
        goto LABEL_196;
      Cordon.Domain.GameWorld$$CreditCareerService(
        this,
        pa,
        (System_String_o *)StringLiteral_7175,
        (System_String_o *)(*p_o)[1].monitor,
        v50);
      v49 = *p_o;
      if ( *p_o == nullptr )
        goto LABEL_196;
    }
    klass_high = HIDWORD(v49[4].klass);
    v52 = (int)v49[4].monitor;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v48);
    v53 = System.Math$$Min_27420944(75, (klass_high - v52) / 500, nullptr);
    monitor = System.Math$$Max_27420712(15, v53, nullptr);
    v54 = *p_o;
    if ( *p_o == nullptr )
      goto LABEL_196;
    v55 = (System_Collections_Generic_IEnumerable_TSource__o **)v54[5].monitor;
    if ( v55 == nullptr )
      goto LABEL_196;
    v56 = monitor;
    v57 = (System_String_o *)v54[1].monitor;
    v58 = System.Linq.Enumerable$$FirstOrDefault<object>(
            v55[2],
            (const MethodInfo_130EFEC *)Method$System.Linq.Enumerable.FirstOrDefault<Stack>());
    v59 = v58 != nullptr ? (System_String_o *)v58[1].monitor : nullptr;
    v61 = (System_String_o *)StringLiteral_9062;
    v62 = System.String$$Concat_26013608(v57, (System_String_o *)StringLiteral_10842, v59, nullptr);
    Cordon.Domain.GameWorld$$ProfessionalXp(this, pa, v56, v61, v62, v63);
    if ( *p_o == nullptr )
      goto LABEL_196;
    v64 = (System_String_o *)(*p_o)[2].monitor;
    monitor = sub_CB6BC4(`string[]_TypeInfo`, 8);
    if ( pa == nullptr )
      goto LABEL_196;
    v65 = monitor;
    if ( monitor == 0 )
      goto LABEL_196;
    if ( *(_DWORD *)(monitor + 24) != 0 )
    {
      name = pa->fields.name;
      *(_QWORD *)(monitor + 32) = name;
      sub_CB6AC8(monitor + 32, name);
      if ( (*(_DWORD *)(v65 + 24) & 0xFFFFFFFE) != 0 )
      {
        v67 = (__int64 *)&StringLiteral_581;
        if ( (v179 & 1) == 0 )
          v67 = (__int64 *)&StringLiteral_423;
        v68 = *v67;
        *(_QWORD *)(v65 + 40) = *v67;
        sub_CB6AC8(v65 + 40, v68);
        if ( *(_DWORD *)(v65 + 24) > 2u )
        {
          *(_QWORD *)(v65 + 48) = id;
          sub_CB6AC8(v65 + 48, id);
          if ( (*(_DWORD *)(v65 + 24) & 0xFFFFFFFC) != 0 )
          {
            v69 = StringLiteral_472;
            *(_QWORD *)(v65 + 56) = StringLiteral_472;
            sub_CB6AC8(v65 + 56, v69);
            if ( *v177 == nullptr )
              goto LABEL_196;
            if ( *(_DWORD *)(v65 + 24) > 4u )
            {
              v70 = (*v177)->fields.name;
              *(_QWORD *)(v65 + 64) = v70;
              sub_CB6AC8(v65 + 64, v70);
              if ( *(_DWORD *)(v65 + 24) > 5u )
              {
                v71 = StringLiteral_1608;
                *(_QWORD *)(v65 + 72) = StringLiteral_1608;
                sub_CB6AC8(v65 + 72, v71);
                if ( *p_o == nullptr )
                  goto LABEL_196;
                HIDWORD(value) = HIDWORD((*p_o)[4].klass) - LODWORD((*p_o)[4].monitor);
                monitor = (__int64)System.Int32$$ToString((int32_t)&value + 4, nullptr);
                if ( *(_DWORD *)(v65 + 24) > 6u )
                {
                  *(_QWORD *)(v65 + 80) = monitor;
                  sub_CB6AC8(v65 + 80, monitor);
                  if ( (*(_DWORD *)(v65 + 24) & 0xFFFFFFF8) != 0 )
                  {
                    v72 = StringLiteral_671;
                    *(_QWORD *)(v65 + 88) = StringLiteral_671;
                    sub_CB6AC8(v65 + 88, v72);
                    v73 = System.String$$Concat_26014064((System_String_array *)v65, nullptr);
                    Cordon.Domain.GameWorld$$FactionHistory(this, v64, v73, v74);
                    if ( (v179 & 1) != 0 )
                    {
                      if ( *p_o == nullptr )
                        goto LABEL_196;
                      v76 = (System_String_o *)(*p_o)[2].klass;
                      monitor = sub_CB6BC4(`string[]_TypeInfo`, 6);
                      if ( *v177 == nullptr )
                        goto LABEL_196;
                      v77 = monitor;
                      if ( monitor == 0 )
                        goto LABEL_196;
                      if ( *(_DWORD *)(monitor + 24) == 0 )
                        goto LABEL_201;
                      v78 = (*v177)->fields.name;
                      *(_QWORD *)(monitor + 32) = v78;
                      sub_CB6AC8(monitor + 32, v78);
                      if ( (*(_DWORD *)(v77 + 24) & 0xFFFFFFFE) == 0 )
                        goto LABEL_201;
                      v79 = StringLiteral_556;
                      *(_QWORD *)(v77 + 40) = StringLiteral_556;
                      sub_CB6AC8(v77 + 40, v79);
                      if ( *(_DWORD *)(v77 + 24) <= 2u )
                        goto LABEL_201;
                      *(_QWORD *)(v77 + 48) = id;
                      sub_CB6AC8(v77 + 48, id);
                      if ( (*(_DWORD *)(v77 + 24) & 0xFFFFFFFC) == 0 )
                        goto LABEL_201;
                      v80 = StringLiteral_415;
                      *(_QWORD *)(v77 + 56) = StringLiteral_415;
                      sub_CB6AC8(v77 + 56, v80);
                      if ( *p_o == nullptr )
                        goto LABEL_196;
                      monitor = (__int64)System.Int32$$ToString((unsigned int)*p_o + 68, nullptr);
                      if ( *(_DWORD *)(v77 + 24) <= 4u )
                        goto LABEL_201;
                      *(_QWORD *)(v77 + 64) = monitor;
                      sub_CB6AC8(v77 + 64, monitor);
                      if ( *(_DWORD *)(v77 + 24) <= 5u )
                        goto LABEL_201;
                      v81 = StringLiteral_683;
                      *(_QWORD *)(v77 + 72) = StringLiteral_683;
                      sub_CB6AC8(v77 + 72, v81);
                      v82 = System.String$$Concat_26014064((System_String_array *)v77, nullptr);
                      Cordon.Domain.GameWorld$$FactionHistory(this, v76, v82, v83);
                      v84 = this->fields.State;
                      if ( v84 == nullptr )
                        goto LABEL_196;
                      players = (System_Collections_Generic_IEnumerable_TSource__o *)v84->fields.players;
                      _9__1 = (System_Func_TSource__bool__o *)v178->fields.__9__1;
                      if ( _9__1 == nullptr )
                      {
                        _9__1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                        System.Func<object, bool>$$.ctor(
                          _9__1,
                          v178,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass860_0.<IssueTradeOrder>b__1()`,
                          0);
                        v178->fields.__9__1 = (System_Func_Player__bool__o *)_9__1;
                        sub_CB6AC8(&v178->fields.__9__1, _9__1);
                      }
                      monitor = (__int64)System.Linq.Enumerable$$Where<object>(
                                           players,
                                           _9__1,
                                           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
                      if ( monitor == 0 )
                        goto LABEL_196;
                      v87 = *(_QWORD *)monitor;
                      v88 = monitor;
                      v89 = *(unsigned __int16 *)(*(_QWORD *)monitor + 302LL);
                      if ( *(_WORD *)(*(_QWORD *)monitor + 302LL) != 0 )
                      {
                        v90 = (int *)(*(_QWORD *)(v87 + 176) + 8LL);
                        while ( *((System_Collections_Generic_IEnumerable_Player__c **)v90 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
                        {
                          --v89;
                          v90 += 4;
                          if ( v89 == 0 )
                            goto LABEL_102;
                        }
                        v91 = v87 + 16LL * *v90 + 312;
                      }
                      else
                      {
LABEL_102:
                        v91 = sub_CEE33C(monitor, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
                      }
                      v92 = (*(__int64 (__fastcall **)(__int64, _QWORD))v91)(v88, *(_QWORD *)(v91 + 8));
                      v182 = v92;
                      v181.fields._list = nullptr;
                      *(_QWORD *)&v181.fields._index = &v182;
                      while ( 1 )
                      {
                        v93 = v182;
                        if ( v182 == 0 )
                          sub_CB6D80(v92);
                        v94 = *(_QWORD *)v182;
                        v95 = *(unsigned __int16 *)(*(_QWORD *)v182 + 302LL);
                        if ( *(_WORD *)(*(_QWORD *)v182 + 302LL) != 0 )
                        {
                          v96 = (int *)(*(_QWORD *)(v94 + 176) + 8LL);
                          while ( *((System_Collections_IEnumerator_c **)v96 - 1) != System.Collections.IEnumerator_TypeInfo )
                          {
                            --v95;
                            v96 += 4;
                            if ( v95 == 0 )
                              goto LABEL_110;
                          }
                          v97 = v94 + 16LL * *v96 + 312;
                        }
                        else
                        {
LABEL_110:
                          v97 = sub_CEE33C(v182, System.Collections.IEnumerator_TypeInfo, 0);
                        }
                        monitor = (*(__int64 (__fastcall **)(__int64, _QWORD))v97)(v93, *(_QWORD *)(v97 + 8));
                        if ( (monitor & 1) == 0 )
                          break;
                        v98 = v182;
                        if ( v182 == 0 )
                          sub_CB6D80(monitor);
                        v99 = *(_QWORD *)v182;
                        v100 = *(unsigned __int16 *)(*(_QWORD *)v182 + 302LL);
                        if ( *(_WORD *)(*(_QWORD *)v182 + 302LL) != 0 )
                        {
                          v101 = (int *)(*(_QWORD *)(v99 + 176) + 8LL);
                          while ( *((System_Collections_Generic_IEnumerator_Player__c **)v101 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
                          {
                            --v100;
                            v101 += 4;
                            if ( v100 == 0 )
                              goto LABEL_118;
                          }
                          v102 = v99 + 16LL * *v101 + 312;
                        }
                        else
                        {
LABEL_118:
                          v102 = sub_CEE33C(v182, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
                        }
                        v103 = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v102)(
                                                           v98,
                                                           *(_QWORD *)(v102 + 8));
                        v104 = sub_CB6BC4(`string[]_TypeInfo`, 5);
                        v105 = v104;
                        if ( v104 == 0 )
                          sub_CB6D80(0);
                        if ( *(_DWORD *)(v104 + 24) == 0 )
                          sub_CB6D88(v104);
                        v106 = StringLiteral_11918;
                        *(_QWORD *)(v104 + 32) = StringLiteral_11918;
                        sub_CB6AC8(v104 + 32, v106);
                        if ( (*(_DWORD *)(v105 + 24) & 0xFFFFFFFE) == 0 )
                          sub_CB6D88(v107);
                        *(_QWORD *)(v105 + 40) = id;
                        sub_CB6AC8(v105 + 40, id);
                        if ( *(_DWORD *)(v105 + 24) <= 2u )
                          sub_CB6D88(v108);
                        v109 = StringLiteral_551;
                        *(_QWORD *)(v105 + 48) = StringLiteral_551;
                        sub_CB6AC8(v105 + 48, v109);
                        if ( *p_o == nullptr )
                          sub_CB6D80(v110);
                        v111 = System.Int32$$ToString((unsigned int)*p_o + 68, nullptr);
                        if ( (*(_DWORD *)(v105 + 24) & 0xFFFFFFFC) == 0 )
                          sub_CB6D88(v111);
                        *(_QWORD *)(v105 + 56) = v111;
                        sub_CB6AC8(v105 + 56, v111);
                        if ( *(_DWORD *)(v105 + 24) <= 4u )
                          sub_CB6D88(v112);
                        v113 = StringLiteral_683;
                        *(_QWORD *)(v105 + 64) = StringLiteral_683;
                        sub_CB6AC8(v105 + 64, v113);
                        v114 = System.String$$Concat_26014064((System_String_array *)v105, nullptr);
                        Cordon.Domain.GameWorld$$TradeNotify(
                          this,
                          v103,
                          (System_String_o *)StringLiteral_9064,
                          (System_String_o *)StringLiteral_13448,
                          v114,
                          (System_String_o *)StringLiteral_9854,
                          true,
                          v115);
                      }
                      v116 = v182;
                      v30 = v177;
                      if ( v182 != 0 )
                      {
                        v117 = *(_QWORD *)v182;
                        v118 = *(unsigned __int16 *)(*(_QWORD *)v182 + 302LL);
                        if ( *(_WORD *)(*(_QWORD *)v182 + 302LL) != 0 )
                        {
                          v119 = (int *)(*(_QWORD *)(v117 + 176) + 8LL);
                          while ( *((System_IDisposable_c **)v119 - 1) != System.IDisposable_TypeInfo )
                          {
                            --v118;
                            v119 += 4;
                            if ( v118 == 0 )
                              goto LABEL_133;
                          }
                          v120 = v117 + 16LL * *v119 + 312;
                        }
                        else
                        {
LABEL_133:
                          v120 = sub_CEE33C(v182, System.IDisposable_TypeInfo, 0);
                        }
                        monitor = (*(__int64 (__fastcall **)(__int64, _QWORD))v120)(v116, *(_QWORD *)(v120 + 8));
                      }
                    }
                    if ( *p_o == nullptr )
                      goto LABEL_196;
                    v121 = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)(*p_o)[1].monitor, v75);
                    v178->fields.buyer = v121;
                    sub_CB6AC8(&v178->fields.buyer, v121);
                    buyer = v178->fields.buyer;
                    monitor = sub_CB6BC4(`string[]_TypeInfo`, 6);
                    Catalog = this->fields.Catalog;
                    if ( Catalog == nullptr )
                      goto LABEL_196;
                    if ( *p_o == nullptr )
                      goto LABEL_196;
                    v124 = monitor;
                    monitor = (__int64)Catalog->fields.Factions;
                    if ( monitor == 0 )
                      goto LABEL_196;
                    monitor = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                         (System_Collections_Generic_Dictionary_object__object__o *)monitor,
                                         (Il2CppObject *)(*p_o)[2].monitor,
                                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
                    if ( monitor == 0 || v124 == 0 )
                      goto LABEL_196;
                    if ( *(_DWORD *)(v124 + 24) != 0 )
                    {
                      v125 = *(_QWORD *)(monitor + 24);
                      *(_QWORD *)(v124 + 32) = v125;
                      sub_CB6AC8(v124 + 32, v125);
                      if ( (*(_DWORD *)(v124 + 24) & 0xFFFFFFFE) != 0 )
                      {
                        v126 = StringLiteral_1578;
                        *(_QWORD *)(v124 + 40) = StringLiteral_1578;
                        sub_CB6AC8(v124 + 40, v126);
                        if ( *(_DWORD *)(v124 + 24) > 2u )
                        {
                          *(_QWORD *)(v124 + 48) = id;
                          sub_CB6AC8(v124 + 48, id);
                          if ( (*(_DWORD *)(v124 + 24) & 0xFFFFFFFC) != 0 )
                          {
                            v127 = StringLiteral_546;
                            *(_QWORD *)(v124 + 56) = StringLiteral_546;
                            sub_CB6AC8(v124 + 56, v127);
                            if ( *v30 == nullptr )
                              goto LABEL_196;
                            if ( *(_DWORD *)(v124 + 24) > 4u )
                            {
                              v128 = (*v30)->fields.name;
                              *(_QWORD *)(v124 + 64) = v128;
                              sub_CB6AC8(v124 + 64, v128);
                              if ( *(_DWORD *)(v124 + 24) > 5u )
                              {
                                v129 = StringLiteral_1186;
                                *(_QWORD *)(v124 + 72) = StringLiteral_1186;
                                sub_CB6AC8(v124 + 72, v129);
                                v130 = System.String$$Concat_26014064((System_String_array *)v124, nullptr);
                                Cordon.Domain.GameWorld$$TradeNotify(
                                  this,
                                  buyer,
                                  (System_String_o *)StringLiteral_9064,
                                  (System_String_o *)StringLiteral_11919,
                                  v130,
                                  (System_String_o *)StringLiteral_9068,
                                  true,
                                  v131);
                                v132 = *v30;
                                if ( *v30 != v178->fields.buyer )
                                {
                                  v133 = System.String$$Concat_26013608(
                                           (System_String_o *)StringLiteral_11918,
                                           id,
                                           (System_String_o *)StringLiteral_547,
                                           nullptr);
                                  Cordon.Domain.GameWorld$$TradeNotify(
                                    this,
                                    v132,
                                    (System_String_o *)StringLiteral_9064,
                                    (System_String_o *)StringLiteral_11599,
                                    v133,
                                    (System_String_o *)StringLiteral_9068,
                                    true,
                                    v134);
                                }
                                v135 = this->fields.State;
                                if ( v135 != nullptr )
                                {
                                  v136 = (System_Collections_Generic_IEnumerable_TSource__o *)v135->fields.players;
                                  _9__2 = (System_Func_TSource__bool__o *)v178->fields.__9__2;
                                  if ( _9__2 == nullptr )
                                  {
                                    _9__2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                                    System.Func<object, bool>$$.ctor(
                                      _9__2,
                                      v178,
                                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass860_0.<IssueTradeOrder>b__2()`,
                                      0);
                                    v178->fields.__9__2 = (System_Func_Player__bool__o *)_9__2;
                                    sub_CB6AC8(&v178->fields.__9__2, _9__2);
                                  }
                                  monitor = (__int64)System.Linq.Enumerable$$Where<object>(
                                                       v136,
                                                       _9__2,
                                                       (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
                                  if ( monitor != 0 )
                                  {
                                    v138 = *(_QWORD *)monitor;
                                    v139 = monitor;
                                    v140 = *(unsigned __int16 *)(*(_QWORD *)monitor + 302LL);
                                    if ( *(_WORD *)(*(_QWORD *)monitor + 302LL) != 0 )
                                    {
                                      v141 = (int *)(*(_QWORD *)(v138 + 176) + 8LL);
                                      while ( *((System_Collections_Generic_IEnumerable_Player__c **)v141 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
                                      {
                                        --v140;
                                        v141 += 4;
                                        if ( v140 == 0 )
                                          goto LABEL_159;
                                      }
                                      v142 = v138 + 16LL * *v141 + 312;
                                    }
                                    else
                                    {
LABEL_159:
                                      v142 = sub_CEE33C(
                                               monitor,
                                               System.Collections.Generic.IEnumerable<Player>_TypeInfo,
                                               0);
                                    }
                                    v143 = (*(__int64 (__fastcall **)(__int64, _QWORD))v142)(
                                             v139,
                                             *(_QWORD *)(v142 + 8));
                                    v182 = v143;
                                    v181.fields._list = nullptr;
                                    *(_QWORD *)&v181.fields._index = &v182;
                                    while ( 1 )
                                    {
                                      v144 = v182;
                                      if ( v182 == 0 )
                                        sub_CB6D80(v143);
                                      v145 = *(_QWORD *)v182;
                                      v146 = *(unsigned __int16 *)(*(_QWORD *)v182 + 302LL);
                                      if ( *(_WORD *)(*(_QWORD *)v182 + 302LL) != 0 )
                                      {
                                        v147 = (int *)(*(_QWORD *)(v145 + 176) + 8LL);
                                        while ( *((System_Collections_IEnumerator_c **)v147 - 1) != System.Collections.IEnumerator_TypeInfo )
                                        {
                                          --v146;
                                          v147 += 4;
                                          if ( v146 == 0 )
                                            goto LABEL_167;
                                        }
                                        v148 = v145 + 16LL * *v147 + 312;
                                      }
                                      else
                                      {
LABEL_167:
                                        v148 = sub_CEE33C(v182, System.Collections.IEnumerator_TypeInfo, 0);
                                      }
                                      v149 = (*(__int64 (__fastcall **)(__int64, _QWORD))v148)(
                                               v144,
                                               *(_QWORD *)(v148 + 8));
                                      if ( (v149 & 1) == 0 )
                                        break;
                                      v150 = v182;
                                      if ( v182 == 0 )
                                        sub_CB6D80(v149);
                                      v151 = *(_QWORD *)v182;
                                      v152 = *(unsigned __int16 *)(*(_QWORD *)v182 + 302LL);
                                      if ( *(_WORD *)(*(_QWORD *)v182 + 302LL) != 0 )
                                      {
                                        v153 = (int *)(*(_QWORD *)(v151 + 176) + 8LL);
                                        while ( *((System_Collections_Generic_IEnumerator_Player__c **)v153 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
                                        {
                                          --v152;
                                          v153 += 4;
                                          if ( v152 == 0 )
                                            goto LABEL_175;
                                        }
                                        v154 = v151 + 16LL * *v153 + 312;
                                      }
                                      else
                                      {
LABEL_175:
                                        v154 = sub_CEE33C(
                                                 v182,
                                                 System.Collections.Generic.IEnumerator<Player>_TypeInfo,
                                                 0);
                                      }
                                      v155 = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v154)(
                                                                         v150,
                                                                         *(_QWORD *)(v154 + 8));
                                      v156 = sub_CB6BC4(`string[]_TypeInfo`, 5);
                                      v157 = v156;
                                      if ( v156 == 0 )
                                        sub_CB6D80(0);
                                      if ( *(_DWORD *)(v156 + 24) == 0 )
                                        sub_CB6D88(v156);
                                      v158 = StringLiteral_11918;
                                      *(_QWORD *)(v156 + 32) = StringLiteral_11918;
                                      sub_CB6AC8(v156 + 32, v158);
                                      if ( (*(_DWORD *)(v157 + 24) & 0xFFFFFFFE) == 0 )
                                        sub_CB6D88(v159);
                                      *(_QWORD *)(v157 + 40) = id;
                                      sub_CB6AC8(v157 + 40, id);
                                      if ( *(_DWORD *)(v157 + 24) <= 2u )
                                        sub_CB6D88(v160);
                                      v161 = StringLiteral_425;
                                      *(_QWORD *)(v157 + 48) = StringLiteral_425;
                                      sub_CB6AC8(v157 + 48, v161);
                                      if ( *p_o == nullptr )
                                        sub_CB6D80(v162);
                                      v163 = System.Int32$$ToString((unsigned int)*p_o + 68, nullptr);
                                      if ( (*(_DWORD *)(v157 + 24) & 0xFFFFFFFC) == 0 )
                                        sub_CB6D88(v163);
                                      *(_QWORD *)(v157 + 56) = v163;
                                      sub_CB6AC8(v157 + 56, v163);
                                      if ( *(_DWORD *)(v157 + 24) <= 4u )
                                        sub_CB6D88(v164);
                                      v165 = StringLiteral_683;
                                      *(_QWORD *)(v157 + 64) = StringLiteral_683;
                                      sub_CB6AC8(v157 + 64, v165);
                                      v166 = System.String$$Concat_26014064((System_String_array *)v157, nullptr);
                                      Cordon.Domain.GameWorld$$TradeNotify(
                                        this,
                                        v155,
                                        (System_String_o *)StringLiteral_9064,
                                        (System_String_o *)StringLiteral_14395,
                                        v166,
                                        (System_String_o *)StringLiteral_9068,
                                        true,
                                        v167);
                                    }
                                    v168 = v182;
                                    if ( v182 != 0 )
                                    {
                                      v169 = *(_QWORD *)v182;
                                      v170 = *(unsigned __int16 *)(*(_QWORD *)v182 + 302LL);
                                      if ( *(_WORD *)(*(_QWORD *)v182 + 302LL) != 0 )
                                      {
                                        v171 = (int *)(*(_QWORD *)(v169 + 176) + 8LL);
                                        while ( *((System_IDisposable_c **)v171 - 1) != System.IDisposable_TypeInfo )
                                        {
                                          --v170;
                                          v171 += 4;
                                          if ( v170 == 0 )
                                            goto LABEL_190;
                                        }
                                        v172 = v169 + 16LL * *v171 + 312;
                                      }
                                      else
                                      {
LABEL_190:
                                        v172 = sub_CEE33C(v182, System.IDisposable_TypeInfo, 0);
                                      }
                                      (*(void (__fastcall **)(__int64, _QWORD))v172)(v168, *(_QWORD *)(v172 + 8));
                                    }
                                    v173 = (System_String_o **)&StringLiteral_13453;
                                    if ( (v179 & 1) == 0 )
                                      v173 = (System_String_o **)&StringLiteral_11207;
                                    return Cordon.Domain.Result$$Good(*v173, nullptr);
                                  }
                                }
                                goto LABEL_196;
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
    }
LABEL_201:
    sub_CB6D88(monitor);
  }
  v24 = 0;
  while ( 1 )
  {
    if ( v24 >= v22 )
      goto LABEL_201;
    v25 = *(_QWORD *)(v23 + 8LL * (int)v24 + 32);
    if ( v25 == 0 )
      goto LABEL_196;
    v26 = *(_DWORD *)(v25 + 32);
    if ( (v179 & 1) != 0 )
    {
      _9__0 = v6->fields.__9__0;
      if ( _9__0 == nullptr )
      {
        _9__0 = (System_Func_Stack__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__0,
          v6,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass860_0.<IssueTradeOrder>b__0()`,
          0);
        v6->fields.__9__0 = _9__0;
        sub_CB6AC8(&v6->fields.__9__0, _9__0);
      }
    }
    else
    {
      _9__0 = nullptr;
    }
    if ( *p_o == nullptr )
      goto LABEL_196;
    monitor = (__int64)(*p_o)[6].klass;
    if ( monitor == 0 )
      goto LABEL_196;
    if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
           (System_Collections_Generic_Dictionary_TKey__TValue__o *)monitor,
           *(Il2CppObject **)(v25 + 16),
           (int32_t *)&value,
           (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
    {
      v181.fields._list = nullptr;
      System.Nullable<int>$$.ctor(
        (System_Nullable_int__o)&v181,
        value,
        (const MethodInfo_15E6530 *)Method$System.Nullable<int>..ctor());
      acquisitionCost = (System_Nullable_int__o)v181.fields._list;
    }
    else
    {
      acquisitionCost = 0;
    }
    LOWORD(v181.fields._list) = 0;
    System.Nullable<bool>$$.ctor(
      (System_Nullable_bool__o)&v181,
      v179 & 1,
      (const MethodInfo_15E4B90 *)Method$System.Nullable<bool>..ctor());
    if ( this == nullptr )
      goto LABEL_196;
    bag = bag & 0xFFFFFFFFFFFF0000LL | LOWORD(v181.fields._list);
    monitor = Cordon.Domain.GameWorld$$TradeMoveFunded(
                this,
                v21,
                v20,
                (Cordon_Domain_Stack_o *)v25,
                v26,
                _9__0,
                acquisitionCost,
                (System_Nullable_bool__o)bag,
                v174);
    if ( (monitor & 1) == 0 )
      break;
    v22 = *(_DWORD *)(v23 + 24);
    v24 = ++HIDWORD(value);
    if ( SHIDWORD(value) >= v22 )
      goto LABEL_33;
  }
  v60 = (System_String_o **)&StringLiteral_12699;
  if ( (v179 & 1) == 0 )
    v60 = (System_String_o **)&StringLiteral_11206;
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_7133, *v60, nullptr);
}

