// Function: ReturnTradeOrder
// Signature: private void ReturnTradeOrder(TradeStockOrder o) { }
// Resolved:  0x0107CBD4 (via va)
// Source:    RVA 0x107CBD4, Offset 0x1078BD4, VA 0x107CBD4

void Cordon.Domain.GameWorld$$ReturnTradeOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TradeStockOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass861_0_o *v5; // x25
  __int64 Player; // x0
  Cordon_Domain_GameWorld___c__DisplayClass861_0_Fields *p_fields; // x29
  __int64 v8; // x1
  const MethodInfo *v9; // x2
  Cordon_Domain_TradeStockOrder_o *v10; // x3
  Cordon_Domain_Bag_o *goods; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  __int64 v13; // x22
  Cordon_Domain_Bag_o *v14; // x25
  const MethodInfo *v15; // x1
  System_Collections_Generic_Dictionary_TKey__TValue__o *v16; // x24
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  int v19; // w21
  int v20; // w19
  const MethodInfo *v21; // x3
  int v22; // w8
  Cordon_Domain_Bag_o *v23; // x22
  __int64 v24; // x26
  int v25; // w23
  unsigned int v26; // w19
  Cordon_Domain_TradeStockOrder_o *v27; // x8
  __int64 v28; // x27
  long double v29; // q0
  int32_t v30; // w28
  Cordon_Domain_GameWorld___c_c *v31; // x0
  int32_t v32; // w20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_Stack__bool__o *_9__861_0; // x21
  Cordon_Domain_GameWorld___c_o *v35; // x22
  System_Func_Stack__bool__o **p__9__861_0; // x0
  System_Collections_Generic_List_Stack__o *v37; // x1
  _BOOL8 v38; // x0
  Cordon_Domain_WorldState_o *v39; // x8
  Cordon_Domain_TradeCommerceState_o *v40; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *listings; // x0
  const MethodInfo *v42; // x4
  Cordon_Domain_Player_o *v43; // x22
  Cordon_Domain_TradeStockOrder_o *v44; // x8
  Cordon_Domain_Bag_o *v45; // x9
  System_Collections_Generic_List_Stack__o *v46; // x9
  int32_t size; // w2
  int v48; // w10
  Cordon_Domain_TradeStockOrder_o *v49; // x1
  Cordon_Domain_Bag_o *v50; // x8
  System_Collections_Generic_List_Stack__o *v51; // x8
  Cordon_Domain_WorldState_o *v52; // x8
  Cordon_Domain_TradeCommerceState_o *v53; // x8
  Cordon_Domain_WorldState_o *v54; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *_9__1; // x23
  __int64 v57; // x8
  __int64 v58; // x21
  __int64 v59; // x9
  int *v60; // x10
  __int64 v61; // x0
  __int64 v62; // x23
  __int64 v63; // x1
  System_String_o *id; // x1
  __int64 v65; // x1
  __int64 v66; // x1
  System_String_o *v67; // x0
  const MethodInfo *v68; // x7
  System_String_o *buyerFaction; // x22
  __int64 v70; // x23
  __int64 v71; // x1
  System_String_o *v72; // x1
  __int64 v73; // x1
  __int64 v74; // x1
  System_String_o *v75; // x0
  const MethodInfo *v76; // x3
  __int64 v77; // x0
  __int64 v78; // x21
  __int64 v79; // x8
  __int64 v80; // x9
  int *v81; // x10
  __int64 v82; // x0
  __int64 v83; // x21
  __int64 v84; // x8
  __int64 v85; // x9
  int *v86; // x10
  __int64 v87; // x0
  __int64 v88; // x0
  Cordon_Domain_Player_o *v89; // x21
  System_String_o *v90; // x0
  const MethodInfo *v91; // x7
  __int64 v92; // x22
  __int64 v93; // x8
  __int64 v94; // x9
  int *v95; // x10
  __int64 v96; // x0
  const MethodInfo *v97; // x2
  const MethodInfo *v98; // x2
  Cordon_Domain_Player_o *v99; // x20
  System_String_o *v100; // x0
  const MethodInfo *v101; // x7
  int32_t price; // w8
  int v103; // w9
  const MethodInfo *v104; // [xsp+0h] [xbp-F0h]
  __int64 v105; // [xsp+10h] [xbp-E0h]
  Cordon_Domain_GameWorld___c__DisplayClass861_0_o *v106; // [xsp+18h] [xbp-D8h]
  Cordon_Domain_Bag_o *v107; // [xsp+20h] [xbp-D0h]
  Cordon_Domain_GameWorld_o *v108; // [xsp+28h] [xbp-C8h]
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v109; // [xsp+30h] [xbp-C0h] BYREF
  __int64 v110; // [xsp+58h] [xbp-98h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v111; // [xsp+60h] [xbp-90h] BYREF
  int32_t value; // [xsp+8Ch] [xbp-64h] BYREF

  if ( (byte_2077194 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, int>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.get_Current());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ReturnTradeOrder>b__861_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass861_0.<ReturnTradeOrder>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass861_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1589);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_9507);
    sub_CB6B1C(&StringLiteral_9440);
    sub_CB6B1C(&StringLiteral_14176);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_521);
    sub_CB6B1C(&StringLiteral_9063);
    sub_CB6B1C(&StringLiteral_9068);
    sub_CB6B1C(&StringLiteral_11271);
    sub_CB6B1C(&StringLiteral_11918);
    sub_CB6B1C(&StringLiteral_520);
    sub_CB6B1C(&StringLiteral_11274);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_11936);
    byte_2077194 = 1;
  }
  value = 0;
  v110 = 0;
  memset(&v111, 0, sizeof(v111));
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass861_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass861_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass861_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_146;
  v5->fields.o = o;
  p_fields = &v5->fields;
  sub_CB6AC8(&v5->fields, o);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  Player = (__int64)v5->fields.o;
  if ( Player == 0 )
    goto LABEL_146;
  v8 = StringLiteral_9440;
  *(_QWORD *)(Player + 56) = StringLiteral_9440;
  sub_CB6AC8(Player + 56, v8);
  v10 = p_fields->o;
  if ( p_fields->o == nullptr )
    goto LABEL_146;
  if ( v10->fields.refunded )
    goto LABEL_7;
  Player = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, v10->fields.buyer, v9);
  v10 = p_fields->o;
  if ( p_fields->o == nullptr )
    goto LABEL_146;
  v43 = (Cordon_Domain_Player_o *)Player;
  if ( v10->fields.account )
  {
    Player = Cordon.Domain.GameWorld$$CanCreditTradeAccount(this, v10->fields.buyerFaction, v10->fields.price, v10, v42);
    v10 = p_fields->o;
    if ( (Player & 1) != 0 )
    {
      if ( v10 == nullptr )
        goto LABEL_146;
      Cordon.Domain.GameWorld$$CreditTradeAccount(
        this,
        v10->fields.buyerFaction,
        v10->fields.price,
        (const MethodInfo *)v10);
      goto LABEL_85;
    }
    if ( v10 == nullptr )
      goto LABEL_146;
  }
  else if ( Player != 0 )
  {
    if ( v10->fields.savings )
    {
      Cordon.Domain.GameWorld$$RefundPayment(
        (Cordon_Domain_GameWorld_o *)Player,
        (Cordon_Domain_Player_o *)Player,
        (System_String_o *)StringLiteral_9507,
        v10->fields.price,
        v42);
LABEL_85:
      v10 = p_fields->o;
      if ( p_fields->o == nullptr )
        goto LABEL_146;
      v10->fields.refunded = true;
      goto LABEL_89;
    }
    price = v10->fields.price;
    v103 = *(_DWORD *)(Player + 336);
    if ( v103 <= 10000000 - price )
    {
      *(_DWORD *)(Player + 336) = price + v103;
      v10->fields.refunded = true;
    }
  }
  if ( !v10->fields.refunded )
    goto LABEL_7;
