// Function: FillArtifactExportView
// Signature: private void FillArtifactExportView(Player p, MerchantMarketView v) { }
// Resolved:  0x0106D334 (via va)
// Source:    RVA 0x106D334, Offset 0x1069334, VA 0x106D334

void Cordon.Domain.GameWorld$$FillArtifactExportView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_MerchantMarketView_o *v,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass724_0_o *v7; // x20
  Cordon_Domain_GameWorld_o *CanManage; // x0
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x24
  bool v13; // w0
  Cordon_Domain_Player_o *v14; // x1
  Cordon_Domain_MerchantMarketView_o *v15; // x23
  const MethodInfo *v16; // x2
  char v17; // w8
  __int64 *v18; // x8
  __int64 v19; // x1
  Cordon_Domain_MerchantMarketView_o *v20; // x23
  Cordon_Domain_WorldState_o *v21; // x8
  int64_t nextNiiExportUtc; // x9
  int32_t niiExportCycle; // w8
  System_Collections_Generic_IEnumerable_TSource__o **p_niiExportDemand; // x8
  _BOOL8 v25; // x0
  const MethodInfo *v26; // x2
  int64_t nextExportUtc; // x9
  int32_t exportCycle; // w8
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x24
  System_Func_TSource__bool__o *v30; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x24
  System_Func_TSource__TResult__o *v32; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v33; // x0
  System_Object_array *v34; // x0
  Cordon_Domain_Player_o *v35; // x8
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_Player_o **p_p; // x21
  Cordon_Domain_MerchantMarketView_o *v38; // x23
  System_Collections_Generic_IEnumerable_TSource__o *items; // x24
  System_Func_TSource__bool__o *v40; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x24
  System_Func_TSource__TResult__o *v42; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v43; // x0
  const MethodInfo *v44; // x1
  const MethodInfo *v45; // x2
  Cordon_Domain_Bag_o *v46; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x24
  Cordon_Domain_MerchantMarketView_o *v48; // x23
  System_Func_TSource__bool__o *v49; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x24
  System_Func_TSource__TResult__o *v51; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x24
  long double v53; // q0
  Cordon_Domain_GameWorld___c_c *v54; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__724_6; // x25
  Cordon_Domain_GameWorld___c_o *v57; // x26
  System_Func___f__AnonymousType4_Stack__string___bool__o **p__9__724_6; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v59; // x24
  System_Func_TSource__TResult__o *v60; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v61; // x0
  const MethodInfo *v62; // x1
  const MethodInfo *v63; // x2
  Cordon_Domain_GameWorld___c__DisplayClass724_3_o *v64; // x22
  Cordon_Domain_GameWorld___c__DisplayClass724_0_o **p_CS___8__locals2; // x21
  const MethodInfo *v66; // x2
  Cordon_Domain_Player_o *v67; // x8
  Cordon_Domain_Bag_o *v68; // x0
  Cordon_Domain_GameWorld___c__DisplayClass724_3_Fields *p_fields; // x20
  Cordon_Domain_GameWorld___c__DisplayClass724_0_o *CS___8__locals2; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v71; // x25
  Cordon_Domain_MerchantMarketView_o *v72; // x23
  System_Func_TSource__bool__o *v73; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v74; // x24
  System_Func_TSource__TResult__o *v75; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v76; // x0
  const MethodInfo *v77; // x1
  Cordon_Domain_GameWorld___c__DisplayClass724_0_o *v78; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v79; // x20
  Cordon_Domain_MerchantMarketView_o *v80; // x19
  System_Func_TSource__bool__o *v81; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v82; // x22
  Cordon_Domain_GameWorld___c__DisplayClass724_0_o *v83; // x20
  System_Func_TSource__TResult__o *v84; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v85; // x20
  long double v86; // q0
  Cordon_Domain_GameWorld___c_c *v87; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v88; // x9
  System_Func_TSource__bool__o *_9__724_14; // x22
  Cordon_Domain_GameWorld___c_o *v90; // x23
  System_Func___f__AnonymousType4_Stack__string___bool__o **p__9__724_14; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v92; // x0
  Cordon_Domain_GameWorld___c__DisplayClass724_0_o *v93; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v94; // x21
  System_Func_TSource__TResult__o *v95; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v96; // x0
  _BOOL8 v97; // x0
  const MethodInfo *v98; // x2
  Cordon_Domain_MerchantMarketView_o **p_v; // [xsp+0h] [xbp-70h]

  if ( (byte_207712B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<KeyValuePair<string, int>, ArtifactDemandView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, <>f__AnonymousType4<Stack, string>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<<>f__AnonymousType4<Stack, string>, ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ArtifactDemandView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<<>f__AnonymousType4<Stack, string>>());
    sub_CB6B1C(&System.Func<Stack, ItemView>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, <>f__AnonymousType4<Stack, string>>_TypeInfo);
    sub_CB6B1C(&System.Func<<>f__AnonymousType4<Stack, string>, ItemView>_TypeInfo);
    sub_CB6B1C(&System.Func<<>f__AnonymousType4<Stack, string>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, ArtifactDemandView>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FillArtifactExportView>b__724_14()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FillArtifactExportView>b__724_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__12()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__13()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__15()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__7()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass724_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_3.<FillArtifactExportView>b__11()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass724_3_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11065);
    sub_CB6B1C(&StringLiteral_12670);
    byte_207712B = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass724_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass724_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass724_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_64;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.p = p;
  sub_CB6AC8(&v7->fields.p, p);
  v7->fields.v = v;
  sub_CB6AC8(&v7->fields.v, v);
  if ( v7->fields.v == nullptr )
    goto LABEL_64;
  if ( !v7->fields.v->fields.member )
  {
    v25 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v9);
    if ( !v25 )
      return;
    CanManage = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Scientist(
                                               (Cordon_Domain_GameWorld_o *)v25,
                                               v7->fields.p,
                                               v26);
    if ( ((unsigned __int8)CanManage & 1) == 0 )
      return;
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_64;
  merchantEconomy = State->fields.merchantEconomy;
  v13 = Cordon.Domain.GameWorld$$Scientist(CanManage, v7->fields.p, v10);
  v14 = v7->fields.p;
  v15 = v7->fields.v;
  v7->fields.nii = v13;
  CanManage = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArtifactExportAccess(this, v14, v16);
  if ( v15 == nullptr
    || (v17 = (char)CanManage,
        CanManage = (Cordon_Domain_GameWorld_o *)v7->fields.v,
        v15->fields.canExport = v17 & 1,
        CanManage == nullptr) )
  {
LABEL_64:
    sub_CB6D80(CanManage);
  }
  v18 = (__int64 *)&StringLiteral_11065;
  if ( v7->fields.nii )
    v18 = &StringLiteral_12670;
  v19 = *v18;
  CanManage->fields.PreviewActorMovement = (System_Func_string__Point__Point__int__bool__Point__o *)*v18;
  sub_CB6AC8(&CanManage->fields.PreviewActorMovement, v19);
  v20 = v7->fields.v;
  v21 = this->fields.State;
  if ( v7->fields.nii )
  {
    if ( v21 == nullptr )
      goto LABEL_64;
    if ( v20 == nullptr )
      goto LABEL_64;
    v20->fields.exportBudget = v21->fields.niiBuyerBudget;
    if ( merchantEconomy == nullptr )
      goto LABEL_64;
    nextNiiExportUtc = merchantEconomy->fields.nextNiiExportUtc;
    v20->fields.exportCash = merchantEconomy->fields.niiExportCash;
    niiExportCycle = merchantEconomy->fields.niiExportCycle;
    v20->fields.nextExportUtc = nextNiiExportUtc;
    v20->fields.exportCycle = niiExportCycle;
    p_niiExportDemand = (System_Collections_Generic_IEnumerable_TSource__o **)&merchantEconomy->fields.niiExportDemand;
  }
  else
  {
    if ( v21 == nullptr )
      goto LABEL_64;
    if ( v20 == nullptr )
      goto LABEL_64;
    v20->fields.exportBudget = v21->fields.mainlandBuyerBudget;
    if ( merchantEconomy == nullptr )
      goto LABEL_64;
    nextExportUtc = merchantEconomy->fields.nextExportUtc;
    v20->fields.exportCash = merchantEconomy->fields.exportCash;
    exportCycle = merchantEconomy->fields.exportCycle;
    v20->fields.nextExportUtc = nextExportUtc;
    v20->fields.exportCycle = exportCycle;
    p_niiExportDemand = (System_Collections_Generic_IEnumerable_TSource__o **)&merchantEconomy->fields.exportDemand;
  }
  p_v = &v7->fields.v;
  v29 = *p_niiExportDemand;
  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
  System.Func<KeyValuePair<object, int>, bool>$$.ctor(
    v30,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__0()`,
    0);
  v31 = System.Linq.Enumerable$$Where<KeyValuePair<object, int>>(
          v29,
          v30,
          (const MethodInfo_13228D0 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
  v32 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, ArtifactDemandView>_TypeInfo);
  System.Func<KeyValuePair<object, int>, object>$$.ctor(
    v32,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__1()`,
    0);
  v33 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<KeyValuePair<object, int>, object>(
                                                               v31,
                                                               v32,
                                                               (const MethodInfo_1313D70 *)Method$System.Linq.Enumerable.Select<KeyValuePair<string, int>, ArtifactDemandView>());
  v34 = System.Linq.Enumerable$$ToArray<object>(
          v33,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ArtifactDemandView>());
  v20->fields.exportDemand = (Cordon_Domain_ArtifactDemandView_array *)v34;
  sub_CB6AC8(&v20->fields.exportDemand, v34);
  v35 = v7->fields.p;
  if ( v35 == nullptr )
    goto LABEL_64;
  bag = v35->fields.bag;
  if ( bag == nullptr )
    goto LABEL_64;
  p_p = &v7->fields.p;
  v38 = v7->fields.v;
  items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
  v40 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v40,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__2()`,
    0);
  v41 = System.Linq.Enumerable$$Where<object>(
          items,
          v40,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
  v42 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, ItemView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v42,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__3()`,
    0);
  v43 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v41,
                                                               v42,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, ItemView>());
  CanManage = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                             v43,
                                             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
  if ( v38 == nullptr )
    goto LABEL_64;
  v38->fields.exportItems = (Cordon_Domain_ItemView_array *)CanManage;
  sub_CB6AC8(&v38->fields.exportItems, CanManage);
  if ( v7->fields.nii )
  {
    CanManage = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v44);
    if ( ((unsigned __int8)CanManage & 1) != 0 )
    {
      if ( *p_p == nullptr )
        goto LABEL_64;
      v46 = (*p_p)->fields.bag;
      if ( v46 == nullptr )
        goto LABEL_64;
      v47 = (System_Collections_Generic_IEnumerable_TSource__o *)v46->fields.items;
      v48 = *p_v;
      v49 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v49,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__4()`,
        0);
      v50 = System.Linq.Enumerable$$Where<object>(
              v47,
              v49,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
      v51 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, <>f__AnonymousType4<Stack, string>>_TypeInfo);
      System.Func<object, object>$$.ctor(
        v51,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__5()`,
        0);
      v52 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   v50,
                                                                   v51,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, <>f__AnonymousType4<Stack, string>>());
      v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v53 = j_il2cpp_runtime_class_init(v53);
        v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v54->static_fields;
      _9__724_6 = (System_Func_TSource__bool__o *)static_fields->__9__724_6;
      if ( _9__724_6 == nullptr )
      {
        if ( *(&v54->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v53);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v57 = static_fields->__9;
        _9__724_6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<<>f__AnonymousType4<Stack, string>, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__724_6,
          v57,
          `Method$Cordon.Domain.GameWorld.<>c.<FillArtifactExportView>b__724_6()`,
          0);
        p__9__724_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__724_6;
        *p__9__724_6 = (System_Func___f__AnonymousType4_Stack__string___bool__o *)_9__724_6;
        sub_CB6AC8(p__9__724_6, _9__724_6);
      }
      v59 = System.Linq.Enumerable$$Where<object>(
              v52,
              _9__724_6,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<<>f__AnonymousType4<Stack, string>>());
      v60 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<<>f__AnonymousType4<Stack, string>, ItemView>_TypeInfo);
      System.Func<object, object>$$.ctor(
        v60,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__7()`,
        0);
      v61 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   v59,
                                                                   v60,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<<>f__AnonymousType4<Stack, string>, ItemView>());
      CanManage = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                                 v61,
                                                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
      if ( v48 == nullptr )
        goto LABEL_64;
      v48->fields.exportBlockedItems = (Cordon_Domain_ItemView_array *)CanManage;
      sub_CB6AC8(&v48->fields.exportBlockedItems, CanManage);
    }
  }
  if ( Cordon.Domain.GameWorld$$Merchant(CanManage, *p_p, v45)
    || (v97 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v62))
    && Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v97, *p_p, v98) )
  {
    CanManage = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TradeCanManage(this, *p_p, v63);
    if ( ((unsigned __int8)CanManage & 1) != 0 )
    {
      if ( *p_v != nullptr )
      {
        if ( !(*p_v)->fields.canExport )
          return;
        v64 = (Cordon_Domain_GameWorld___c__DisplayClass724_3_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass724_3_TypeInfo`);
        `Cordon.Domain.GameWorld.<>c__DisplayClass724_3$$.ctor`(v64, nullptr);
        if ( v64 != nullptr )
        {
          v64->fields.CS___8__locals2 = v7;
          p_CS___8__locals2 = &v64->fields.CS___8__locals2;
          sub_CB6AC8(&v64->fields.CS___8__locals2, v7);
          if ( v64->fields.CS___8__locals2 != nullptr )
          {
            v67 = v64->fields.CS___8__locals2->fields.p;
            if ( v67 != nullptr )
            {
              v68 = Cordon.Domain.GameWorld$$TradeStock(this, v67->fields.faction, v66);
              v64->fields.stock = v68;
              p_fields = &v64->fields;
              sub_CB6AC8(&v64->fields, v68);
              CS___8__locals2 = v64->fields.CS___8__locals2;
              if ( CS___8__locals2 != nullptr && p_fields->stock != nullptr )
              {
                v71 = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->stock->fields.items;
                v72 = CS___8__locals2->fields.v;
                v73 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  v73,
                  CS___8__locals2,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__10()`,
                  0);
                v74 = System.Linq.Enumerable$$Where<object>(
                        v71,
                        v73,
                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
                v75 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, ItemView>_TypeInfo);
                System.Func<object, object>$$.ctor(
                  v75,
                  v64,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_3.<FillArtifactExportView>b__11()`,
                  0);
                v76 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                             v74,
                                                                             v75,
                                                                             (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, ItemView>());
                CanManage = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                                           v76,
                                                           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
                if ( v72 != nullptr )
                {
                  v72->fields.exportStockItems = (Cordon_Domain_ItemView_array *)CanManage;
                  sub_CB6AC8(&v72->fields.exportStockItems, CanManage);
                  if ( *p_CS___8__locals2 != nullptr )
                  {
                    if ( !(*p_CS___8__locals2)->fields.nii )
                      return;
                    CanManage = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v77);
                    if ( ((unsigned __int8)CanManage & 1) == 0 )
                      return;
                    v78 = *p_CS___8__locals2;
                    if ( *p_CS___8__locals2 != nullptr && p_fields->stock != nullptr )
                    {
                      v79 = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->stock->fields.items;
                      v80 = v78->fields.v;
                      v81 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        v81,
                        v78,
                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__12()`,
                        0);
                      v82 = System.Linq.Enumerable$$Where<object>(
                              v79,
                              v81,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
                      v83 = *p_CS___8__locals2;
                      v84 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, <>f__AnonymousType4<Stack, string>>_TypeInfo);
                      System.Func<object, object>$$.ctor(
                        v84,
                        v83,
                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__13()`,
                        0);
                      v85 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                                   v82,
                                                                                   v84,
                                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, <>f__AnonymousType4<Stack, string>>());
                      v87 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                      {
                        *(__n128 *)&v86 = j_il2cpp_runtime_class_init(v86);
                        v87 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      }
                      v88 = v87->static_fields;
                      _9__724_14 = (System_Func_TSource__bool__o *)v88->__9__724_14;
                      if ( _9__724_14 == nullptr )
                      {
                        if ( *(&v87->_2.cctor_finished + 1) == 0 )
                        {
                          j_il2cpp_runtime_class_init(v86);
                          v88 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                        }
                        v90 = v88->__9;
                        _9__724_14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<<>f__AnonymousType4<Stack, string>, bool>_TypeInfo);
                        System.Func<object, bool>$$.ctor(
                          _9__724_14,
                          v90,
                          `Method$Cordon.Domain.GameWorld.<>c.<FillArtifactExportView>b__724_14()`,
                          0);
                        p__9__724_14 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__724_14;
                        *p__9__724_14 = (System_Func___f__AnonymousType4_Stack__string___bool__o *)_9__724_14;
                        sub_CB6AC8(p__9__724_14, _9__724_14);
                      }
                      v92 = System.Linq.Enumerable$$Where<object>(
                              v85,
                              _9__724_14,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<<>f__AnonymousType4<Stack, string>>());
                      v93 = *p_CS___8__locals2;
                      v94 = v92;
                      v95 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<<>f__AnonymousType4<Stack, string>, ItemView>_TypeInfo);
                      System.Func<object, object>$$.ctor(
                        v95,
                        v93,
                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass724_0.<FillArtifactExportView>b__15()`,
                        0);
                      v96 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                                   v94,
                                                                                   v95,
                                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<<>f__AnonymousType4<Stack, string>, ItemView>());
                      CanManage = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                                                 v96,
                                                                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
                      if ( v80 != nullptr )
                      {
                        v80->fields.exportStockBlockedItems = (Cordon_Domain_ItemView_array *)CanManage;
                        sub_CB6AC8(&v80->fields.exportStockBlockedItems, CanManage);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_64;
    }
  }
}

