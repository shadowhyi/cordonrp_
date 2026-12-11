// Function: MerchantView
// Signature: private MerchantMarketView MerchantView(Player p) { }
// Resolved:  0x010845B8 (via va)
// Source:    RVA 0x10845B8, Offset 0x10805B8, VA 0x10845B8

Cordon_Domain_MerchantMarketView_o *Cordon.Domain.GameWorld$$MerchantView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass971_0_o *v5; // x19
  System_String_o *CanMoveMerchantDepot; // x0
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x25
  __int64 v10; // x20
  Cordon_Domain_GameWorld_o *v11; // x0
  const MethodInfo *v12; // x3
  Cordon_Domain_GameWorld_o *v13; // x0
  const MethodInfo *v14; // x3
  System_String_o *v15; // x0
  const MethodInfo *v16; // x3
  Cordon_Domain_Player_o *v17; // x1
  System_String_o *v18; // x2
  int32_t v19; // w0
  Cordon_Domain_Player_o *v20; // x1
  System_String_o *v21; // x2
  const MethodInfo *v22; // x3
  Cordon_Domain_GameWorld_o *v23; // x0
  Cordon_Domain_Player_o *v24; // x1
  const MethodInfo *v25; // x2
  bool v26; // w0
  Cordon_Domain_Player_o *v27; // x1
  const MethodInfo *v28; // x2
  const MethodInfo *v29; // x2
  bool v30; // w8
  Cordon_Domain_Player_o *v31; // x9
  Cordon_Domain_FactionBase_o *v32; // x0
  const MethodInfo *v33; // x2
  bool v34; // w8
  Cordon_Domain_Player_o *v35; // x1
  _BOOL8 CanOfferMerchantSale; // x0
  Cordon_Domain_Player_o *v37; // x1
  const MethodInfo *v38; // x2
  bool IsMerchantHuman; // w0
  Cordon_Domain_Player_o *v40; // x1
  const MethodInfo *v41; // x2
  const MethodInfo *v42; // x1
  const MethodInfo *v43; // x1
  const MethodInfo *v44; // x2
  const MethodInfo *v45; // x3
  float z; // s1
  float x; // s0
  int v48; // w8
  System_String_o *v49; // x1
  int32_t v50; // w0
  System_String_o *v51; // x1
  const MethodInfo *v52; // x2
  int32_t v53; // w0
  __int128 v54; // q0
  System_Func_ItemDef__int__c *v55; // x0
  System_Collections_Generic_Dictionary_string__int__o *stock; // x23
  System_Func_ItemDef__int__o *v57; // x24
  const MethodInfo *v58; // x4
  Cordon_Domain_ItemView_array *v59; // x0
  const MethodInfo *v60; // x2
  Cordon_Domain_TradeCommerceView_o *v61; // x0
  const MethodInfo *v62; // x2
  Cordon_Domain_FinanceView_o *v63; // x0
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x21
  System_Func_TSource__bool__o *v65; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v66; // x21
  System_Func_TSource__TResult__o *v67; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v68; // x0
  System_Object_array *v69; // x0
  System_Collections_Generic_IEnumerable_TSource__o *jobs; // x21
  System_Func_TSource__bool__o *v71; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v72; // x21
  System_Func_TSource__TResult__o *v73; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v74; // x0
  System_Object_array *v75; // x0
  Cordon_Domain_Point_o v77; // 0:kr00_8.8

  if ( (byte_20771DB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<MerchantJob, MerchantJobView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<MerchantSale, MerchantSaleView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<MerchantJobView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<MerchantSaleView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<MerchantJob>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<MerchantSale>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MerchantJob, MerchantJobView>_TypeInfo);
    sub_CB6B1C(&System.Func<MerchantSale, MerchantSaleView>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, int>_TypeInfo);
    sub_CB6B1C(&System.Func<MerchantJob, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.MerchantMarketView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass971_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    byte_20771DB = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass971_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass971_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass971_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_22;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_22;
  merchantEconomy = State->fields.merchantEconomy;
  v10 = sub_CB6D70(Cordon.Domain.MerchantMarketView_TypeInfo);
  Cordon.Domain.MerchantMarketView$$.ctor((Cordon_Domain_MerchantMarketView_o *)v10, nullptr);
  CanMoveMerchantDepot = Cordon.Domain.GameWorld$$TradeBlacklistReason(
                           v11,
                           *p_p,
                           (System_String_o *)StringLiteral_10155,
                           v12);
  if ( v10 == 0 )
    goto LABEL_22;
  *(_QWORD *)(v10 + 56) = CanMoveMerchantDepot;
  sub_CB6AC8(v10 + 56, CanMoveMerchantDepot);
  v15 = Cordon.Domain.GameWorld$$TradeBlacklistReason(v13, *p_p, (System_String_o *)StringLiteral_9566, v14);
  *(_QWORD *)(v10 + 64) = v15;
  sub_CB6AC8(v10 + 64, v15);
  v17 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_22;
  v18 = (System_String_o *)StringLiteral_10155;
  *(_OWORD *)(v10 + 72) = *(_OWORD *)&v17->fields.merchantEmbargoUntil;
  v19 = Cordon.Domain.GameWorld$$TradeMarkup(this, v17, v18, v16);
  v20 = *p_p;
  v21 = (System_String_o *)StringLiteral_9566;
  *(_DWORD *)(v10 + 88) = v19;
  v23 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TradeMarkup(this, v20, v21, v22);
  v24 = *p_p;
  *(_DWORD *)(v10 + 92) = (_DWORD)v23;
  v26 = Cordon.Domain.GameWorld$$Merchant(v23, v24, v25);
  v27 = *p_p;
  *(_BYTE *)(v10 + 16) = v26;
  CanMoveMerchantDepot = (System_String_o *)Cordon.Domain.GameWorld$$CanMoveMerchantDepot(this, v27, v28);
  if ( ((unsigned __int8)CanMoveMerchantDepot & 1) == 0 )
    goto LABEL_10;
  CanMoveMerchantDepot = (System_String_o *)Cordon.Domain.GameWorld$$InsideFactionBase(this, *p_p, v29);
  if ( ((unsigned __int8)CanMoveMerchantDepot & 1) != 0 )
    v30 = this->fields.PreviewBaseDecoration != nullptr;
  else
LABEL_10:
    v30 = false;
  v31 = *p_p;
  *(_BYTE *)(v10 + 21) = v30;
  if ( v31 == nullptr )
    goto LABEL_22;
  v32 = Cordon.Domain.GameWorld$$BaseFor(this, v31->fields.faction, v29);
  v34 = v32 != nullptr && v32->fields.tradeDepot != nullptr;
  v35 = *p_p;
  *(_BYTE *)(v10 + 22) = v34;
  CanOfferMerchantSale = Cordon.Domain.GameWorld$$CanOfferMerchantSale(this, v35, v33);
  v37 = *p_p;
  *(_BYTE *)(v10 + 18) = CanOfferMerchantSale;
  IsMerchantHuman = Cordon.Domain.GameWorld$$IsMerchantHuman(
                      (Cordon_Domain_GameWorld_o *)CanOfferMerchantSale,
                      v37,
                      v38);
  v40 = *p_p;
  *(_BYTE *)(v10 + 20) = IsMerchantHuman;
  *(_BYTE *)(v10 + 17) = Cordon.Domain.GameWorld$$DepotAccess(this, v40, v41);
  CanMoveMerchantDepot = (System_String_o *)Cordon.Domain.GameWorld$$get_HasMerchantDepot(this, v42);
  z = 0.0;
  x = 0.0;
  if ( ((unsigned __int8)CanMoveMerchantDepot & 1) != 0 )
  {
    v77 = Cordon.Domain.GameWorld$$get_CurrentMerchantDepot(this, v43);
    x = v77.fields.x;
    z = v77.fields.z;
  }
  v48 = *(unsigned __int8 *)(v10 + 16);
  *(float *)(v10 + 184) = x;
  *(float *)(v10 + 188) = z;
  if ( v48 != 0 )
  {
    if ( merchantEconomy == nullptr )
      goto LABEL_22;
    v49 = (System_String_o *)StringLiteral_10155;
    *(int32x2_t *)(v10 + 24) = vrev64_s32(*(int32x2_t *)&merchantEconomy->fields.cycle);
    v50 = Cordon.Domain.GameWorld$$SupplyIntervalHours(this, v49, v44);
    v51 = (System_String_o *)StringLiteral_10155;
    *(_DWORD *)(v10 + 32) = (v50 + 23) / 24;
    *(_DWORD *)(v10 + 36) = v50;
    v53 = Cordon.Domain.GameWorld$$TradeLimit(this, v51, v52);
    v54 = *(_OWORD *)&merchantEconomy->fields.nextDeliveryUtc;
    *(_DWORD *)(v10 + 40) = v53;
    v55 = System.Func<ItemDef, int>_TypeInfo;
    stock = merchantEconomy->fields.stock;
    *(_OWORD *)(v10 + 168) = v54;
    v57 = (System_Func_ItemDef__int__o *)sub_CB6D70(v55);
    System.Func<object, int>$$.ctor(
      v57,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__0()`,
      0);
    v59 = Cordon.Domain.GameWorld$$SpecialSupplyRows(this, (System_String_o *)StringLiteral_10155, stock, v57, v58);
    *(_QWORD *)(v10 + 192) = v59;
    sub_CB6AC8(v10 + 192, v59);
  }
  Cordon.Domain.GameWorld$$FillArtifactExportView(this, *p_p, (Cordon_Domain_MerchantMarketView_o *)v10, v45);
  v61 = Cordon.Domain.GameWorld$$TradeCommerceViewFor(this, *p_p, v60);
  *(_QWORD *)(v10 + 112) = v61;
  sub_CB6AC8(v10 + 112, v61);
  v63 = Cordon.Domain.GameWorld$$FinanceViewFor(this, *p_p, v62);
  *(_QWORD *)(v10 + 120) = v63;
  sub_CB6AC8(v10 + 120, v63);
  if ( merchantEconomy == nullptr )
LABEL_22:
    sub_CB6D80(CanMoveMerchantDepot);
  sales = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
  v65 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v65,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__1()`,
    0);
  v66 = System.Linq.Enumerable$$Where<object>(
          sales,
          v65,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<MerchantSale>());
  v67 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<MerchantSale, MerchantSaleView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v67,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__2()`,
    0);
  v68 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v66,
                                                               v67,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<MerchantSale, MerchantSaleView>());
  v69 = System.Linq.Enumerable$$ToArray<object>(
          v68,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<MerchantSaleView>());
  *(_QWORD *)(v10 + 200) = v69;
  sub_CB6AC8(v10 + 200, v69);
  jobs = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs;
  v71 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v71,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__3()`,
    0);
  v72 = System.Linq.Enumerable$$Where<object>(
          jobs,
          v71,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<MerchantJob>());
  v73 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<MerchantJob, MerchantJobView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v73,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass971_0.<MerchantView>b__4()`,
    0);
  v74 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v72,
                                                               v73,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<MerchantJob, MerchantJobView>());
  v75 = System.Linq.Enumerable$$ToArray<object>(
          v74,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<MerchantJobView>());
  *(_QWORD *)(v10 + 208) = v75;
  sub_CB6AC8(v10 + 208, v75);
  return (Cordon_Domain_MerchantMarketView_o *)v10;
}