LABEL_89:
  if ( v43 == nullptr )
    goto LABEL_7;
  Player = sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( Player == 0 )
    goto LABEL_146;
  v62 = Player;
  if ( *(_DWORD *)(Player + 24) == 0 )
    goto LABEL_152;
  v63 = StringLiteral_11918;
  *(_QWORD *)(Player + 32) = StringLiteral_11918;
  sub_CB6AC8(Player + 32, v63);
  if ( p_fields->o == nullptr )
    goto LABEL_146;
  if ( (*(_DWORD *)(v62 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_152;
  id = p_fields->o->fields.id;
  *(_QWORD *)(v62 + 40) = id;
  sub_CB6AC8(v62 + 40, id);
  if ( *(_DWORD *)(v62 + 24) <= 2u )
    goto LABEL_152;
  v65 = StringLiteral_521;
  *(_QWORD *)(v62 + 48) = StringLiteral_521;
  sub_CB6AC8(v62 + 48, v65);
  if ( p_fields->o == nullptr )
    goto LABEL_146;
  Player = (__int64)System.Int32$$ToString((unsigned int)p_fields->o + 68, nullptr);
  if ( (*(_DWORD *)(v62 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_152;
  *(_QWORD *)(v62 + 56) = Player;
  sub_CB6AC8(v62 + 56, Player);
  if ( *(_DWORD *)(v62 + 24) <= 4u )
    goto LABEL_152;
  v66 = StringLiteral_683;
  *(_QWORD *)(v62 + 64) = StringLiteral_683;
  sub_CB6AC8(v62 + 64, v66);
  v67 = System.String$$Concat_26014064((System_String_array *)v62, nullptr);
  Cordon.Domain.GameWorld$$TradeNotify(
    this,
    v43,
    (System_String_o *)StringLiteral_9063,
    (System_String_o *)StringLiteral_11271,
    v67,
    (System_String_o *)StringLiteral_9068,
    false,
    v68);
  v10 = p_fields->o;
  if ( p_fields->o == nullptr )
    goto LABEL_146;
  if ( !v10->fields.account )
    goto LABEL_7;
  buyerFaction = v10->fields.buyerFaction;
  Player = sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( Player == 0 )
    goto LABEL_146;
  v70 = Player;
  if ( *(_DWORD *)(Player + 24) == 0 )
    goto LABEL_152;
  v71 = StringLiteral_11274;
  *(_QWORD *)(Player + 32) = StringLiteral_11274;
  sub_CB6AC8(Player + 32, v71);
  if ( p_fields->o == nullptr )
    goto LABEL_146;
  if ( (*(_DWORD *)(v70 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_152;
  v72 = p_fields->o->fields.id;
  *(_QWORD *)(v70 + 40) = v72;
  sub_CB6AC8(v70 + 40, v72);
  if ( *(_DWORD *)(v70 + 24) <= 2u )
    goto LABEL_152;
  v73 = StringLiteral_1572;
  *(_QWORD *)(v70 + 48) = StringLiteral_1572;
  sub_CB6AC8(v70 + 48, v73);
  if ( p_fields->o == nullptr )
    goto LABEL_146;
  Player = (__int64)System.Int32$$ToString((unsigned int)p_fields->o + 68, nullptr);
  if ( (*(_DWORD *)(v70 + 24) & 0xFFFFFFFC) == 0
    || (*(_QWORD *)(v70 + 56) = Player, sub_CB6AC8(v70 + 56, Player), *(_DWORD *)(v70 + 24) <= 4u) )
  {
LABEL_152:
    sub_CB6D88(Player);
  }
  v74 = StringLiteral_683;
  *(_QWORD *)(v70 + 64) = StringLiteral_683;
  sub_CB6AC8(v70 + 64, v74);
  v75 = System.String$$Concat_26014064((System_String_array *)v70, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, buyerFaction, v75, v76);
  v10 = p_fields->o;
  if ( p_fields->o == nullptr )
    goto LABEL_146;
LABEL_7:
  goods = v10->fields.goods;
  if ( goods == nullptr )
    goto LABEL_146;
  items = goods->fields.items;
  v106 = v5;
  v108 = this;
  if ( items == nullptr )
    goto LABEL_146;
  if ( items->fields._size >= 1 )
  {
    Player = (__int64)Cordon.Domain.GameWorld$$TradeStock(this, v10->fields.sellerFaction, v9);
    if ( Player == 0 )
      goto LABEL_146;
    v13 = Player;
    Player = (__int64)Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)Player, nullptr);
    v107 = (Cordon_Domain_Bag_o *)Player;
    if ( p_fields->o == nullptr )
      goto LABEL_146;
    Player = (__int64)p_fields->o->fields.goods;
    if ( Player == 0 )
      goto LABEL_146;
    v14 = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)Player, nullptr);
    Cordon.Domain.GameWorld$$PruneTradeListings(this, v15);
    v16 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, int>_TypeInfo);
    System.Collections.Generic.Dictionary<object, int>$$.ctor(
      v16,
      (const MethodInfo_13749B4 *)Method$System.Collections.Generic.Dictionary<string, int>..ctor());
    State = v108->fields.State;
    if ( State == nullptr )
      goto LABEL_146;
    tradeCommerce = State->fields.tradeCommerce;
    if ( tradeCommerce == nullptr )
      goto LABEL_146;
    Player = (__int64)tradeCommerce->fields.listings;
    if ( Player == 0 )
      goto LABEL_146;
    Player = System.Collections.Generic.Dictionary<object, int>$$get_Count(
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)Player,
               (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    if ( v14 == nullptr )
      goto LABEL_146;
    v19 = Player;
    Player = (__int64)v14->fields.items;
    if ( Player == 0 )
      goto LABEL_146;
    v105 = v13;
    v20 = *(_DWORD *)(Player + 24);
    Player = (__int64)System.Collections.Generic.List<object>$$ToArray(
                        (System_Collections_Generic_List_object__o *)Player,
                        (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<Stack>.ToArray());
    if ( Player == 0 )
      goto LABEL_146;
    v22 = *(_DWORD *)(Player + 24);
    v23 = v107;
    v24 = Player;
    v25 = v20 + v19;
    if ( v22 >= 1 )
    {
      v26 = 0;
      while ( 1 )
      {
        if ( v26 >= v22 )
          goto LABEL_152;
        if ( v25 > 1500 )
          goto LABEL_64;
        v27 = p_fields->o;
        if ( p_fields->o == nullptr )
          goto LABEL_146;
        Player = (__int64)v27->fields.listingPrices;
        v28 = *(_QWORD *)(v24 + 8LL * (int)v26 + 32);
        if ( Player == 0 )
          goto LABEL_29;
        if ( v28 == 0 )
          goto LABEL_146;
        Player = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)Player,
                   *(Il2CppObject **)(v28 + 16),
                   &value,
                   (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
        if ( (Player & 1) == 0 )
          break;
        v30 = value;
LABEL_30:
        if ( (unsigned int)(v30 - 1000001) < 0xFFF0BDC0 )
          goto LABEL_64;
        if ( v28 == 0 )
          goto LABEL_146;
        v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v32 = *(_DWORD *)(v28 + 32);
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
          v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = v31->static_fields;
        _9__861_0 = static_fields->__9__861_0;
        if ( _9__861_0 == nullptr )
        {
          if ( *(&v31->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v29);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v35 = static_fields->__9;
          _9__861_0 = (System_Func_Stack__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            _9__861_0,
            v35,
            `Method$Cordon.Domain.GameWorld.<>c.<ReturnTradeOrder>b__861_0()`,
            0);
          p__9__861_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__861_0;
          *p__9__861_0 = _9__861_0;
          sub_CB6AC8(p__9__861_0, _9__861_0);
          v23 = v107;
        }
        Player = Cordon.Domain.GameWorld$$TradeMoveFunded(
                   v108,
                   v14,
                   v23,
                   (Cordon_Domain_Stack_o *)v28,
                   v32,
                   _9__861_0,
                   0,
                   0,
                   v104);
        if ( (Player & 1) == 0 )
          goto LABEL_64;
        if ( v16 == nullptr )
          goto LABEL_146;
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          v16,
          *(Il2CppObject **)(v28 + 16),
          v30,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
        v22 = *(_DWORD *)(v24 + 24);
        if ( (int)++v26 >= v22 )
          goto LABEL_41;
      }
      v27 = p_fields->o;
      if ( p_fields->o == nullptr )
        goto LABEL_146;
LABEL_29:
      Player = Cordon.Domain.GameWorld$$TradeRecommended(
                 v108,
                 (Cordon_Domain_Stack_o *)v28,
                 v27->fields.sellerFaction,
                 v21);
      v30 = Player;
      goto LABEL_30;
    }
LABEL_41:
    if ( v25 <= 1500 )
    {
      if ( v23 == nullptr )
        goto LABEL_146;
      v37 = v23->fields.items;
      *(_QWORD *)(v105 + 16) = v37;
      sub_CB6AC8(v105 + 16, v37);
      if ( v16 == nullptr )
        goto LABEL_146;
      System.Collections.Generic.Dictionary<object, int>$$GetEnumerator(
        &v109,
        v16,
        (const MethodInfo_13755E8 *)Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
      v111 = v109;
      v109.fields._dictionary = nullptr;
      *(_QWORD *)&v109.fields._version = &v111;
      while ( 1 )
      {
        v38 = System.Collections.Generic.Dictionary.Enumerator<object, int>$$MoveNext(
                &v111,
                (const MethodInfo_1407EF8 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext());
        if ( !v38 )
          break;
        v39 = v108->fields.State;
        if ( v39 == nullptr || (v40 = v39->fields.tradeCommerce) == nullptr )
          sub_CB6D80(v38);
        listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v40->fields.listings;
        if ( listings == nullptr )
          sub_CB6D80(0);
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          listings,
          v111.fields._current.fields.key,
          (int32_t)v111.fields._current.fields.value,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      }
      System.Collections.Generic.Dictionary.Enumerator<object, int>$$Dispose(
        &v111,
        (const MethodInfo_140801C *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.Dispose());
      v44 = p_fields->o;
      if ( p_fields->o == nullptr )
        goto LABEL_146;
      v45 = v44->fields.goods;
      if ( v45 == nullptr )
        goto LABEL_146;
      v46 = v45->fields.items;
      if ( v46 == nullptr )
        goto LABEL_146;
      size = v46->fields._size;
      v48 = v46->fields._version + 1;
      v46->fields._size = 0;
      v46->fields._version = v48;
      if ( size >= 1 )
      {
        System.Array$$Clear((System_Array_o *)v46->fields._items, 0, size, nullptr);
        v44 = p_fields->o;
        if ( p_fields->o == nullptr )
          goto LABEL_146;
      }
      Player = (__int64)v44->fields.paidUnits;
      if ( Player == 0 )
        goto LABEL_146;
      System.Collections.Generic.Dictionary<object, int>$$Clear(
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)Player,
        (const MethodInfo_1375374 *)Method$System.Collections.Generic.Dictionary<string, int>.Clear());
      if ( p_fields->o == nullptr )
        goto LABEL_146;
      Player = (__int64)p_fields->o->fields.listingPrices;
      if ( Player != 0 )
        System.Collections.Generic.Dictionary<object, int>$$Clear(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)Player,
          (const MethodInfo_1375374 *)Method$System.Collections.Generic.Dictionary<string, int>.Clear());
    }
  }
LABEL_64:
  v49 = p_fields->o;
  if ( p_fields->o == nullptr )
    goto LABEL_146;
  if ( !v49->fields.refunded )
    return;
  v50 = v49->fields.goods;
  if ( v50 == nullptr )
    goto LABEL_146;
  v51 = v50->fields.items;
  if ( v51 == nullptr )
    goto LABEL_146;
  if ( v51->fields._size != 0 )
    return;
  v52 = v108->fields.State;
  if ( v52 == nullptr )
    goto LABEL_146;
  v53 = v52->fields.tradeCommerce;
  if ( v53 == nullptr )
    goto LABEL_146;
  Player = (__int64)v53->fields.orders;
  if ( Player == 0 )
    goto LABEL_146;
  Player = System.Collections.Generic.List<object>$$Remove(
             (System_Collections_Generic_List_object__o *)Player,
             (Il2CppObject *)v49,
             (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<TradeStockOrder>.Remove());
  v54 = v108->fields.State;
  if ( v54 == nullptr )
    goto LABEL_146;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v54->fields.players;
  _9__1 = (System_Func_TSource__bool__o *)v106->fields.__9__1;
  if ( _9__1 == nullptr )
  {
    _9__1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1,
      v106,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass861_0.<ReturnTradeOrder>b__1()`,
      0);
    v106->fields.__9__1 = (System_Func_Player__bool__o *)_9__1;
    sub_CB6AC8(&v106->fields.__9__1, _9__1);
  }
  Player = (__int64)System.Linq.Enumerable$$Where<object>(
                      players,
                      _9__1,
                      (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  if ( Player == 0 )
    goto LABEL_146;
  v57 = *(_QWORD *)Player;
  v58 = Player;
  v59 = *(unsigned __int16 *)(*(_QWORD *)Player + 302LL);
  if ( *(_WORD *)(*(_QWORD *)Player + 302LL) != 0 )
  {
    v60 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_Player__c **)v60 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
    {
      --v59;
      v60 += 4;
      if ( v59 == 0 )
        goto LABEL_81;
    }
    v61 = v57 + 16LL * *v60 + 312;
  }
  else
  {
LABEL_81:
    v61 = sub_CEE33C(Player, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
  }
  v77 = (*(__int64 (__fastcall **)(__int64, _QWORD))v61)(v58, *(_QWORD *)(v61 + 8));
  v110 = v77;
  v109.fields._dictionary = nullptr;
  *(_QWORD *)&v109.fields._version = &v110;
  while ( 1 )
  {
    v78 = v110;
    if ( v110 == 0 )
      sub_CB6D80(v77);
    v79 = *(_QWORD *)v110;
    v80 = *(unsigned __int16 *)(*(_QWORD *)v110 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v110 + 302LL) != 0 )
    {
      v81 = (int *)(*(_QWORD *)(v79 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v81 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v80;
        v81 += 4;
        if ( v80 == 0 )
          goto LABEL_117;
      }
      v82 = v79 + 16LL * *v81 + 312;
    }
    else
    {
LABEL_117:
      v82 = sub_CEE33C(v110, System.Collections.IEnumerator_TypeInfo, 0);
    }
    Player = (*(__int64 (__fastcall **)(__int64, _QWORD))v82)(v78, *(_QWORD *)(v82 + 8));
    if ( (Player & 1) == 0 )
      break;
    v83 = v110;
    if ( v110 == 0 )
      sub_CB6D80(Player);
    v84 = *(_QWORD *)v110;
    v85 = *(unsigned __int16 *)(*(_QWORD *)v110 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v110 + 302LL) != 0 )
    {
      v86 = (int *)(*(_QWORD *)(v84 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v86 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v85;
        v86 += 4;
        if ( v85 == 0 )
          goto LABEL_125;
      }
      v87 = v84 + 16LL * *v86 + 312;
    }
    else
    {
LABEL_125:
      v87 = sub_CEE33C(v110, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v88 = (*(__int64 (__fastcall **)(__int64, _QWORD))v87)(v83, *(_QWORD *)(v87 + 8));
    if ( p_fields->o == nullptr )
      sub_CB6D80(v88);
    v89 = (Cordon_Domain_Player_o *)v88;
    v90 = System.String$$Concat_26013608(
            (System_String_o *)StringLiteral_11918,
            p_fields->o->fields.id,
            (System_String_o *)StringLiteral_1589,
            nullptr);
    Cordon.Domain.GameWorld$$TradeNotify(
      v108,
      v89,
      (System_String_o *)StringLiteral_9063,
      (System_String_o *)StringLiteral_11936,
      v90,
      (System_String_o *)StringLiteral_9068,
      false,
      v91);
  }
  v92 = v110;
  if ( v110 != 0 )
  {
    v93 = *(_QWORD *)v110;
    v94 = *(unsigned __int16 *)(*(_QWORD *)v110 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v110 + 302LL) != 0 )
    {
      v95 = (int *)(*(_QWORD *)(v93 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v95 - 1) != System.IDisposable_TypeInfo )
      {
        --v94;
        v95 += 4;
        if ( v94 == 0 )
          goto LABEL_134;
      }
      v96 = v93 + 16LL * *v95 + 312;
    }
    else
    {
LABEL_134:
      v96 = sub_CEE33C(v110, System.IDisposable_TypeInfo, 0);
    }
    Player = (*(__int64 (__fastcall **)(__int64, _QWORD))v96)(v92, *(_QWORD *)(v96 + 8));
  }
  if ( p_fields->o == nullptr )
LABEL_146:
    sub_CB6D80(Player);
  Player = System.String$$op_Inequality(p_fields->o->fields.courier, (System_String_o *)StringLiteral_1, nullptr);
  if ( (Player & 1) != 0 )
  {
    if ( p_fields->o == nullptr )
      goto LABEL_146;
    Player = (__int64)Cordon.Domain.GameWorld$$FindPlayer(v108, p_fields->o->fields.courier, v97);
    if ( Player != 0 )
    {
      if ( p_fields->o != nullptr )
      {
        Player = (__int64)Cordon.Domain.GameWorld$$FindPlayer(v108, p_fields->o->fields.courier, v98);
        if ( p_fields->o != nullptr )
        {
          v99 = (Cordon_Domain_Player_o *)Player;
          v100 = System.String$$Concat_26013608(
                   (System_String_o *)StringLiteral_11918,
                   p_fields->o->fields.id,
                   (System_String_o *)StringLiteral_520,
                   nullptr);
          Cordon.Domain.GameWorld$$TradeNotify(
            v108,
            v99,
            (System_String_o *)StringLiteral_9063,
            (System_String_o *)StringLiteral_14176,
            v100,
            (System_String_o *)StringLiteral_9068,
            false,
            v101);
          return;
        }
      }
      goto LABEL_146;
    }
  }
}

