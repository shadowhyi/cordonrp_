// Function: AuctionCreate
// Signature: private Result AuctionCreate(Player p, Command c) { }
// Resolved:  0x00FDBC58 (via va)
// Source:    RVA 0xFDBC58, Offset 0xFD7C58, VA 0xFDBC58

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AuctionCreate(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass734_0_o *v7; // x22
  __int64 CanTrade; // x0
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x3
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  System_Collections_Generic_List_AuctionLot__o *lots; // x23
  System_Func_TSource__bool__o *v16; // x24
  unsigned int count; // w8
  __int64 *v18; // x8
  __int64 *v19; // x9
  Cordon_Domain_Stack_o *Instance; // x0
  Cordon_Domain_Stack_o **p_s; // x23
  const MethodInfo *v23; // x4
  Cordon_Domain_WorldState_o *v24; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x24
  System_Func_TSource__bool__o *v27; // x25
  Cordon_Domain_WorldState_o *v28; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_IEnumerable_TSource__o *research; // x24
  System_Func_TSource__bool__o *v31; // x25
  const MethodInfo *v32; // x4
  _BOOL8 v33; // x0
  const MethodInfo *v34; // x1
  const MethodInfo *v35; // x2
  bool v36; // w0
  long double v37; // q0
  int32_t v38; // w24
  int v39; // w25
  const MethodInfo *v40; // x5
  const MethodInfo *v41; // x5
  const MethodInfo *v42; // x5
  Cordon_Domain_AuctionLot_o *v43; // x24
  const MethodInfo *v44; // x1
  System_String_o *target; // x1
  System_String_o *id; // x1
  long double v47; // q0
  int32_t v48; // w10
  int32_t v49; // w11
  System_Func_long__o *merchantClock; // x8
  __int64 v51; // x0
  Cordon_Domain_AuctionLot_o **p_l; // x21
  Cordon_Domain_Player_o *v53; // x8
  Cordon_Domain_WorldState_o *v54; // x8
  Cordon_Domain_FinanceState_o *v55; // x8
  Cordon_Domain_WorldState_o *v56; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *_9__3; // x24
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  Cordon_Domain_Player_o *v62; // x21
  System_String_o *v63; // x0
  const MethodInfo *v64; // x7
  const MethodInfo *v65; // [xsp+0h] [xbp-70h]
  _QWORD v66[2]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v67; // [xsp+18h] [xbp-58h] BYREF
  int32_t v68[2]; // [xsp+28h] [xbp-48h] BYREF

  if ( (byte_2077131 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AuctionLot_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<TradeResearchOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<AuctionLot>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AuctionLot, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeResearchOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass734_0.<AuctionCreate>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass734_0.<AuctionCreate>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass734_0.<AuctionCreate>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass734_0.<AuctionCreate>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass734_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10984);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_14251);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_12166);
    sub_CB6B1C(&StringLiteral_13014);
    sub_CB6B1C(&StringLiteral_6856);
    sub_CB6B1C(&StringLiteral_15133);
    sub_CB6B1C(&StringLiteral_3999);
    sub_CB6B1C(&StringLiteral_12878);
    sub_CB6B1C(&StringLiteral_6845);
    sub_CB6B1C(&StringLiteral_536);
    sub_CB6B1C(&StringLiteral_13151);
    byte_2077131 = 1;
  }
  *(_QWORD *)v68 = 0;
  v67 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass734_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass734_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass734_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_77;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  CanTrade = Cordon.Domain.GameWorld$$get_TieredEcology(this, v10);
  if ( (CanTrade & 1) == 0 || this->fields._TesterMode_k__BackingField )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_10984,
             nullptr);
  if ( c == nullptr )
    goto LABEL_77;
  if ( !Cordon.Domain.GameWorld$$TradeFaction(this, c->fields.target, v11) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_10984,
             nullptr);
  CanTrade = Cordon.Domain.GameWorld$$AuctionCanTrade(this, *p_p, c->fields.target, v12);
  if ( (CanTrade & 1) == 0 || *p_p == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_10984,
             nullptr);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_77;
  finance = State->fields.finance;
  if ( finance == nullptr )
    goto LABEL_77;
  lots = finance->fields.lots;
  if ( lots == nullptr )
    goto LABEL_77;
  if ( lots->fields._size > 127 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_10984,
             nullptr);
  v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AuctionLot, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v16,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass734_0.<AuctionCreate>b__0()`,
    0);
  if ( System.Linq.Enumerable$$Count<object>_19972364(
         (System_Collections_Generic_IEnumerable_TSource__o *)lots,
         v16,
         (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<AuctionLot>()) >= 4 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_10984,
             nullptr);
  if ( !System.Int32$$TryParse(c->fields.option, &v68[1], nullptr)
    || v68[1] > 0x30u
    || ((1LL << SLOBYTE(v68[1])) & 0x1000001001040LL) == 0
    || ((CanTrade = System.Int32$$TryParse(c->fields.text, v68, nullptr)) & 1) == 0
    || (int)(count = c->fields.count) < 1
    || count > 0xF4240
    || v68[0] < 0
    || v68[0] > 1000000
    || v68[0] != 0 && v68[0] < count )
  {
    v18 = &StringLiteral_9209;
    v19 = &StringLiteral_13014;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  if ( *p_p == nullptr )
    goto LABEL_77;
  Instance = Cordon.Domain.Inventory$$FindInstance((*p_p)->fields.bag, c->fields.item, nullptr);
  v7->fields.s = Instance;
  p_s = &v7->fields.s;
  sub_CB6AC8(&v7->fields.s, Instance);
  if ( v7->fields.s == nullptr )
    goto LABEL_39;
  if ( !Cordon.Domain.GameWorld$$IsSaleable(this, *p_p, v7->fields.s, v7->fields.s->fields.count, v23) )
    goto LABEL_39;
  CanTrade = Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, *p_s, nullptr);
  if ( (CanTrade & 1) == 0 )
    goto LABEL_39;
  v24 = this->fields.State;
  if ( v24 == nullptr )
    goto LABEL_77;
  merchantEconomy = v24->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_77;
  sales = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
  v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v27,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass734_0.<AuctionCreate>b__1()`,
    0);
  CanTrade = System.Linq.Enumerable$$Any<object>_19928772(
               sales,
               v27,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>());
  if ( (CanTrade & 1) != 0 )
  {
LABEL_39:
    v18 = &StringLiteral_8396;
    v19 = &StringLiteral_14251;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  v28 = this->fields.State;
  if ( v28 == nullptr )
    goto LABEL_77;
  tradeCommerce = v28->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_77;
  research = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.research;
  v31 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeResearchOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v31,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass734_0.<AuctionCreate>b__2()`,
    0);
  CanTrade = System.Linq.Enumerable$$Any<object>_19928772(
               research,
               v31,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<TradeResearchOrder>());
  if ( (CanTrade & 1) != 0 )
    goto LABEL_39;
  if ( *p_p == nullptr )
    goto LABEL_77;
  v33 = Cordon.Domain.GameWorld$$ScienceCommerce_17209268(this, (*p_p)->fields.faction, c->fields.target, *p_s, v32);
  if ( !v33 )
    return Cordon.Domain.GameWorld$$ScienceCommerceDenied((Cordon_Domain_GameWorld_o *)v33, v34);
  v36 = Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v33, c->fields.target, v35);
  v38 = c->fields.count;
  if ( v36 )
    v39 = 3;
  else
    v39 = 1;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v37);
  CanTrade = System.Math$$Min_27420944(v38 - 1, (v39 * v38 + 99) / 100, nullptr);
  if ( *p_s == nullptr )
    goto LABEL_77;
  CanTrade = Cordon.Domain.GameWorld$$SaleCoversCost(this, *p_p, *p_s, (*p_s)->fields.count, v38 - (int)CanTrade, v40);
  if ( (CanTrade & 1) == 0 )
  {
    v18 = &StringLiteral_9209;
    v19 = &StringLiteral_15133;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  if ( *p_s == nullptr )
    goto LABEL_77;
  CanTrade = Cordon.Domain.GameWorld$$SaleWithinMargin(this, *p_p, *p_s, (*p_s)->fields.count, c->fields.count, v41);
  if ( (CanTrade & 1) == 0 )
    goto LABEL_76;
  if ( v68[0] >= 1 )
  {
    if ( *p_s == nullptr )
      goto LABEL_77;
    if ( !Cordon.Domain.GameWorld$$SaleWithinMargin(this, *p_p, *p_s, (*p_s)->fields.count, (unsigned int)v68[0], v42) )
    {
LABEL_76:
      v18 = &StringLiteral_9209;
      v19 = &StringLiteral_3999;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
    }
  }
  v43 = (Cordon_Domain_AuctionLot_o *)sub_CB6D70(Cordon.Domain.AuctionLot_TypeInfo);
  Cordon.Domain.AuctionLot$$.ctor(v43, nullptr);
  CanTrade = (__int64)Cordon.Domain.GameWorld$$NextId(this, v44);
  if ( v43 == nullptr )
    goto LABEL_77;
  v43->fields.id = (System_String_o *)CanTrade;
  sub_CB6AC8(&v43->fields, CanTrade);
  target = c->fields.target;
  v43->fields.provider = target;
  sub_CB6AC8(&v43->fields.provider, target);
  if ( *p_p == nullptr )
    goto LABEL_77;
  id = (*p_p)->fields.id;
  v43->fields.seller = id;
  *(__n128 *)&v47 = sub_CB6AC8(&v43->fields.seller, id);
  v48 = v68[0];
  v49 = v68[1];
  merchantClock = this->fields.merchantClock;
  v43->fields.start = c->fields.count;
  v43->fields.buyout = v48;
  v43->fields.duration = v49;
  if ( merchantClock == nullptr )
    goto LABEL_77;
  v51 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v47);
  v7->fields.l = v43;
  p_l = &v7->fields.l;
  v43->fields.expiresUtc = v51 + 86400;
  sub_CB6AC8(&v7->fields.l, v43);
  v53 = v7->fields.p;
  if ( v53 == nullptr || *p_l == nullptr || *p_s == nullptr )
    goto LABEL_77;
  CanTrade = Cordon.Domain.GameWorld$$TradeMoveFunded(
               this,
               v53->fields.bag,
               (*p_l)->fields.goods,
               *p_s,
               (*p_s)->fields.count,
               nullptr,
               0,
               0,
               v65);
  if ( (CanTrade & 1) == 0 )
  {
    v18 = &StringLiteral_8396;
    v19 = &StringLiteral_12878;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  v54 = this->fields.State;
  if ( v54 == nullptr )
    goto LABEL_77;
  v55 = v54->fields.finance;
  if ( v55 == nullptr )
    goto LABEL_77;
  CanTrade = (__int64)v55->fields.lots;
  if ( CanTrade == 0 )
    goto LABEL_77;
  CanTrade = sub_BBEE88(CanTrade, *p_l, Method$System.Collections.Generic.List<AuctionLot>.Add());
  v56 = this->fields.State;
  if ( v56 == nullptr )
    goto LABEL_77;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v56->fields.players;
  _9__3 = (System_Func_TSource__bool__o *)v7->fields.__9__3;
  if ( _9__3 == nullptr )
  {
    _9__3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__3,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass734_0.<AuctionCreate>b__3()`,
      0);
    v7->fields.__9__3 = (System_Func_Player__bool__o *)_9__3;
    sub_CB6AC8(&v7->fields.__9__3, _9__3);
  }
  CanTrade = (__int64)System.Linq.Enumerable$$Where<object>(
                        players,
                        _9__3,
                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  if ( CanTrade == 0 )
LABEL_77:
    sub_CB6D80(CanTrade);
  v59 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, CanTrade);
  v67 = v59;
  v66[0] = 0;
  v66[1] = &v67;
  while ( 1 )
  {
    if ( v67 == 0 )
      sub_CB6D80(v59);
    v60 = sub_BBEA2C(0, System.Collections.IEnumerator_TypeInfo, v67);
    if ( (v60 & 1) == 0 )
      break;
    if ( v67 == 0 )
      sub_CB6D80(v60);
    v61 = sub_BBEA2C(0, System.Collections.Generic.IEnumerator<Player>_TypeInfo, v67);
    if ( *p_p == nullptr )
      sub_CB6D80(v61);
    v62 = (Cordon_Domain_Player_o *)v61;
    v63 = System.String$$Concat((*p_p)->fields.name, (System_String_o *)StringLiteral_536, nullptr);
    Cordon.Domain.GameWorld$$TradeNotify(
      this,
      v62,
      (System_String_o *)StringLiteral_6856,
      (System_String_o *)StringLiteral_13151,
      v63,
      (System_String_o *)StringLiteral_6845,
      false,
      v64);
  }
  sub_BBE624(v66);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12166, nullptr);
}

