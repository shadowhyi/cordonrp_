// Function: TradeCommerceViewFor
// Signature: private TradeCommerceView TradeCommerceViewFor(Player p) { }
// Resolved:  0x0107DBC8 (via va)
// Source:    RVA 0x107DBC8, Offset 0x1079BC8, VA 0x107DBC8

Cordon_Domain_TradeCommerceView_o *Cordon.Domain.GameWorld$$TradeCommerceViewFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass865_0_o *v5; // x22
  unsigned __int64 tradeNotices; // x0
  Cordon_Domain_Player_o **p_p; // x21
  Cordon_Domain_TradeCommerceView_o *v8; // x23
  Cordon_Domain_GameWorld_o *v9; // x0
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *v11; // x8
  System_Object_array *v12; // x0
  Cordon_Domain_TradeCommerceView_o **p_v; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_IEnumerable_TSource__o *orders; // x23
  System_Func_TSource__bool__o *v17; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x0
  const MethodInfo *v19; // x2
  Cordon_Domain_TradeCommerceView_o *v; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x23
  Cordon_Domain_Player_o *v22; // x1
  bool CanManage; // w0
  Cordon_Domain_Player_o *v24; // x1
  Cordon_Domain_TradeCommerceView_o *v25; // x25
  const MethodInfo *v26; // x2
  const MethodInfo *v27; // x2
  Cordon_Domain_Player_o *v28; // x1
  Cordon_Domain_TradeCommerceView_o *v29; // x24
  const MethodInfo *v30; // x2
  Cordon_Domain_TradeCommerceView_o *v31; // x24
  const MethodInfo *v32; // x2
  Cordon_Domain_Player_o *v33; // x8
  Cordon_Domain_Point_o *v34; // x24
  const MethodInfo *v35; // x2
  Cordon_Domain_TradeCommerceView_o *v36; // x25
  const MethodInfo *v37; // x2
  Cordon_Domain_Player_o *v38; // x1
  Cordon_Domain_TradeCommerceView_o *v39; // x24
  const MethodInfo *v40; // x2
  Cordon_Domain_Player_o *v41; // x8
  const MethodInfo *v42; // x2
  const MethodInfo *v43; // x3
  Cordon_Domain_TradeCommerceView_o *v44; // x25
  const MethodInfo *v45; // x2
  Cordon_Domain_Player_o *v46; // x8
  Cordon_Domain_TradeCommerceView_o *v47; // x24
  const MethodInfo *v48; // x1
  Cordon_Domain_Player_o *v49; // x8
  Cordon_Domain_TradeCommerceView_o *v50; // x25
  System_String_o *faction; // x24
  const MethodInfo *v52; // x1
  const MethodInfo *v53; // x2
  const MethodInfo *v54; // x2
  System_Collections_Generic_List_object__o *v55; // x24
  Cordon_Domain_TradeCommerceView_o *v56; // x25
  Cordon_Domain_Catalog_o *Catalog; // x1
  Cordon_Domain_TradeCommerceView_o *v58; // x26
  float v59; // s0
  _BOOL8 v60; // x0
  Cordon_Domain_TradeCommerceView_o *v61; // x26
  Cordon_Domain_Player_o *v62; // x1
  const MethodInfo *v63; // x2
  _BOOL4 hasStock; // w8
  Cordon_Domain_TradeCommerceView_o *v65; // x24
  Cordon_Domain_Bag_o *v66; // x0
  const MethodInfo *v67; // x6
  Cordon_Domain_ItemView_array *v68; // x1
  Cordon_Domain_ItemView_array **p_stock; // x24
  Cordon_Domain_Bag_o *v70; // x0
  const MethodInfo *v71; // x6
  Cordon_Domain_Catalog_o *v72; // x8
  Cordon_Domain_TradeCommerceView_o *v73; // x24
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v74; // x25
  System_Func_TSource__bool__o *v75; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v76; // x25
  System_Func_TSource__TResult__o *v77; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v78; // x0
  const MethodInfo *v79; // x3
  Cordon_Domain_WorldState_o *v80; // x8
  Il2CppObject *Item1; // x1
  const MethodInfo *v82; // x2
  Cordon_Domain_TradeCommerceView_o *v83; // x24
  const MethodInfo *v84; // x6
  Cordon_Domain_ItemView_array *v85; // x0
  Cordon_Domain_TradeCommerceView_o *v86; // x24
  System_Func_TSource__TResult__o *v87; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v88; // x0
  Cordon_Domain_TradeCommerceView_o *v89; // x22
  const MethodInfo *v90; // x2
  Cordon_Domain_TradeCommerceView_o *v91; // x22
  const MethodInfo *v92; // x2
  Cordon_Domain_TradeCommerceView_o *v93; // x22
  const MethodInfo *v94; // x1
  const MethodInfo *v95; // x2
  Cordon_Domain_Player_o *v96; // x8
  Cordon_Domain_TradeCommerceView_o *v97; // x21
  const MethodInfo *v98; // x2
  Cordon_Domain_Catalog_o *v99; // x8
  unsigned __int64 v100; // x19
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v101; // x0
  long double v102; // q0
  Cordon_Domain_GameWorld___c_c *v103; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v104; // x21
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__865_4; // x22
  Cordon_Domain_GameWorld___c_o *v107; // x23
  System_Func_TraderDef__bool__o **p__9__865_4; // x0
  Cordon_Domain_TradeCommerceView_o *v109; // x8
  System_Collections_Generic_List_object__o *v110; // x9
  Cordon_Domain_Point_o klass; // x9
  System_ValueTuple_object__double__o value; // [xsp+10h] [xbp-70h] BYREF
  Cordon_Domain_Point_o v114; // 0:kr00_8.8

  if ( (byte_2077197 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<TraderDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionDef, TradeVendorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TradeStockOrder, TradeStockOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TradeStockOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TradeStockOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TradeVendorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TradeStockOrder>());
    sub_CB6B1C(&System.Func<TraderDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionDef, TradeVendorView>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeStockOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeStockOrder, TradeStockOrderView>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeNotice>.ToArray());
    sub_CB6B1C(&Cordon.Domain.TradeCommerceView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TradeCommerceViewFor>b__865_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass865_0.<TradeCommerceViewFor>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass865_0.<TradeCommerceViewFor>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass865_0.<TradeCommerceViewFor>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass865_0.<TradeCommerceViewFor>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass865_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077197 = 1;
  }
  value.fields.Item1 = nullptr;
  value.fields.Item2 = 0.0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass865_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass865_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass865_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_103;
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields, p);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v8 = (Cordon_Domain_TradeCommerceView_o *)sub_CB6D70(Cordon.Domain.TradeCommerceView_TypeInfo);
  Cordon.Domain.TradeCommerceView$$.ctor(v8, nullptr);
  tradeNotices = Cordon.Domain.GameWorld$$TradeOrderParticipant(v9, v5->fields.p, v10);
  if ( v8 == nullptr )
    goto LABEL_103;
  v11 = *p_p;
  v8->fields.enabled = tradeNotices & 1;
  if ( v11 == nullptr )
    goto LABEL_103;
  tradeNotices = (unsigned __int64)v11->fields.tradeNotices;
  if ( tradeNotices == 0 )
    goto LABEL_103;
  v12 = System.Collections.Generic.List<object>$$ToArray(
          (System_Collections_Generic_List_object__o *)tradeNotices,
          (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<TradeNotice>.ToArray());
  v8->fields.notices = (Cordon_Domain_TradeNotice_array *)v12;
  sub_CB6AC8(&v8->fields, v12);
  v5->fields.v = v8;
  p_v = &v5->fields.v;
  sub_CB6AC8(&v5->fields.v, v8);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_103;
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_103;
  orders = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.orders;
  v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeStockOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v17,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass865_0.<TradeCommerceViewFor>b__0()`,
    0);
  v18 = System.Linq.Enumerable$$Where<object>(
          orders,
          v17,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TradeStockOrder>());
  tradeNotices = (unsigned __int64)System.Linq.Enumerable$$ToArray<object>(
                                     v18,
                                     (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TradeStockOrder>());
  v = v5->fields.v;
  if ( v == nullptr )
    goto LABEL_103;
  v21 = (System_Collections_Generic_IEnumerable_TSource__o *)tradeNotices;
  if ( !v->fields.enabled )
  {
    if ( tradeNotices == 0 )
      goto LABEL_103;
    if ( *(_QWORD *)(tradeNotices + 24) == 0 )
      return v;
  }
  v22 = *p_p;
  v->fields.enabled = true;
  CanManage = Cordon.Domain.GameWorld$$TradeCanManage(this, v22, v19);
  v24 = *p_p;
  v25 = *p_v;
  v->fields.manage = CanManage;
  tradeNotices = Cordon.Domain.GameWorld$$CanManageTradeBlacklist(this, v24, v26);
  if ( v25 == nullptr )
    goto LABEL_103;
  v28 = *p_p;
  v29 = *p_v;
  v25->fields.canManageBlacklist = tradeNotices & 1;
  tradeNotices = (unsigned __int64)Cordon.Domain.GameWorld$$TradeBlacklistFor(this, v28, v27);
  if ( v29 == nullptr )
    goto LABEL_103;
  v29->fields.blacklist = (Cordon_Domain_TradeBlacklistEntry_array *)tradeNotices;
  sub_CB6AC8(&v29->fields.blacklist, tradeNotices);
  if ( *p_p == nullptr )
    goto LABEL_103;
  v31 = *p_v;
  tradeNotices = Cordon.Domain.GameWorld$$TradeHasStock(this, (*p_p)->fields.faction, v30);
  if ( v31 == nullptr )
    goto LABEL_103;
  v33 = *p_p;
  v31->fields.hasStock = tradeNotices & 1;
  if ( v33 == nullptr )
    goto LABEL_103;
  v34 = (Cordon_Domain_Point_o *)*p_v;
  v114 = Cordon.Domain.GameWorld$$TradeStockPoint(this, v33->fields.faction, v32);
  if ( v34 == nullptr )
    goto LABEL_103;
  v34[9] = v114;
  v36 = *p_v;
  tradeNotices = Cordon.Domain.GameWorld$$TradeCanFund(this, *p_p, v35);
  if ( v36 == nullptr )
    goto LABEL_103;
  v38 = *p_p;
  v39 = *p_v;
  v36->fields.canFund = tradeNotices & 1;
  tradeNotices = Cordon.Domain.GameWorld$$TradeDepositAvailable(this, v38, v37);
  if ( v39 == nullptr )
    goto LABEL_103;
  v41 = *p_p;
  v39->fields.canDeposit = tradeNotices & 1;
  if ( v41 == nullptr )
    goto LABEL_103;
  tradeNotices = Cordon.Domain.GameWorld$$TradeFaction(this, v41->fields.faction, v40);
  v44 = *p_v;
  if ( (tradeNotices & 1) == 0 )
    goto LABEL_42;
  if ( *p_p == nullptr )
    goto LABEL_103;
  tradeNotices = Cordon.Domain.GameWorld$$TradeBalance(this, (*p_p)->fields.faction, v42);
  if ( v44 == nullptr )
    goto LABEL_103;
  v46 = *p_p;
  v44->fields.balance = tradeNotices;
  if ( v46 == nullptr )
    goto LABEL_103;
  v47 = *p_v;
  tradeNotices = Cordon.Domain.GameWorld$$TradeLimit(this, v46->fields.faction, v45);
  if ( v47 == nullptr )
    goto LABEL_103;
  v49 = *p_p;
  v47->fields.limit = tradeNotices;
  if ( v49 == nullptr )
    goto LABEL_103;
  v50 = *p_v;
  faction = v49->fields.faction;
  tradeNotices = Cordon.Domain.GameWorld$$get_TieredEcology(this, v48)
              && (__int64)Cordon.Domain.GameWorld$$TradeFaction(this, faction, v53);
  if ( v50 == nullptr )
    goto LABEL_103;
  v50->fields.openCapital = tradeNotices & 1;
  tradeNotices = Cordon.Domain.GameWorld$$get_TieredEcology(this, v52);
  v44 = *p_v;
  if ( (tradeNotices & 1) != 0 )
  {
    if ( v44 == nullptr )
      goto LABEL_103;
    if ( v44->fields.manage )
    {
      if ( *p_p == nullptr )
        goto LABEL_103;
      tradeNotices = (unsigned __int64)Cordon.Domain.GameWorld$$TradeStock(this, (*p_p)->fields.faction, v42);
      if ( *p_p == nullptr )
        goto LABEL_103;
      v55 = (System_Collections_Generic_List_object__o *)tradeNotices;
      v56 = *p_v;
      tradeNotices = Cordon.Domain.GameWorld$$WarehouseLevel(this, (*p_p)->fields.faction, v54);
      if ( v56 == nullptr )
        goto LABEL_103;
      Catalog = this->fields.Catalog;
      v58 = *p_v;
      v56->fields.warehouseLevel = tradeNotices;
      v59 = Cordon.Domain.Inventory$$Weight((Cordon_Domain_Bag_o *)v55, Catalog, nullptr);
      if ( v58 == nullptr )
        goto LABEL_103;
      v58->fields.warehouseWeight = v59;
      if ( v55 == nullptr )
        goto LABEL_103;
      v44 = *p_v;
      if ( *p_v == nullptr )
        goto LABEL_103;
      LODWORD(v44->fields.warehouseCapacity) = v55->fields._size;
    }
  }
  else
  {
LABEL_42:
    if ( v44 == nullptr )
      goto LABEL_103;
  }
  if ( v44->fields.manage )
  {
    if ( *p_p == nullptr )
      goto LABEL_103;
    v60 = Cordon.Domain.GameWorld$$TradeAtStock(this, *p_p, (*p_p)->fields.faction, v43);
    v61 = *p_v;
  }
  else
  {
    v60 = false;
    v61 = v44;
  }
  v62 = *p_p;
  v44->fields.nearStock = v60;
  tradeNotices = Cordon.Domain.GameWorld$$TradeOrderParticipant((Cordon_Domain_GameWorld_o *)v60, v62, v42);
  if ( (tradeNotices & 1) != 0 )
  {
    if ( *p_v == nullptr )
      goto LABEL_103;
    hasStock = (*p_v)->fields.hasStock;
  }
  else
  {
    hasStock = false;
  }
  if ( v61 == nullptr || (v65 = *p_v, v61->fields.showcaseAvailable = hasStock, v65 == nullptr) )
LABEL_103:
    sub_CB6D80(tradeNotices);
  if ( v65->fields.nearStock )
  {
    if ( *p_p == nullptr )
      goto LABEL_103;
    v66 = Cordon.Domain.GameWorld$$TradeStock(this, (*p_p)->fields.faction, v63);
    v68 = Cordon.Domain.GameWorld$$TradeGroupViews(
            this,
            v66,
            *p_p,
            false,
            true,
            (System_String_o *)StringLiteral_1,
            v67);
    v65->fields.stock = v68;
    p_stock = &v65->fields.stock;
  }
  else
  {
    if ( !v65->fields.showcaseAvailable )
    {
LABEL_60:
      v72 = this->fields.Catalog;
      if ( v72 != nullptr )
      {
        tradeNotices = (unsigned __int64)v72->fields.Factions;
        if ( tradeNotices != 0 )
        {
          v73 = *p_v;
          v74 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                  (System_Collections_Generic_Dictionary_object__object__o *)tradeNotices,
                  (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
          v75 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionDef, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v75,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass865_0.<TradeCommerceViewFor>b__1()`,
            0);
          v76 = System.Linq.Enumerable$$Where<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v74,
                  v75,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionDef>());
          v77 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionDef, TradeVendorView>_TypeInfo);
          System.Func<object, object>$$.ctor(
            v77,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass865_0.<TradeCommerceViewFor>b__2()`,
            0);
          v78 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                       v76,
                                                                       v77,
                                                                       (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionDef, TradeVendorView>());
          tradeNotices = (unsigned __int64)System.Linq.Enumerable$$ToArray<object>(
                                             v78,
                                             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TradeVendorView>());
          if ( v73 != nullptr )
          {
            v73->fields.vendors = (Cordon_Domain_TradeVendorView_array *)tradeNotices;
            sub_CB6AC8(&v73->fields.vendors, tradeNotices);
            if ( *p_p != nullptr )
            {
              tradeNotices = (unsigned __int64)this->fields.tradeBrowsers;
              if ( tradeNotices != 0 )
              {
                tradeNotices = System.Collections.Generic.Dictionary<object, ValueTuple<object, double>>$$TryGetValue(
                                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)tradeNotices,
                                 (Il2CppObject *)(*p_p)->fields.id,
                                 &value,
                                 (const MethodInfo_18849F8 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>.TryGetValue());
                if ( (tradeNotices & 1) != 0 )
                {
                  v80 = this->fields.State;
                  if ( v80 == nullptr )
                    goto LABEL_103;
                  if ( value.fields.Item2 > v80->fields.time
                    && Cordon.Domain.GameWorld$$TradeCanOrderFrom(
                         this,
                         *p_p,
                         (System_String_o *)value.fields.Item1,
                         v79) )
                  {
                    tradeNotices = (unsigned __int64)*p_v;
                    if ( *p_v == nullptr )
                      goto LABEL_103;
                    Item1 = value.fields.Item1;
                    *(_QWORD *)(tradeNotices + 64) = value.fields.Item1;
                    sub_CB6AC8(tradeNotices + 64, Item1);
                    v83 = *p_v;
                    if ( *p_v == nullptr )
                      goto LABEL_103;
                    tradeNotices = (unsigned __int64)Cordon.Domain.GameWorld$$TradeStock(this, v83->fields.vendor, v82);
                    if ( *p_v == nullptr )
                      goto LABEL_103;
                    v85 = Cordon.Domain.GameWorld$$TradeGroupViews(
                            this,
                            (Cordon_Domain_Bag_o *)tradeNotices,
                            *p_p,
                            true,
                            true,
                            (*p_v)->fields.vendor,
                            v84);
                    v83->fields.offers = v85;
                    sub_CB6AC8(&v83->fields.offers, v85);
                  }
                }
                v86 = v5->fields.v;
                v87 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TradeStockOrder, TradeStockOrderView>_TypeInfo);
                System.Func<object, object>$$.ctor(
                  v87,
                  v5,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass865_0.<TradeCommerceViewFor>b__3()`,
                  0);
                v88 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                             v21,
                                                                             v87,
                                                                             (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TradeStockOrder, TradeStockOrderView>());
                tradeNotices = (unsigned __int64)System.Linq.Enumerable$$ToArray<object>(
                                                   v88,
                                                   (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TradeStockOrderView>());
                if ( v86 != nullptr )
                {
                  v86->fields.orders = (Cordon_Domain_TradeStockOrderView_array *)tradeNotices;
                  sub_CB6AC8(&v86->fields.orders, tradeNotices);
                  v89 = *p_v;
                  tradeNotices = (unsigned __int64)Cordon.Domain.GameWorld$$TradeResearchViewFor(this, *p_p, v90);
                  if ( v89 != nullptr )
                  {
                    v89->fields.research = (Cordon_Domain_TradeResearchView_array *)tradeNotices;
                    sub_CB6AC8(&v89->fields.research, tradeNotices);
                    v91 = *p_v;
                    tradeNotices = (unsigned __int64)Cordon.Domain.GameWorld$$FactionSupplyFor(this, *p_p, v92);
                    if ( v91 != nullptr )
                    {
                      v91->fields.factionSupply = (Cordon_Domain_FactionSupplyView_o *)tradeNotices;
                      sub_CB6AC8(&v91->fields.factionSupply, tradeNotices);
                      v93 = *p_v;
                      tradeNotices = Cordon.Domain.GameWorld$$get_TieredEcology(this, v94);
                      if ( (tradeNotices & 1) == 0 )
                        goto LABEL_82;
                      if ( *p_v == nullptr )
                        goto LABEL_103;
                      if ( (*p_v)->fields.manage )
                      {
                        if ( *p_p == nullptr )
                          goto LABEL_103;
                        tradeNotices = (unsigned __int64)Cordon.Domain.GameWorld$$BaseFor(
                                                           this,
                                                           (*p_p)->fields.faction,
                                                           v95);
                        if ( tradeNotices != 0 )
                          tradeNotices = Cordon.Domain.GameWorld$$InsideFactionBase(this, *p_p, v95);
                      }
                      else
                      {
LABEL_82:
                        tradeNotices = 0;
                      }
                      if ( v93 != nullptr )
                      {
                        v96 = *p_p;
                        v93->fields.counterCanPlace = tradeNotices & 1;
                        if ( v96 != nullptr )
                        {
                          v97 = *p_v;
                          tradeNotices = (unsigned __int64)Cordon.Domain.GameWorld$$TradeCounter(
                                                             this,
                                                             v96->fields.faction,
                                                             v95);
                          if ( v97 != nullptr )
                          {
                            v97->fields.counterPlaced = tradeNotices != 0;
                            tradeNotices = (unsigned __int64)Cordon.Domain.GameWorld$$BaseFor(
                                                               this,
                                                               (System_String_o *)StringLiteral_9566,
                                                               v98);
                            v99 = this->fields.Catalog;
                            if ( v99 != nullptr )
                            {
                              v100 = tradeNotices;
                              tradeNotices = (unsigned __int64)v99->fields.Traders;
                              if ( tradeNotices != 0 )
                              {
                                v101 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                         (System_Collections_Generic_Dictionary_object__object__o *)tradeNotices,
                                         (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
                                v103 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                v104 = (System_Collections_Generic_IEnumerable_TSource__o *)v101;
                                if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                                {
                                  *(__n128 *)&v102 = j_il2cpp_runtime_class_init(v102);
                                  v103 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                }
                                static_fields = v103->static_fields;
                                _9__865_4 = (System_Func_TSource__bool__o *)static_fields->__9__865_4;
                                if ( _9__865_4 == nullptr )
                                {
                                  if ( *(&v103->_2.cctor_finished + 1) == 0 )
                                  {
                                    j_il2cpp_runtime_class_init(v102);
                                    static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                  }
                                  v107 = static_fields->__9;
                                  _9__865_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderDef, bool>_TypeInfo);
                                  System.Func<object, bool>$$.ctor(
                                    _9__865_4,
                                    v107,
                                    `Method$Cordon.Domain.GameWorld.<>c.<TradeCommerceViewFor>b__865_4()`,
                                    0);
                                  p__9__865_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__865_4;
                                  *p__9__865_4 = (System_Func_TraderDef__bool__o *)_9__865_4;
                                  sub_CB6AC8(p__9__865_4, _9__865_4);
                                }
                                tradeNotices = (unsigned __int64)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                                                   v104,
                                                                   _9__865_4,
                                                                   (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<TraderDef>());
                                v109 = *p_v;
                                if ( *p_v != nullptr )
                                {
                                  v109->fields.scienceAvailable = (v100 | tradeNotices) != 0;
                                  if ( v100 != 0 )
                                  {
                                    v110 = (System_Collections_Generic_List_object__o *)(v100 + 40);
                                  }
                                  else
                                  {
                                    if ( tradeNotices == 0 )
                                    {
                                      klass = 0;
                                      goto LABEL_100;
                                    }
                                    v110 = (System_Collections_Generic_List_object__o *)(tradeNotices + 40);
                                  }
                                  klass = (Cordon_Domain_Point_o)v110->klass;
LABEL_100:
                                  v109->fields.sciencePoint = klass;
                                  return *p_v;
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
      goto LABEL_103;
    }
    if ( *p_p == nullptr )
      goto LABEL_103;
    v70 = Cordon.Domain.GameWorld$$TradeStock(this, (*p_p)->fields.faction, v63);
    v68 = Cordon.Domain.GameWorld$$TradeGroupViews(this, v70, *p_p, true, true, (System_String_o *)StringLiteral_1, v71);
    v65->fields.showcase = v68;
    p_stock = &v65->fields.showcase;
  }
  sub_CB6AC8(p_stock, v68);
  goto LABEL_60;
}

