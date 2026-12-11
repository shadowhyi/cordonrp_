// Function: Trade
// Signature: private Result Trade(Player p, string traderId, string item, int count, bool buy, string quote = "", string payment = "") { }
// Resolved:  0x00FF560C (via va)
// Source:    RVA 0xFF560C, Offset 0xFF160C, VA 0xFF560C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Trade(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *traderId,
        System_String_o *item,
        int32_t count,
        bool buy,
        System_String_o *quote,
        System_String_o *payment,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1599_0_o *v17; // x27
  __int64 Traders; // x0
  Il2CppObject **p_fields; // x28
  Il2CppObject **p_item; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v22; // x2
  System_String_o *v23; // x0
  const MethodInfo *v24; // x3
  __int64 *v25; // x8
  __int64 *v26; // x9
  Cordon_Domain_Catalog_o *v28; // x8
  Il2CppObject *v29; // x1
  _BOOL8 v30; // x0
  const MethodInfo *v31; // x2
  System_String_o *v32; // x0
  const MethodInfo *v33; // x3
  const MethodInfo *v34; // x2
  const MethodInfo *v35; // x2
  const MethodInfo *v36; // x3
  System_String_o *v37; // x0
  const MethodInfo *v38; // x3
  const MethodInfo *v39; // x3
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *v41; // x26
  System_Predicate_T__o *v42; // x28
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_TraderStock_o *v44; // x26
  int64_t v45; // x0
  const MethodInfo *v46; // x3
  const MethodInfo *v47; // x1
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x28
  System_Predicate_T__o *v50; // x26
  Il2CppObject *v51; // x0
  long double v52; // q0
  Cordon_Domain_Stack_o *v53; // x28
  System_String_o *monitor; // x26
  const MethodInfo *v55; // x7
  const MethodInfo *v56; // x2
  Cordon_Domain_Catalog_o *v57; // x8
  Cordon_Domain_Catalog_o *v58; // x8
  _BOOL8 v59; // x0
  const MethodInfo *v60; // x1
  const MethodInfo *v61; // x2
  System_String_o *faction; // x25
  System_String_o *v63; // x0
  Il2CppObject *v64; // x27
  System_String_o *v65; // x28
  const MethodInfo *v66; // x1
  _BOOL8 v67; // x0
  const MethodInfo *v68; // x2
  Cordon_Domain_Catalog_o *v69; // x8
  const MethodInfo *v70; // x3
  Cordon_Domain_Bag_o *v71; // x8
  System_Collections_Generic_List_object__o *v72; // x23
  System_Predicate_T__o *v73; // x25
  Il2CppObject *v74; // x0
  Il2CppObject *v75; // x23
  Cordon_Domain_Catalog_o *v76; // x8
  Il2CppObject *v77; // x0
  const MethodInfo *v78; // x4
  int32_t v79; // w23
  Cordon_Domain_Bag_o *v80; // x20
  Cordon_Domain_Catalog_o *v81; // x21
  Il2CppObject *v82; // x22
  System_Func_string__o *v83; // x24
  System_String_o *v84; // x0
  int32_t v85; // w0
  const MethodInfo *v86; // x5
  Cordon_Domain_GameWorld_o *v87; // x0
  int64_t v88; // x24
  const MethodInfo *v89; // x3
  const MethodInfo *v90; // x5
  int32_t money; // w8
  int32_t v92; // w25
  int32_t v93; // w27
  const MethodInfo *v94; // x4
  Cordon_Domain_GameWorld_o *v95; // x0
  int32_t v96; // w21
  const MethodInfo *v97; // x3
  const MethodInfo *v98; // x4
  Cordon_Domain_Bag_o *v99; // x28
  System_Func_string__o *v100; // x22
  long double v101; // q0
  int64_t v102; // x26
  _BOOL8 v103; // x0
  const MethodInfo *v104; // x4
  System_Collections_Generic_Dictionary_TKey__TValue__o *counts; // x22
  int32_t v106; // w23
  Il2CppObject *v107; // x28
  int32_t v108; // w0
  Cordon_Domain_GameWorld_o *v109; // x0
  const MethodInfo *v110; // x2
  int32_t v111; // w0
  long double v112; // q0
  int32_t v113; // w25
  int32_t v114; // w22
  int32_t v115; // w0
  Il2CppObject *v116; // x2
  const MethodInfo *v117; // x5
  const MethodInfo *v118; // x6
  Cordon_Domain_GameWorld_o *v119; // x0
  const MethodInfo *v120; // x2
  System_String_o *v121; // x0
  const MethodInfo *v122; // x3
  System_String_o *v123; // x0
  __int64 *v124; // x8
  int buybackCash; // w9
  int v126; // w10
  Cordon_Domain_Bag_o *v127; // x8
  Il2CppObject *v128; // x2
  const MethodInfo *v129; // x6
  Il2CppObject *v130; // [xsp+8h] [xbp-B8h]
  Cordon_Domain_Catalog_o *v131; // [xsp+10h] [xbp-B0h]
  Cordon_Domain_TraderStock_o *stock; // [xsp+18h] [xbp-A8h]
  int32_t v133[2]; // [xsp+20h] [xbp-A0h] BYREF
  Il2CppObject *v134; // [xsp+28h] [xbp-98h] BYREF
  Il2CppObject *v135; // [xsp+30h] [xbp-90h] BYREF
  int v136; // [xsp+3Ch] [xbp-84h] BYREF
  Il2CppObject *v137; // [xsp+40h] [xbp-80h] BYREF
  Il2CppObject *v138; // [xsp+48h] [xbp-78h] BYREF
  Il2CppObject *v139; // [xsp+50h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+58h] [xbp-68h] BYREF

  if ( (byte_20773B8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&System.Predicate<TraderStock>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1599_0.<Trade>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1599_0.<Trade>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1599_0.<Trade>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1599_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_7386);
    sub_CB6B1C(&StringLiteral_14996);
    sub_CB6B1C(&StringLiteral_4172);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_14039);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_14245);
    sub_CB6B1C(&StringLiteral_15289);
    sub_CB6B1C(&StringLiteral_15284);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_11650);
    sub_CB6B1C(&StringLiteral_12922);
    sub_CB6B1C(&StringLiteral_10009);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_8403);
    sub_CB6B1C(&StringLiteral_7000);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_8610);
    sub_CB6B1C(&StringLiteral_9368);
    sub_CB6B1C(&StringLiteral_8746);
    sub_CB6B1C(&StringLiteral_14236);
    sub_CB6B1C(&StringLiteral_7348);
    sub_CB6B1C(&StringLiteral_6608);
    sub_CB6B1C(&StringLiteral_11791);
    sub_CB6B1C(&StringLiteral_15361);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_8244);
    sub_CB6B1C(&StringLiteral_7769);
    sub_CB6B1C(&StringLiteral_15229);
    sub_CB6B1C(&StringLiteral_15586);
    sub_CB6B1C(&StringLiteral_4173);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_15271);
    sub_CB6B1C(&StringLiteral_11365);
    sub_CB6B1C(&StringLiteral_14992);
    sub_CB6B1C(&StringLiteral_11658);
    sub_CB6B1C(&StringLiteral_15296);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_12948);
    sub_CB6B1C(&StringLiteral_12938);
    sub_CB6B1C(&StringLiteral_12342);
    sub_CB6B1C(&StringLiteral_12400);
    sub_CB6B1C(&StringLiteral_15007);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7729);
    sub_CB6B1C(&StringLiteral_14403);
    sub_CB6B1C(&StringLiteral_14684);
    sub_CB6B1C(&StringLiteral_13981);
    sub_CB6B1C(&StringLiteral_14108);
    sub_CB6B1C(&StringLiteral_4171);
    byte_20773B8 = 1;
  }
  v139 = nullptr;
  value = nullptr;
  v137 = nullptr;
  v138 = nullptr;
  v136 = 0;
  v134 = nullptr;
  v135 = nullptr;
  *(_QWORD *)v133 = 0;
  v17 = (Cordon_Domain_GameWorld___c__DisplayClass1599_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1599_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1599_0$$.ctor`(v17, nullptr);
  if ( v17 == nullptr )
    goto LABEL_138;
  v17->fields.traderId = traderId;
  p_fields = (Il2CppObject **)&v17->fields;
  sub_CB6AC8(&v17->fields, traderId);
  v17->fields.item = item;
  p_item = (Il2CppObject **)&v17->fields.item;
  sub_CB6AC8(&v17->fields.item, item);
  if ( (unsigned int)(count - 1) >= 0x64 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7386,
             (System_String_o *)StringLiteral_12342,
             nullptr);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_138;
  Traders = (__int64)Catalog->fields.Traders;
  if ( Traders == 0 )
    goto LABEL_138;
  Traders = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              (System_Collections_Generic_Dictionary_object__object__o *)Traders,
              *p_fields,
              &value,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
  if ( (Traders & 1) == 0
    || (v23 = Cordon.Domain.GameWorld$$NpcTradeFaction(
                (Cordon_Domain_GameWorld_o *)Traders,
                (Cordon_Domain_TraderDef_o *)value,
                v22),
        ((Traders = Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, v23, v24)) & 1) == 0) )
  {
    v28 = this->fields.Catalog;
    if ( v28 == nullptr )
      goto LABEL_138;
    Traders = (__int64)v28->fields.Traders;
    if ( Traders == 0 )
      goto LABEL_138;
    if ( *p_fields != nullptr )
      v29 = *p_fields;
    else
      v29 = (Il2CppObject *)StringLiteral_1;
    v30 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            (System_Collections_Generic_Dictionary_object__object__o *)Traders,
            v29,
            &v139,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    if ( !v30 )
    {
      v25 = &StringLiteral_10009;
      v26 = &StringLiteral_4172;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
    }
    v32 = Cordon.Domain.GameWorld$$NpcTradeFaction(
            (Cordon_Domain_GameWorld_o *)v30,
            (Cordon_Domain_TraderDef_o *)v139,
            v31);
    if ( Cordon.Domain.GameWorld$$TradeEmbargo(this, p, v32, v33) )
    {
      v25 = &StringLiteral_7729;
      v26 = &StringLiteral_11658;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
    }
    Traders = Cordon.Domain.GameWorld$$TestVendor(this, (Cordon_Domain_TraderDef_o *)v139, v34);
    if ( (Traders & 1) == 0 )
    {
      if ( p == nullptr || v139 == nullptr )
        goto LABEL_138;
      v37 = Cordon.Domain.GameWorld$$Relation(this, p->fields.faction, (System_String_o *)v139[2].klass, v36);
      if ( System.String$$op_Equality(v37, (System_String_o *)StringLiteral_10412, nullptr) )
      {
        v25 = &StringLiteral_9368;
        v26 = &StringLiteral_15289;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
      }
    }
    if ( !Cordon.Domain.GameWorld$$StaticServiceActive(this, (Cordon_Domain_TraderDef_o *)v139, v35) )
      goto LABEL_43;
    Traders = Cordon.Domain.GameWorld$$ServiceNear(this, p, (Cordon_Domain_TraderDef_o *)v139, v38);
    if ( (Traders & 1) == 0 )
      goto LABEL_44;
    if ( p == nullptr )
      goto LABEL_138;
    if ( !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
    {
LABEL_44:
      v25 = &StringLiteral_9310;
      v26 = &StringLiteral_13981;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
    }
    Traders = Cordon.Domain.GameWorld$$TradePeace(this, p, (Cordon_Domain_TraderDef_o *)v139, v39);
    if ( (Traders & 1) == 0 )
    {
LABEL_43:
      v25 = &StringLiteral_8244;
      v26 = &StringLiteral_4173;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
    }
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_138;
    v41 = (System_Collections_Generic_List_object__o *)State->fields.traders;
    v42 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<TraderStock>_TypeInfo);
    Traders = System.Predicate<object>$$.ctor(
                v42,
                v17,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1599_0.<Trade>b__0()`,
                0);
    if ( v41 == nullptr )
      goto LABEL_138;
    Traders = (__int64)System.Collections.Generic.List<object>$$Find(
                         v41,
                         v42,
                         (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<TraderStock>.Find());
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_138;
    v44 = (Cordon_Domain_TraderStock_o *)Traders;
    v45 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    stock = v44;
    Cordon.Domain.GameWorld$$RefreshNpcEconomy(this, v44, v45, v46);
    if ( !buy )
    {
      bag = p->fields.bag;
      if ( bag == nullptr )
        goto LABEL_138;
      items = (System_Collections_Generic_List_object__o *)bag->fields.items;
      v50 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
      Traders = System.Predicate<object>$$.ctor(
                  v50,
                  v17,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1599_0.<Trade>b__1()`,
                  0);
      if ( items == nullptr )
        goto LABEL_138;
      v51 = System.Collections.Generic.List<object>$$Find(
              items,
              v50,
              (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
      if ( v51 != nullptr )
      {
        v53 = (Cordon_Domain_Stack_o *)v51;
        monitor = (System_String_o *)v51[1].monitor;
        if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v52);
        if ( Cordon.Domain.JunkMarketRules$$IsJunk(monitor, nullptr) )
          return Cordon.Domain.GameWorld$$SellJunk(
                   this,
                   p,
                   (Cordon_Domain_TraderDef_o *)v139,
                   stock,
                   v53,
                   count,
                   quote,
                   v55);
      }
    }
    Traders = Cordon.Domain.GameWorld$$get_TieredEcology(this, v47);
    if ( (Traders & 1) != 0
      && ((Traders = Cordon.Domain.EconomyRules$$EmergencyVendor((Cordon_Domain_TraderDef_o *)v139, nullptr)) & 1) != 0 )
    {
      if ( !buy )
      {
LABEL_52:
        v25 = &StringLiteral_9854;
        v26 = &StringLiteral_11650;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
      }
      v57 = this->fields.Catalog;
      if ( v57 == nullptr )
        goto LABEL_138;
      Traders = (__int64)v57->fields.Items;
      if ( Traders == 0 )
        goto LABEL_138;
      if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              (System_Collections_Generic_Dictionary_object__object__o *)Traders,
              *p_item,
              &v138,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
        goto LABEL_52;
      Traders = Cordon.Domain.EconomyRules$$BasicSupply((Cordon_Domain_ItemDef_o *)v138, nullptr);
      if ( (Traders & 1) == 0 )
        goto LABEL_52;
    }
    else if ( !buy )
    {
      Traders = Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)Traders, p, v56);
      if ( (Traders & 1) != 0 )
      {
        v25 = &StringLiteral_8746;
        v26 = &StringLiteral_15296;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
      }
      v71 = p->fields.bag;
      if ( v71 == nullptr )
        goto LABEL_138;
      v72 = (System_Collections_Generic_List_object__o *)v71->fields.items;
      v73 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
      Traders = System.Predicate<object>$$.ctor(
                  v73,
                  v17,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1599_0.<Trade>b__2()`,
                  0);
      if ( v72 == nullptr )
        goto LABEL_138;
      v74 = System.Collections.Generic.List<object>$$Find(
              v72,
              v73,
              (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
      if ( v74 == nullptr || (v75 = v74, SLODWORD(v74[2].klass) < count) )
      {
        v25 = &StringLiteral_8396;
        v26 = &StringLiteral_14236;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
      }
      if ( Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(p, (System_String_o *)*p_item, nullptr) )
      {
        v25 = &StringLiteral_7769;
        v26 = &StringLiteral_14996;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
      }
      Traders = System.String$$IsNullOrEmpty((System_String_o *)v75[5].klass, nullptr);
      if ( (Traders & 1) == 0 )
      {
        v25 = &StringLiteral_7348;
        v26 = &StringLiteral_12400;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
      }
      v76 = this->fields.Catalog;
      if ( v76 == nullptr )
        goto LABEL_138;
      Traders = (__int64)v76->fields.Items;
      if ( Traders == 0 )
        goto LABEL_138;
      v77 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
              (System_Collections_Generic_Dictionary_object__object__o *)Traders,
              (Il2CppObject *)v75[1].monitor,
              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      if ( !Cordon.Domain.EconomyRules$$NpcBuys((Cordon_Domain_ItemDef_o *)v77, nullptr) )
      {
        v25 = &StringLiteral_9209;
        v26 = &StringLiteral_4171;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
      }
      if ( Cordon.Domain.WeaponAddonRules$$HasInstalled((Cordon_Domain_Stack_o *)v75, nullptr) )
      {
        v25 = &StringLiteral_6608;
        v26 = &StringLiteral_15007;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
      }
      if ( SHIDWORD(v75[2].klass) >= 1 )
      {
        v25 = &StringLiteral_8610;
        v26 = &StringLiteral_14992;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
      }
      v87 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NpcSaleQuote(
                                           this,
                                           p,
                                           (Cordon_Domain_TraderDef_o *)v139,
                                           (Cordon_Domain_Stack_o *)v75,
                                           v78);
      v88 = (unsigned int)((_DWORD)v87 * count);
      v136 = (_DWORD)v87 * count;
      Traders = Cordon.Domain.GameWorld$$QuoteMatches(v87, quote, (_DWORD)v87 * count, v89);
      if ( (Traders & 1) != 0 )
      {
        if ( (int)v88 <= 0 )
        {
          v25 = &StringLiteral_9209;
          v26 = &StringLiteral_15284;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
        }
        money = p->fields.money;
        if ( money > 10000000 - (int)v88 )
        {
          v25 = &StringLiteral_8595;
          v26 = &StringLiteral_11791;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
        }
        if ( stock == nullptr )
          goto LABEL_138;
        buybackCash = stock->fields.buybackCash;
        if ( buybackCash < (int)v88 )
        {
          Cordon.Domain.GameWorld$$RecordNpcShortage(this, stock, (Cordon_Domain_TraderDef_o *)v139, p, v88, v90);
          v25 = &StringLiteral_7082;
          v26 = &StringLiteral_15361;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
        }
        v126 = LODWORD(v75[2].klass) - count;
        LODWORD(v75[2].klass) = v126;
        if ( v126 == 0 )
        {
          v127 = p->fields.bag;
          if ( v127 == nullptr )
            goto LABEL_138;
          Traders = (__int64)v127->fields.items;
          if ( Traders == 0 )
            goto LABEL_138;
          System.Collections.Generic.List<object>$$Remove(
            (System_Collections_Generic_List_object__o *)Traders,
            v75,
            (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
          money = p->fields.money;
          buybackCash = stock->fields.buybackCash;
        }
        v128 = v139;
        p->fields.money = v88 + money;
        stock->fields.buybackCash = buybackCash - v88;
        Cordon.Domain.GameWorld$$RecordNpcMarket(this, stock, (Cordon_Domain_TraderDef_o *)v128, v88, false, v90);
        Cordon.Domain.GameWorld$$ResourceEvent(
          this,
          (System_String_o *)v75[1].monitor,
          6,
          (unsigned int)count,
          v88,
          nullptr,
          v129);
        v123 = System.Int32$$ToString((int32_t)&v136, nullptr);
        v124 = &StringLiteral_14403;
LABEL_137:
        v84 = System.String$$Concat_26013608(
                (System_String_o *)*v124,
                v123,
                (System_String_o *)StringLiteral_626,
                nullptr);
        return Cordon.Domain.Result$$Good(v84, nullptr);
      }
      goto LABEL_125;
    }
    v58 = this->fields.Catalog;
    if ( v58 == nullptr )
      goto LABEL_138;
    Traders = (__int64)v58->fields.Items;
    if ( Traders == 0 )
      goto LABEL_138;
    v59 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            (System_Collections_Generic_Dictionary_object__object__o *)Traders,
            *p_item,
            &v137,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    if ( v59 )
    {
      faction = p->fields.faction;
      v63 = Cordon.Domain.GameWorld$$NpcTradeFaction(
              (Cordon_Domain_GameWorld_o *)v59,
              (Cordon_Domain_TraderDef_o *)v139,
              v61);
      v64 = v137;
      v65 = v63;
      if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v66) )
      {
        v67 = Cordon.Domain.ScienceCommerceRules$$Between(faction, v65, (Cordon_Domain_ItemDef_o *)v64, nullptr);
        if ( !v67 )
          return Cordon.Domain.GameWorld$$ScienceCommerceDenied((Cordon_Domain_GameWorld_o *)v67, v60);
      }
    }
    if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v60)
      && System.String$$op_Equality((System_String_o *)*p_item, (System_String_o *)StringLiteral_8403, nullptr) )
    {
      v25 = &StringLiteral_9854;
      v26 = &StringLiteral_14684;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
    }
    Traders = Cordon.Domain.GameWorld$$TestVendor(this, (Cordon_Domain_TraderDef_o *)v139, v68);
    v69 = this->fields.Catalog;
    if ( (Traders & 1) != 0 )
    {
      if ( v69 != nullptr )
      {
        Traders = (__int64)v69->fields.Items;
        if ( Traders != 0 )
        {
          Traders = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                      (System_Collections_Generic_Dictionary_object__object__o *)Traders,
                      *p_item,
                      &v135,
                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
          if ( (Traders & 1) == 0 )
          {
LABEL_72:
            v25 = &StringLiteral_9854;
            v26 = &StringLiteral_14245;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
          }
          if ( v135 != nullptr )
          {
            if ( BYTE4(v135[23].monitor) != 0 || LOBYTE(v135[14].monitor) != 0 || BYTE1(v135[14].monitor) != 0 )
              goto LABEL_72;
            if ( !Cordon.Domain.GameWorld$$QuoteMatches((Cordon_Domain_GameWorld_o *)Traders, quote, 0, v70) )
            {
              v25 = &StringLiteral_9287;
              v26 = &StringLiteral_14039;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
            }
            v79 = Cordon.Domain.AmmoPackRules$$Grant((Cordon_Domain_ItemDef_o *)v135, count, nullptr);
            v80 = p->fields.bag;
            v81 = this->fields.Catalog;
            v82 = *p_item;
            v83 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
            System.Func<object>$$.ctor(v83, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
            if ( Cordon.Domain.Inventory$$Add(
                   v80,
                   v81,
                   (System_String_o *)v82,
                   v79,
                   v83,
                   1.0,
                   0,
                   (System_String_o *)StringLiteral_1,
                   0,
                   nullptr) )
            {
              v84 = (System_String_o *)StringLiteral_15229;
              return Cordon.Domain.Result$$Good(v84, nullptr);
            }
LABEL_126:
            v25 = &StringLiteral_7133;
            v26 = &StringLiteral_12938;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
          }
        }
      }
      goto LABEL_138;
    }
    if ( v69 == nullptr )
      goto LABEL_138;
    Traders = (__int64)v69->fields.Items;
    if ( Traders == 0 )
      goto LABEL_138;
    Traders = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                (System_Collections_Generic_Dictionary_object__object__o *)Traders,
                *p_item,
                &v134,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    if ( (Traders & 1) != 0 )
    {
      if ( v134 == nullptr )
        goto LABEL_138;
      if ( LOBYTE(v134[14].monitor) == 0 && BYTE1(v134[14].monitor) == 0 )
      {
        if ( stock == nullptr )
          goto LABEL_138;
        Traders = (__int64)stock->fields.counts;
        if ( Traders == 0 )
          goto LABEL_138;
        if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)Traders,
               *p_item,
               &v133[1],
               (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
        {
          Traders = (__int64)v134;
          if ( v134 == nullptr )
            goto LABEL_138;
          if ( BYTE4(v134[23].monitor) == 0 )
          {
            v85 = Cordon.Domain.AmmoPackRules$$Grant((Cordon_Domain_ItemDef_o *)v134, count, nullptr);
            if ( v133[1] < v85 )
            {
              v25 = &StringLiteral_9854;
              v26 = &StringLiteral_12948;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
            }
            v92 = v85;
            v93 = Cordon.Domain.GameWorld$$NpcBasePurchaseQuote(
                    this,
                    p,
                    (Cordon_Domain_TraderDef_o *)v139,
                    (Cordon_Domain_ItemDef_o *)v134,
                    stock,
                    v86);
            v95 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$BuyPrice(
                                                 this,
                                                 p,
                                                 (Cordon_Domain_TraderDef_o *)v139,
                                                 (Cordon_Domain_ItemDef_o *)v134,
                                                 v94);
            v96 = (_DWORD)v95 * v92;
            v133[0] = (_DWORD)v95 * v92;
            if ( Cordon.Domain.GameWorld$$QuoteMatches(v95, quote, (_DWORD)v95 * v92, v97) )
            {
              if ( !Cordon.Domain.GameWorld$$CanPay(this, p, payment, v96, v98) )
              {
                v25 = &StringLiteral_8832;
                v26 = &StringLiteral_12922;
                return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
              }
              v99 = p->fields.bag;
              v130 = *p_item;
              v131 = this->fields.Catalog;
              v100 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
              System.Func<object>$$.ctor(v100, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v101);
              v102 = v92;
              v103 = Cordon.Domain.Inventory$$Add(
                       v99,
                       v131,
                       (System_String_o *)v130,
                       v92,
                       v100,
                       1.0,
                       0,
                       (System_String_o *)StringLiteral_1,
                       (v92 + (__int64)v96 - 1) / v92,
                       nullptr);
              if ( !v103 )
                goto LABEL_126;
              Cordon.Domain.GameWorld$$DebitPayment((Cordon_Domain_GameWorld_o *)v103, p, payment, v96, v104);
              counts = (System_Collections_Generic_Dictionary_TKey__TValue__o *)stock->fields.counts;
              if ( counts != nullptr )
              {
                v106 = v93 * v92;
                v107 = *p_item;
                v108 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                         (System_Collections_Generic_Dictionary_TKey__TValue__o *)stock->fields.counts,
                         *p_item,
                         (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                System.Collections.Generic.Dictionary<object, int>$$set_Item(
                  counts,
                  v107,
                  v108 - v92,
                  (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                v111 = Cordon.Domain.GameWorld$$NpcBuybackLimit(v109, stock, v110);
                v113 = stock->fields.buybackCash;
                v114 = v111;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v112);
                v115 = System.Math$$Min_27420944(v114, v113 + v106, nullptr);
                v116 = v139;
                stock->fields.buybackCash = v115;
                Cordon.Domain.GameWorld$$RecordNpcMarket(
                  this,
                  stock,
                  (Cordon_Domain_TraderDef_o *)v116,
                  v106,
                  true,
                  v117);
                Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)*p_item, 5, v102, v96, p, v118);
                v121 = Cordon.Domain.GameWorld$$NpcTradeFaction(v119, (Cordon_Domain_TraderDef_o *)v139, v120);
                if ( v96 - v106 >= 1 )
                  Cordon.Domain.GameWorld$$CreditFinanceTreasury(this, v121, v96 - v106, v122);
                v123 = System.Int32$$ToString((int32_t)v133, nullptr);
                v124 = &StringLiteral_14108;
                goto LABEL_137;
              }
LABEL_138:
              sub_CB6D80(Traders);
            }
LABEL_125:
            v25 = &StringLiteral_9287;
            v26 = &StringLiteral_15586;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
          }
        }
      }
    }
    v25 = &StringLiteral_9854;
    v26 = &StringLiteral_15271;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
  }
  v25 = &StringLiteral_7000;
  v26 = &StringLiteral_11365;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
}

