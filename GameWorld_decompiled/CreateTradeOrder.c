// Function: CreateTradeOrder
// Signature: private Result CreateTradeOrder(Player p, Command c) { }
// Resolved:  0x00FE344C (via va)
// Source:    RVA 0xFE344C, Offset 0xFDF44C, VA 0xFE344C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CreateTradeOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass850_0_o *v7; // x22
  __int64 CanOrderFrom; // x0
  Cordon_Domain_Player_o **p_p; // x21
  Cordon_Domain_Command_o **p_c; // x23
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x3
  char v13; // w20
  const MethodInfo *v14; // x3
  char v15; // w24
  int v16; // w27
  char v17; // w20
  __int64 *v18; // x8
  System_String_o *v19; // x0
  System_String_o *v20; // x1
  int v22; // w28
  const MethodInfo *v23; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_List_TradeStockOrder__o *orders; // x24
  System_Func_TSource__bool__o *v27; // x25
  Cordon_Domain_WorldState_o *v28; // x8
  Cordon_Domain_TradeCommerceState_o *v29; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x24
  System_Func_TSource__bool__o *v31; // x25
  const MethodInfo *v32; // x2
  __int64 v33; // x26
  System_Collections_Generic_HashSet_string__c *v34; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v35; // x29
  System_Collections_Generic_Dictionary_TKey__TValue__o *v36; // x24
  __int64 v37; // x9
  unsigned __int64 v38; // x8
  __int64 v39; // x24
  unsigned __int64 v40; // x10
  System_String_o *v41; // x24
  Cordon_Domain_GameWorld___c__DisplayClass850_1_o *v42; // x28
  __int64 v43; // x24
  long double v44; // q0
  System_String_o *v45; // x25
  System_IFormatProvider_o *v46; // x0
  const MethodInfo *v47; // x5
  const MethodInfo *v48; // x4
  Cordon_Domain_Economy_TradeGroup_o *v49; // x25
  __int64 v50; // x10
  const MethodInfo *v51; // x1
  const MethodInfo *v52; // x4
  int32_t v53; // w0
  long double v54; // q0
  Cordon_Domain_GameWorld___c_c *v55; // x8
  int32_t v56; // w24
  System_Collections_Generic_IEnumerable_TSource__o *v57; // x26
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__850_2; // x29
  Cordon_Domain_GameWorld___c_o *v60; // x26
  System_Func_Stack__string__o **p__9__850_2; // x0
  System_Collections_Generic_IEnumerable_T__o *v62; // x29
  System_Collections_Generic_HashSet_T__o *v63; // x26
  System_Func_Stack__bool__o *v64; // x29
  System_Collections_Generic_IEnumerable_TSource__o *items; // x0
  System_Func_TSource__bool__o *_9__4; // x29
  Cordon_Domain_GameWorld___c__DisplayClass850_1_o *v67; // x26
  System_Collections_Generic_List_Stack__o *v68; // x28
  __int64 v69; // x0
  __int64 v70; // x26
  __int64 v71; // x8
  __int64 v72; // x9
  int *v73; // x10
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x26
  __int64 v77; // x8
  __int64 v78; // x9
  int *v79; // x10
  __int64 v80; // x0
  __int64 v81; // x26
  const MethodInfo *v82; // x2
  const MethodInfo *v83; // x3
  __int64 *v84; // x8
  __int64 *v85; // x9
  __int64 *v86; // x8
  __int64 *v87; // x9
  __int64 *v88; // x8
  System_Func_long__o *merchantClock; // x8
  __int64 v90; // x0
  __int64 v91; // x29
  Cordon_Domain_TradeStockOrder_o *v92; // x26
  const MethodInfo *v93; // x1
  Cordon_Domain_TradeStockOrder_Fields *p_fields; // x25
  System_String_o *id; // x1
  System_String_o *faction; // x1
  System_String_o *target; // x1
  System_Collections_Generic_List_Stack__o *v98; // x1
  const MethodInfo *v99; // x1
  const MethodInfo *v100; // x3
  const MethodInfo *v101; // x4
  __int64 *v102; // x8
  Cordon_Domain_WorldState_o *v103; // x8
  Cordon_Domain_TradeCommerceState_o *v104; // x8
  const MethodInfo_175BE60 *v105; // x3
  Cordon_Domain_WorldState_o *v106; // x10
  System_Collections_Generic_Dictionary_TKey__TValue__o *tradeBrowsers; // x26
  Il2CppObject *v108; // x28
  double v109; // d0
  System_String_o *v110; // x26
  _QWORD *v111; // x8
  System_String_array *v112; // x28
  System_String_o *v113; // x0
  System_String_o *v114; // x0
  const MethodInfo *v115; // x3
  System_String_o *v116; // x26
  System_String_array *v117; // x27
  System_String_o *v118; // x0
  System_String_o *v119; // x0
  const MethodInfo *v120; // x3
  Cordon_Domain_Catalog_o *Catalog; // x9
  Cordon_Domain_Command_o *v122; // x8
  Cordon_Domain_Player_o *v123; // x23
  System_String_o *v124; // x25
  System_String_o *v125; // x0
  System_String_o *v126; // x0
  const MethodInfo *v127; // x7
  Cordon_Domain_WorldState_o *v128; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x23
  System_Func_TSource__bool__o *_9__5; // x26
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 v133; // x0
  System_String_o *name; // x23
  Cordon_Domain_Player_o *v135; // x22
  System_String_o *v136; // x0
  System_String_o *v137; // x0
  const MethodInfo *v138; // x7
  System_String_o **v139; // x8
  const MethodInfo *v140; // [xsp+0h] [xbp-110h]
  int v141; // [xsp+1Ch] [xbp-F4h]
  __int64 v142; // [xsp+20h] [xbp-F0h]
  System_Collections_Generic_HashSet_T__o *v143; // [xsp+28h] [xbp-E8h]
  int32_t count[2]; // [xsp+30h] [xbp-E0h]
  int32_t counta; // [xsp+30h] [xbp-E0h]
  int32_t countb[2]; // [xsp+30h] [xbp-E0h]
  __int64 price_k__BackingField; // [xsp+38h] [xbp-D8h]
  __int64 v148; // [xsp+40h] [xbp-D0h]
  unsigned __int64 v149; // [xsp+48h] [xbp-C8h]
  __int64 v150; // [xsp+50h] [xbp-C0h]
  Cordon_Domain_Bag_o *v151; // [xsp+58h] [xbp-B8h]
  __int64 v152; // [xsp+60h] [xbp-B0h]
  Cordon_Domain_Bag_o *bag; // [xsp+68h] [xbp-A8h]
  int32_t v154[2]; // [xsp+70h] [xbp-A0h]
  int32_t *p_price; // [xsp+70h] [xbp-A0h]
  System_Collections_Generic_Dictionary_TKey__TValue__o *v156; // [xsp+78h] [xbp-98h]
  System_Collections_Generic_Dictionary_TKey__TValue__o *v157; // [xsp+80h] [xbp-90h]
  System_ValueTuple_object__double__o v158; // [xsp+88h] [xbp-88h] BYREF
  __int64 v159; // [xsp+98h] [xbp-78h] BYREF
  __int64 v160; // [xsp+A0h] [xbp-70h] BYREF
  int32_t v161; // [xsp+ACh] [xbp-64h] BYREF
  System_ValueTuple_object__double__o v162; // 0:x0.16

  if ( (byte_207718A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Bag_TypeInfo);
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>.set_Item());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, int>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<TradeStockOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeStockOrder, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.TradeStockOrder_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CreateTradeOrder>b__850_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_0.<CreateTradeOrder>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_0.<CreateTradeOrder>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_0.<CreateTradeOrder>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass850_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_1.<CreateTradeOrder>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_1.<CreateTradeOrder>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass850_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$System.ValueTuple<string, double>..ctor());
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_14923);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_504);
    sub_CB6B1C(&StringLiteral_15269);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_11945);
    sub_CB6B1C(&StringLiteral_9507);
    sub_CB6B1C(&StringLiteral_516);
    sub_CB6B1C(&StringLiteral_11948);
    sub_CB6B1C(&StringLiteral_11100);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_13451);
    sub_CB6B1C(&StringLiteral_467);
    sub_CB6B1C(&StringLiteral_13147);
    sub_CB6B1C(&StringLiteral_12965);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_13054);
    sub_CB6B1C(&StringLiteral_7186);
    sub_CB6B1C(&StringLiteral_14845);
    sub_CB6B1C(&StringLiteral_696);
    sub_CB6B1C(&StringLiteral_9068);
    sub_CB6B1C(&StringLiteral_13449);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_15585);
    sub_CB6B1C(&StringLiteral_12987);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_13013);
    sub_CB6B1C(&StringLiteral_9067);
    sub_CB6B1C(&StringLiteral_13148);
    sub_CB6B1C(&StringLiteral_15260);
    sub_CB6B1C(&StringLiteral_9065);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_6581);
    sub_CB6B1C(&StringLiteral_672);
    sub_CB6B1C(&StringLiteral_702);
    sub_CB6B1C(&StringLiteral_11944);
    sub_CB6B1C(&StringLiteral_13152);
    sub_CB6B1C(&StringLiteral_456);
    sub_CB6B1C(&StringLiteral_7185);
    byte_207718A = 1;
  }
  v161 = 0;
  v159 = 0;
  v160 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass850_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass850_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass850_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_176;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  v7->fields.c = c;
  p_c = &v7->fields.c;
  sub_CB6AC8(&v7->fields.c, c);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  Cordon.Domain.GameWorld$$RefreshMerchantDelivery(this, v11);
  if ( v7->fields.c == nullptr )
    goto LABEL_176;
  CanOrderFrom = Cordon.Domain.GameWorld$$TradeCanOrderFrom(this, *p_p, v7->fields.c->fields.target, v12);
  if ( (CanOrderFrom & 1) == 0 || *p_p == nullptr )
  {
    v18 = &StringLiteral_13054;
    goto LABEL_14;
  }
  if ( *p_c == nullptr )
    goto LABEL_176;
  CanOrderFrom = System.String$$op_Equality((*p_c)->fields.option, (System_String_o *)StringLiteral_6581, nullptr);
  if ( *p_c == nullptr )
    goto LABEL_176;
  v13 = CanOrderFrom;
  CanOrderFrom = System.String$$op_Equality((*p_c)->fields.option, (System_String_o *)StringLiteral_9507, nullptr);
  if ( *p_c == nullptr )
    goto LABEL_176;
  v15 = CanOrderFrom;
  v16 = v13 & 1;
  CanOrderFrom = Cordon.Domain.GameWorld$$WholesaleVendor(this, *p_p, (*p_c)->fields.target, v14);
  v17 = CanOrderFrom;
  if ( (CanOrderFrom & 1) != 0 && (v16 & 1) == 0 )
  {
    v18 = &StringLiteral_13449;
LABEL_14:
    v19 = (System_String_o *)StringLiteral_6868;
    v20 = (System_String_o *)*v18;
    return Cordon.Domain.Result$$Fail(v19, v20, nullptr);
  }
  if ( *p_c == nullptr )
    goto LABEL_176;
  v22 = v15 & 1;
  CanOrderFrom = System.String$$op_Inequality((*p_c)->fields.option, (System_String_o *)StringLiteral_7186, nullptr);
  if ( ((CanOrderFrom & 1) == 0 || (v16 & 1) != 0 || (v15 & 1) != 0)
    && ((v15 & 1) == 0
     || *p_p != nullptr
     && ((CanOrderFrom = Cordon.Domain.GameWorld$$BankProvider(
                           (Cordon_Domain_GameWorld_o *)CanOrderFrom,
                           (*p_p)->fields.bankProvider,
                           v23))
       & 1) != 0) )
  {
    if ( v16 == 0 )
      goto LABEL_29;
    CanOrderFrom = Cordon.Domain.GameWorld$$TradeCanManage(this, *p_p, v23);
    if ( (CanOrderFrom & 1) != 0 )
    {
      if ( *p_p == nullptr || *p_c == nullptr )
        goto LABEL_176;
      CanOrderFrom = System.String$$op_Equality((*p_p)->fields.faction, (*p_c)->fields.target, nullptr);
      if ( (CanOrderFrom & 1) == 0 )
      {
LABEL_29:
        State = this->fields.State;
        if ( State == nullptr )
          goto LABEL_176;
        tradeCommerce = State->fields.tradeCommerce;
        if ( tradeCommerce == nullptr )
          goto LABEL_176;
        orders = tradeCommerce->fields.orders;
        if ( orders == nullptr )
          goto LABEL_176;
        if ( orders->fields._size <= 63 )
        {
          v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeStockOrder, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v27,
            v7,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_0.<CreateTradeOrder>b__0()`,
            0);
          CanOrderFrom = System.Linq.Enumerable$$Count<object>_19972364(
                           (System_Collections_Generic_IEnumerable_TSource__o *)orders,
                           v27,
                           (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<TradeStockOrder>());
          if ( (int)CanOrderFrom <= 2 )
          {
            v28 = this->fields.State;
            if ( v28 == nullptr )
              goto LABEL_176;
            v29 = v28->fields.tradeCommerce;
            if ( v29 == nullptr )
              goto LABEL_176;
            v30 = (System_Collections_Generic_IEnumerable_TSource__o *)v29->fields.orders;
            v31 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeStockOrder, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v31,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_0.<CreateTradeOrder>b__1()`,
              0);
            CanOrderFrom = System.Linq.Enumerable$$Count<object>_19972364(
                             v30,
                             v31,
                             (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<TradeStockOrder>());
            if ( (int)CanOrderFrom < 8 )
            {
              if ( *p_c == nullptr )
                goto LABEL_176;
              CanOrderFrom = (__int64)(*p_c)->fields.text;
              if ( CanOrderFrom == 0 )
                goto LABEL_176;
              CanOrderFrom = (__int64)System.String$$Split((System_String_o *)CanOrderFrom, 0x3Bu, 0, nullptr);
              if ( CanOrderFrom == 0 )
                goto LABEL_176;
              if ( (unsigned int)(*(_DWORD *)(CanOrderFrom + 24) - 1) >= 8 )
              {
                v84 = &StringLiteral_7185;
                v85 = &StringLiteral_11100;
                goto LABEL_116;
              }
              v148 = CanOrderFrom;
              if ( *p_c == nullptr )
                goto LABEL_176;
              CanOrderFrom = (__int64)Cordon.Domain.GameWorld$$TradeStock(this, (*p_c)->fields.target, v32);
              if ( CanOrderFrom == 0 )
                goto LABEL_176;
              v142 = CanOrderFrom;
              bag = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)CanOrderFrom, nullptr);
              v33 = sub_CB6D70(Cordon.Domain.Bag_TypeInfo);
              Cordon.Domain.Bag$$.ctor((Cordon_Domain_Bag_o *)v33, nullptr);
              if ( v33 == 0 )
                goto LABEL_176;
              v34 = System.Collections.Generic.HashSet<string>_TypeInfo;
              *(_QWORD *)(v33 + 24) = 0x64440FC000LL;
              v143 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(v34);
              System.Collections.Generic.HashSet<object>$$.ctor(
                v143,
                (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<string>..ctor());
              v35 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, int>_TypeInfo);
              System.Collections.Generic.Dictionary<object, int>$$.ctor(
                v35,
                (const MethodInfo_13749B4 *)Method$System.Collections.Generic.Dictionary<string, int>..ctor());
              v36 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, int>_TypeInfo);
              System.Collections.Generic.Dictionary<object, int>$$.ctor(
                v36,
                (const MethodInfo_13749B4 *)Method$System.Collections.Generic.Dictionary<string, int>..ctor());
              v37 = v148;
              v38 = *(unsigned int *)(v148 + 24);
              if ( (int)v38 >= 1 )
              {
                v156 = v36;
                v157 = v35;
                v39 = 0;
                v40 = 0;
                v151 = (Cordon_Domain_Bag_o *)v33;
                v152 = 0;
                v141 = v22;
                do
                {
                  v150 = v39;
                  if ( v40 >= v38 )
                    goto LABEL_177;
                  v149 = v40;
                  v41 = *(System_String_o **)(v37 + 8 * v40 + 32);
                  v42 = (Cordon_Domain_GameWorld___c__DisplayClass850_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass850_1_TypeInfo`);
                  `Cordon.Domain.GameWorld.<>c__DisplayClass850_1$$.ctor`(v42, nullptr);
                  if ( v41 == nullptr )
                    goto LABEL_176;
                  CanOrderFrom = (__int64)System.String$$Split(v41, 0x2Cu, 0, nullptr);
                  if ( CanOrderFrom == 0 )
                    goto LABEL_176;
                  v43 = CanOrderFrom;
                  if ( *(_DWORD *)(CanOrderFrom + 24) != 2 )
                    goto LABEL_119;
                  if ( v143 == nullptr )
                    goto LABEL_176;
                  CanOrderFrom = System.Collections.Generic.HashSet<object>$$Add(
                                   v143,
                                   *(Il2CppObject **)(CanOrderFrom + 32),
                                   (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
                  if ( (CanOrderFrom & 1) == 0 )
                    goto LABEL_119;
                  if ( (*(_DWORD *)(v43 + 24) & 0xFFFFFFFE) == 0 )
LABEL_177:
                    sub_CB6D88(CanOrderFrom);
                  v45 = *(System_String_o **)(v43 + 40);
                  if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v44);
                  v46 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
                  CanOrderFrom = System.Int32$$TryParse_27408628(v45, 0, v46, &v161, nullptr);
                  if ( (CanOrderFrom & 1) == 0 || v161 < 1 || v161 >= 1001 )
                  {
LABEL_119:
                    v86 = &StringLiteral_7185;
                    v87 = &StringLiteral_13013;
                    return Cordon.Domain.Result$$Fail((System_String_o *)*v86, (System_String_o *)*v87, nullptr);
                  }
                  if ( *(_DWORD *)(v43 + 24) == 0 )
                    goto LABEL_177;
                  if ( *p_c == nullptr )
                    goto LABEL_176;
                  CanOrderFrom = (__int64)Cordon.Domain.GameWorld$$ResolveTradeGroup(
                                            this,
                                            bag,
                                            *(System_String_o **)(v43 + 32),
                                            true,
                                            (*p_c)->fields.target,
                                            v47);
                  if ( CanOrderFrom == 0
                    || (v49 = (Cordon_Domain_Economy_TradeGroup_o *)CanOrderFrom, *(_DWORD *)(CanOrderFrom + 28) < v161) )
                  {
                    v86 = &StringLiteral_9854;
                    v87 = &StringLiteral_15269;
                    return Cordon.Domain.Result$$Fail((System_String_o *)*v86, (System_String_o *)*v87, nullptr);
                  }
                  if ( *p_p == nullptr )
                    goto LABEL_176;
                  if ( *p_c == nullptr )
                    goto LABEL_176;
                  v50 = *(_QWORD *)(CanOrderFrom + 32);
                  if ( v50 == 0 )
                    goto LABEL_176;
                  if ( *(_DWORD *)(v50 + 24) == 0 )
                    goto LABEL_177;
                  CanOrderFrom = Cordon.Domain.GameWorld$$ScienceCommerce_17209268(
                                   this,
                                   (*p_p)->fields.faction,
                                   (*p_c)->fields.target,
                                   *(Cordon_Domain_Stack_o **)(v50 + 32),
                                   v48);
                  if ( (CanOrderFrom & 1) == 0 )
                    return Cordon.Domain.GameWorld$$ScienceCommerceDenied(
                             (Cordon_Domain_GameWorld_o *)CanOrderFrom,
                             v51);
                  if ( (v17 & 1) != 0 )
                  {
                    if ( *p_c == nullptr )
                      goto LABEL_176;
                    CanOrderFrom = Cordon.Domain.GameWorld$$WholesaleQuote(this, *p_p, (*p_c)->fields.target, v49, v52);
                    if ( (CanOrderFrom & 1) == 0 )
                    {
                      v86 = &StringLiteral_9209;
                      v87 = &StringLiteral_15260;
                      return Cordon.Domain.Result$$Fail((System_String_o *)*v86, (System_String_o *)*v87, nullptr);
                    }
                  }
                  if ( *p_c == nullptr )
                    goto LABEL_176;
                  v53 = Cordon.Domain.GameWorld$$SanctionPrice(
                          this,
                          *p_p,
                          (*p_c)->fields.target,
                          v49->fields._price_k__BackingField,
                          v52);
                  v55 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  v56 = v53;
                  v57 = *(System_Collections_Generic_IEnumerable_TSource__o **)(v33 + 16);
                  price_k__BackingField = (unsigned int)v49->fields._price_k__BackingField;
                  *(_QWORD *)v154 = v161;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v54 = j_il2cpp_runtime_class_init(v54);
                    v55 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  static_fields = v55->static_fields;
                  _9__850_2 = (System_Func_TSource__TResult__o *)static_fields->__9__850_2;
                  if ( _9__850_2 == nullptr )
                  {
                    *(_QWORD *)count = v57;
                    if ( *(&v55->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v54);
                      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v60 = static_fields->__9;
                    _9__850_2 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
                    System.Func<object, object>$$.ctor(
                      _9__850_2,
                      v60,
                      `Method$Cordon.Domain.GameWorld.<>c.<CreateTradeOrder>b__850_2()`,
                      0);
                    p__9__850_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__850_2;
                    *p__9__850_2 = (System_Func_Stack__string__o *)_9__850_2;
                    sub_CB6AC8(p__9__850_2, _9__850_2);
                    v57 = *(System_Collections_Generic_IEnumerable_TSource__o **)count;
                  }
                  v62 = (System_Collections_Generic_IEnumerable_T__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                         v57,
                                                                         _9__850_2,
                                                                         (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, string>());
                  v63 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
                  System.Collections.Generic.HashSet<object>$$.ctor_21648032(
                    v63,
                    v62,
                    (const MethodInfo_14A52A0 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
                  if ( v42 == nullptr )
                    goto LABEL_176;
                  v42->fields.previousIds = (System_Collections_Generic_HashSet_string__o *)v63;
                  sub_CB6AC8(&v42->fields, v63);
                  v152 += v154[0] * (__int64)v56;
                  if ( v152 > 1000000
                    || (counta = v161,
                        v64 = (System_Func_Stack__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo),
                        System.Func<object, bool>$$.ctor(
                          v64,
                          v42,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_1.<CreateTradeOrder>b__3()`,
                          0),
                        !Cordon.Domain.GameWorld$$TransferTradeGroup(this, bag, v151, v49, counta, 0, v64, 0, v140)) )
                  {
                    v86 = &StringLiteral_8595;
                    v87 = &StringLiteral_11944;
                    return Cordon.Domain.Result$$Fail((System_String_o *)*v86, (System_String_o *)*v87, nullptr);
                  }
                  items = (System_Collections_Generic_IEnumerable_TSource__o *)v151->fields.items;
                  _9__4 = (System_Func_TSource__bool__o *)v42->fields.__9__4;
                  if ( _9__4 == nullptr )
                  {
                    *(_QWORD *)countb = &v42->fields.__9__4;
                    v67 = v42;
                    v68 = v151->fields.items;
                    _9__4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      _9__4,
                      v67,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_1.<CreateTradeOrder>b__4()`,
                      0);
                    v67->fields.__9__4 = (System_Func_Stack__bool__o *)_9__4;
                    sub_CB6AC8(*(_QWORD *)countb, _9__4);
                    items = (System_Collections_Generic_IEnumerable_TSource__o *)v68;
                  }
                  CanOrderFrom = (__int64)System.Linq.Enumerable$$Where<object>(
                                            items,
                                            _9__4,
                                            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
                  if ( CanOrderFrom == 0 )
                    goto LABEL_176;
                  v69 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Stack>_TypeInfo, CanOrderFrom);
                  v160 = v69;
                  v158.fields.Item1 = nullptr;
                  *(_QWORD *)&v158.fields.Item2 = &v160;
                  if ( v69 == 0 )
LABEL_103:
                    sub_CB6D80(v69);
                  v70 = v69;
                  while ( 1 )
                  {
                    v71 = *(_QWORD *)v70;
                    v72 = *(unsigned __int16 *)(*(_QWORD *)v70 + 302LL);
                    if ( *(_WORD *)(*(_QWORD *)v70 + 302LL) != 0 )
                    {
                      v73 = (int *)(*(_QWORD *)(v71 + 176) + 8LL);
                      while ( *((System_Collections_IEnumerator_c **)v73 - 1) != System.Collections.IEnumerator_TypeInfo )
                      {
                        --v72;
                        v73 += 4;
                        if ( v72 == 0 )
                          goto LABEL_89;
                      }
                      v74 = v71 + 16LL * *v73 + 312;
                    }
                    else
                    {
LABEL_89:
                      v74 = sub_CEE33C(v70, System.Collections.IEnumerator_TypeInfo, 0);
                    }
                    v75 = (*(__int64 (__fastcall **)(__int64, _QWORD))v74)(v70, *(_QWORD *)(v74 + 8));
                    if ( (v75 & 1) == 0 )
                      break;
                    v76 = v160;
                    if ( v160 == 0 )
                      sub_CB6D80(v75);
                    v77 = *(_QWORD *)v160;
                    v78 = *(unsigned __int16 *)(*(_QWORD *)v160 + 302LL);
                    if ( *(_WORD *)(*(_QWORD *)v160 + 302LL) != 0 )
                    {
                      v79 = (int *)(*(_QWORD *)(v77 + 176) + 8LL);
                      while ( *((System_Collections_Generic_IEnumerator_Stack__c **)v79 - 1) != System.Collections.Generic.IEnumerator<Stack>_TypeInfo )
                      {
                        --v78;
                        v79 += 4;
                        if ( v78 == 0 )
                          goto LABEL_97;
                      }
                      v80 = v77 + 16LL * *v79 + 312;
                    }
                    else
                    {
LABEL_97:
                      v80 = sub_CEE33C(v160, System.Collections.Generic.IEnumerator<Stack>_TypeInfo, 0);
                    }
                    v81 = (*(__int64 (__fastcall **)(__int64, _QWORD))v80)(v76, *(_QWORD *)(v80 + 8));
                    if ( v81 == 0 )
                      sub_CB6D80(0);
                    if ( v157 == nullptr )
                      sub_CB6D80(0);
                    System.Collections.Generic.Dictionary<object, int>$$set_Item(
                      v157,
                      *(Il2CppObject **)(v81 + 16),
                      v56,
                      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                    if ( v156 == nullptr )
                      sub_CB6D80(0);
                    System.Collections.Generic.Dictionary<object, int>$$set_Item(
                      v156,
                      *(Il2CppObject **)(v81 + 16),
                      v49->fields._price_k__BackingField,
                      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                    v70 = v160;
                    if ( v160 == 0 )
                      goto LABEL_103;
                  }
                  v39 = v150 + *(_QWORD *)v154 * price_k__BackingField;
                  CanOrderFrom = sub_BBE624(&v158);
                  v37 = v148;
                  v33 = (__int64)v151;
                  v38 = *(unsigned int *)(v148 + 24);
                  v40 = v149 + 1;
                }
                while ( (int)v149 + 1 < (int)v38 );
                if ( v152 >= 1 )
                {
                  if ( *p_c == nullptr )
                    goto LABEL_176;
                  if ( v152 == (*p_c)->fields.count )
                  {
                    if ( (v16 & 1) != 0 )
                    {
                      if ( *p_p != nullptr )
                      {
                        CanOrderFrom = Cordon.Domain.GameWorld$$TradeBalance(this, (*p_p)->fields.faction, v82);
                        goto LABEL_128;
                      }
                      goto LABEL_176;
                    }
                    if ( this == nullptr )
                      goto LABEL_176;
                    v88 = &StringLiteral_9507;
                    if ( v141 == 0 )
                      v88 = &StringLiteral_7186;
                    CanOrderFrom = Cordon.Domain.GameWorld$$PaymentBalance(
                                     (Cordon_Domain_GameWorld_o *)CanOrderFrom,
                                     *p_p,
                                     (System_String_o *)*v88,
                                     v83);
LABEL_128:
                    if ( CanOrderFrom < v152 )
                    {
                      v86 = &StringLiteral_8832;
                      v87 = &StringLiteral_12965;
                      return Cordon.Domain.Result$$Fail((System_String_o *)*v86, (System_String_o *)*v87, nullptr);
                    }
                    merchantClock = this->fields.merchantClock;
                    if ( merchantClock == nullptr )
                      goto LABEL_176;
                    v90 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                            merchantClock->fields.method_code,
                            merchantClock->fields.method);
                    if ( v90 <= 0 )
                    {
                      v86 = &StringLiteral_10086;
                      v87 = &StringLiteral_14845;
                      return Cordon.Domain.Result$$Fail((System_String_o *)*v86, (System_String_o *)*v87, nullptr);
                    }
                    else
                    {
                      v91 = v90;
                      v92 = (Cordon_Domain_TradeStockOrder_o *)sub_CB6D70(Cordon.Domain.TradeStockOrder_TypeInfo);
                      Cordon.Domain.TradeStockOrder$$.ctor(v92, nullptr);
                      CanOrderFrom = (__int64)Cordon.Domain.GameWorld$$NextId(this, v93);
                      if ( v92 == nullptr )
                        goto LABEL_176;
                      v92->fields.id = (System_String_o *)CanOrderFrom;
                      p_fields = &v92->fields;
                      sub_CB6AC8(&v92->fields, CanOrderFrom);
                      if ( *p_p == nullptr )
                        goto LABEL_176;
                      id = (*p_p)->fields.id;
                      v92->fields.buyer = id;
                      sub_CB6AC8(&v92->fields.buyer, id);
                      if ( *p_p == nullptr )
                        goto LABEL_176;
                      faction = (*p_p)->fields.faction;
                      v92->fields.buyerFaction = faction;
                      sub_CB6AC8(&v92->fields.buyerFaction, faction);
                      if ( *p_c == nullptr )
                        goto LABEL_176;
                      target = (*p_c)->fields.target;
                      v92->fields.sellerFaction = target;
                      sub_CB6AC8(&v92->fields.sellerFaction, target);
                      v92->fields.account = v16;
                      v92->fields.price = v152;
                      v92->fields.surcharge = v152 - v39;
                      p_price = &v92->fields.price;
                      v92->fields.savings = v141;
                      v92->fields.expiresUtc = v91 + 7200;
                      v92->fields.goods = v151;
                      sub_CB6AC8(&v92->fields.goods, v151);
                      v92->fields.paidUnits = (System_Collections_Generic_Dictionary_string__int__o *)v157;
                      sub_CB6AC8(&v92->fields.paidUnits, v157);
                      v92->fields.listingPrices = (System_Collections_Generic_Dictionary_string__int__o *)v156;
                      sub_CB6AC8(&v92->fields.listingPrices, v156);
                      if ( bag == nullptr )
                        goto LABEL_176;
                      v98 = bag->fields.items;
                      *(_QWORD *)(v142 + 16) = v98;
                      sub_CB6AC8(v142 + 16, v98);
                      Cordon.Domain.GameWorld$$PruneTradeListings(this, v99);
                      if ( v16 != 0 )
                      {
                        if ( *p_p == nullptr )
                          goto LABEL_176;
                        Cordon.Domain.GameWorld$$CreditTradeAccount(this, (*p_p)->fields.faction, -*p_price, v100);
                      }
                      else
                      {
                        v102 = &StringLiteral_9507;
                        if ( v141 == 0 )
                          v102 = &StringLiteral_7186;
                        Cordon.Domain.GameWorld$$DebitPayment(
                          (Cordon_Domain_GameWorld_o *)CanOrderFrom,
                          *p_p,
                          (System_String_o *)*v102,
                          *p_price,
                          v101);
                      }
                      v103 = this->fields.State;
                      if ( v103 == nullptr )
                        goto LABEL_176;
                      v104 = v103->fields.tradeCommerce;
                      if ( v104 == nullptr )
                        goto LABEL_176;
                      CanOrderFrom = (__int64)v104->fields.orders;
                      if ( CanOrderFrom == 0 )
                        goto LABEL_176;
                      CanOrderFrom = sub_BBEE88(
                                       CanOrderFrom,
                                       v92,
                                       Method$System.Collections.Generic.List<TradeStockOrder>.Add());
                      if ( *p_p == nullptr )
                        goto LABEL_176;
                      if ( *p_c == nullptr )
                        goto LABEL_176;
                      v106 = this->fields.State;
                      if ( v106 == nullptr )
                        goto LABEL_176;
                      *(_QWORD *)&v162.fields.Item2 = (*p_c)->fields.target;
                      tradeBrowsers = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.tradeBrowsers;
                      v108 = (Il2CppObject *)(*p_p)->fields.id;
                      v162.fields.Item1 = (Il2CppObject *)&v158;
                      v109 = v106->fields.time + 180.0;
                      v158.fields.Item1 = nullptr;
                      v158.fields.Item2 = 0.0;
                      System.ValueTuple<object, double>$$.ctor(
                        v162,
                        (Il2CppObject *)Method$System.ValueTuple<string, double>..ctor(),
                        v109,
                        v105);
                      if ( tradeBrowsers == nullptr )
                        goto LABEL_176;
                      System.Collections.Generic.Dictionary<object, ValueTuple<object, double>>$$set_Item(
                        tradeBrowsers,
                        v108,
                        v158,
                        (const MethodInfo_1883244 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>.set_Item());
                      if ( *p_c == nullptr )
                        goto LABEL_176;
                      v110 = (*p_c)->fields.target;
                      CanOrderFrom = sub_CB6BC4(`string[]_TypeInfo`, 7);
                      if ( CanOrderFrom == 0 )
                        goto LABEL_176;
                      v111 = &StringLiteral_13152;
                      v112 = (System_String_array *)CanOrderFrom;
                      if ( (v17 & 1) == 0 )
                        v111 = &StringLiteral_13148;
                      sub_BBE6BC(CanOrderFrom, 0, *v111);
                      sub_BBE6BC(v112, 1, p_fields->id);
                      CanOrderFrom = sub_BBE6BC(v112, 2, StringLiteral_516);
                      if ( *p_p == nullptr )
                        goto LABEL_176;
                      sub_BBE6BC(v112, 3, (*p_p)->fields.name);
                      sub_BBE6BC(v112, 4, StringLiteral_504);
                      v113 = System.Int32$$ToString((int32_t)p_price, nullptr);
                      sub_BBE6BC(v112, 5, v113);
                      sub_BBE6BC(v112, 6, StringLiteral_683);
                      v114 = System.String$$Concat_26014064(v112, nullptr);
                      Cordon.Domain.GameWorld$$FactionHistory(this, v110, v114, v115);
                      if ( v16 != 0 )
                      {
                        if ( *p_p == nullptr )
                          goto LABEL_176;
                        v116 = (*p_p)->fields.faction;
                        CanOrderFrom = sub_CB6BC4(`string[]_TypeInfo`, 5);
                        if ( *p_p == nullptr )
                          goto LABEL_176;
                        v117 = (System_String_array *)CanOrderFrom;
                        if ( CanOrderFrom == 0 )
                          goto LABEL_176;
                        sub_BBE6BC(CanOrderFrom, 0, (*p_p)->fields.name);
                        sub_BBE6BC(v117, 1, StringLiteral_467);
                        v118 = System.Int32$$ToString((int32_t)p_price, nullptr);
                        sub_BBE6BC(v117, 2, v118);
                        sub_BBE6BC(v117, 3, StringLiteral_672);
                        sub_BBE6BC(v117, 4, p_fields->id);
                        v119 = System.String$$Concat_26014064(v117, nullptr);
                        Cordon.Domain.GameWorld$$FactionHistory(this, v116, v119, v120);
                      }
                      Catalog = this->fields.Catalog;
                      if ( Catalog == nullptr )
                        goto LABEL_176;
                      v122 = *p_c;
                      if ( *p_c == nullptr )
                        goto LABEL_176;
                      CanOrderFrom = (__int64)Catalog->fields.Factions;
                      if ( CanOrderFrom == 0 )
                        goto LABEL_176;
                      v123 = *p_p;
                      CanOrderFrom = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                (System_Collections_Generic_Dictionary_object__object__o *)CanOrderFrom,
                                                (Il2CppObject *)v122->fields.target,
                                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
                      if ( CanOrderFrom == 0 )
                        goto LABEL_176;
                      v124 = *(System_String_o **)(CanOrderFrom + 24);
                      v125 = System.Int32$$ToString((int32_t)p_price, nullptr);
                      v126 = System.String$$Concat_26013800(
                               v124,
                               (System_String_o *)StringLiteral_1572,
                               v125,
                               (System_String_o *)StringLiteral_702,
                               nullptr);
                      Cordon.Domain.GameWorld$$TradeNotify(
                        this,
                        v123,
                        (System_String_o *)StringLiteral_9067,
                        (System_String_o *)StringLiteral_11945,
                        v126,
                        (System_String_o *)StringLiteral_9068,
                        true,
                        v127);
                      v128 = this->fields.State;
                      if ( v128 == nullptr )
                        goto LABEL_176;
                      players = (System_Collections_Generic_IEnumerable_TSource__o *)v128->fields.players;
                      _9__5 = (System_Func_TSource__bool__o *)v7->fields.__9__5;
                      if ( _9__5 == nullptr )
                      {
                        _9__5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                        System.Func<object, bool>$$.ctor(
                          _9__5,
                          v7,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass850_0.<CreateTradeOrder>b__5()`,
                          0);
                        v7->fields.__9__5 = (System_Func_Player__bool__o *)_9__5;
                        sub_CB6AC8(&v7->fields.__9__5, _9__5);
                      }
                      CanOrderFrom = (__int64)System.Linq.Enumerable$$Where<object>(
                                                players,
                                                _9__5,
                                                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
                      if ( CanOrderFrom == 0 )
LABEL_176:
                        sub_CB6D80(CanOrderFrom);
                      v131 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, CanOrderFrom);
                      v159 = v131;
                      v158.fields.Item1 = nullptr;
                      *(_QWORD *)&v158.fields.Item2 = &v159;
                      while ( 1 )
                      {
                        if ( v159 == 0 )
                          sub_CB6D80(v131);
                        v132 = sub_BBEA2C(0, System.Collections.IEnumerator_TypeInfo, v159);
                        if ( (v132 & 1) == 0 )
                          break;
                        if ( v159 == 0 )
                          sub_CB6D80(v132);
                        v133 = sub_BBEA2C(0, System.Collections.Generic.IEnumerator<Player>_TypeInfo, v159);
                        if ( *p_p == nullptr )
                          sub_CB6D80(v133);
                        name = (*p_p)->fields.name;
                        v135 = (Cordon_Domain_Player_o *)v133;
                        v136 = System.Int32$$ToString((int32_t)p_price, nullptr);
                        v137 = System.String$$Concat_26013800(
                                 name,
                                 (System_String_o *)StringLiteral_456,
                                 v136,
                                 (System_String_o *)StringLiteral_696,
                                 nullptr);
                        Cordon.Domain.GameWorld$$TradeNotify(
                          this,
                          v135,
                          (System_String_o *)StringLiteral_9065,
                          (System_String_o *)StringLiteral_13147,
                          v137,
                          (System_String_o *)StringLiteral_9068,
                          false,
                          v138);
                      }
                      sub_BBE624(&v158);
                      v139 = (System_String_o **)&StringLiteral_13451;
                      if ( (v17 & 1) == 0 )
                        v139 = (System_String_o **)&StringLiteral_11948;
                      return Cordon.Domain.Result$$Good(*v139, nullptr);
                    }
                  }
                }
              }
              v86 = &StringLiteral_9287;
              v87 = &StringLiteral_15585;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v86, (System_String_o *)*v87, nullptr);
            }
          }
        }
        v84 = &StringLiteral_8595;
        v85 = &StringLiteral_14923;
LABEL_116:
        v19 = (System_String_o *)*v84;
        v20 = (System_String_o *)*v85;
        return Cordon.Domain.Result$$Fail(v19, v20, nullptr);
      }
    }
  }
  v18 = &StringLiteral_12987;
  goto LABEL_14;
}

