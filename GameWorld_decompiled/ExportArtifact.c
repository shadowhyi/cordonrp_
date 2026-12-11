// Function: ExportArtifact
// Signature: private Result ExportArtifact(Player p, Command c) { }
// Resolved:  0x00FE67FC (via va)
// Source:    RVA 0xFE67FC, Offset 0xFE27FC, VA 0xFE67FC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ExportArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass721_0_o *v7; // x22
  __int64 option; // x0
  Cordon_Domain_Player_o **p_p; // x21
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x26
  char v15; // w20
  System_Collections_Generic_Dictionary_TKey__TValue__o **p_niiExportDemand; // x8
  __int64 *v17; // x8
  __int64 *v18; // x9
  System_Collections_Generic_Dictionary_TKey__TValue__o *v19; // x25
  const MethodInfo *v20; // x4
  char v21; // w27
  System_String_o *v22; // x28
  const MethodInfo *v23; // x2
  const MethodInfo *v24; // x1
  const MethodInfo *v25; // x2
  const MethodInfo *v26; // x2
  char v27; // w25
  Cordon_Domain_Bag_o *v28; // x20
  Cordon_Domain_Stack_o *Instance; // x0
  Cordon_Domain_Stack_o **p_s; // x24
  const MethodInfo *v31; // x3
  int32_t count; // w8
  Cordon_Domain_Player_o *v33; // x1
  Cordon_Domain_Bag_o *v34; // x24
  Cordon_Domain_Stack_o *v35; // x0
  Cordon_Domain_Catalog_o *Catalog; // x9
  Cordon_Domain_Stack_o *s; // x8
  const MethodInfo *v38; // x1
  Il2CppObject *v39; // x24
  long double v40; // q0
  Cordon_Domain_Stack_o *v41; // x8
  const MethodInfo *v42; // x3
  __int64 *v43; // x8
  __int64 *v44; // x9
  System_String_o *v45; // x0
  System_String_o *v46; // x1
  _BOOL8 v48; // x0
  const MethodInfo *v49; // x2
  int32_t v50; // w8
  bool v51; // w24
  _BOOL8 v52; // x0
  const MethodInfo *v53; // x2
  long double v54; // q0
  const MethodInfo *v55; // x4
  Cordon_Domain_Stack_o *v56; // x0
  Cordon_Domain_Stack_o *v57; // x24
  const MethodInfo *v58; // x4
  int32_t v59; // w0
  Cordon_Domain_Stack_o *v60; // x27
  System_IFormatProvider_o *v61; // x0
  const MethodInfo *v62; // x5
  int32_t v63; // w28
  const MethodInfo *v64; // x2
  __int64 v65; // x8
  int32_t v66; // w8
  int32_t *p_niiExportCash; // x9
  System_String_o **v68; // x8
  Cordon_Domain_Player_o *v69; // x1
  const MethodInfo *v70; // x1
  const MethodInfo *v71; // x3
  Cordon_Domain_WorldState_o *v72; // x8
  Cordon_Domain_MerchantEconomy_o *v73; // x8
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x24
  System_Func_TSource__bool__o *v75; // x27
  const MethodInfo *v76; // x1
  const MethodInfo *v77; // x3
  _BOOL8 v78; // x0
  const MethodInfo *v79; // x2
  const MethodInfo *v80; // x1
  long double v81; // q0
  System_String_o *faction; // x27
  int v83; // w27
  Cordon_Domain_Player_o *v84; // x8
  int32_t *p_niiCommissionRemainder; // x9
  int32_t v86; // w24
  Cordon_Domain_Stack_o *v87; // x1
  System_String_o *v88; // x2
  int32_t v89; // w0
  const MethodInfo *v90; // x2
  long double v91; // q0
  int64_t v92; // x26
  const MethodInfo *v93; // x4
  long double v94; // q0
  Cordon_Domain_Stack_o *v95; // x1
  int v96; // w8
  Cordon_Domain_WorldState_o *v97; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x9
  Cordon_Domain_Stack_o *v99; // x8
  Il2CppObject *itemId; // x26
  int32_t v101; // w0
  const MethodInfo *v102; // x2
  const MethodInfo *v103; // x3
  int32_t *v104; // x8
  __int64 v105; // x1
  Cordon_Domain_WorldState_o *v106; // x8
  Cordon_Domain_TradeCommerceState_o *v107; // x8
  Cordon_Domain_Player_o *v108; // x8
  int v109; // w28
  Cordon_Domain_Player_o *v110; // x8
  const MethodInfo *v111; // x6
  Cordon_Domain_Stack_o *v112; // x8
  long double v113; // q0
  Cordon_Domain_Player_o *v114; // x23
  int32_t v115; // w0
  int32_t v116; // w0
  const MethodInfo *v117; // x5
  System_String_array *v118; // x23
  long double v119; // q0
  System_Decimal_o *v120; // x8
  System_Decimal_o *v121; // x26
  System_Decimal_o *v122; // x1
  System_Decimal_o *v123; // x27
  System_Decimal_o *v124; // x8
  __int64 v125; // x1
  long double v126; // q0
  System_IFormatProvider_o *CultureInfo_27070848; // x0
  System_String_o *v128; // x0
  System_Decimal_o *v129; // x8
  System_Decimal_o *v130; // x26
  System_Decimal_o *v131; // x1
  System_Decimal_o *v132; // x27
  System_Decimal_o *v133; // x8
  __int64 v134; // x1
  System_IFormatProvider_o *v135; // x0
  System_String_o *v136; // x0
  System_String_o *v137; // x23
  System_String_array *v138; // x26
  System_String_o *v139; // x0
  System_String_o *v140; // x0
  System_String_o *v141; // x0
  __int64 v142; // x26
  System_String_o *v143; // x25
  System_String_array *v144; // x27
  _QWORD *v145; // x8
  Cordon_Domain_Catalog_o *v146; // x9
  Cordon_Domain_Stack_o *v147; // x8
  System_String_o *v148; // x0
  System_String_o *v149; // x0
  const MethodInfo *v150; // x3
  Cordon_Domain_Player_o *v151; // x21
  System_String_array *v152; // x22
  System_String_o *v153; // x0
  System_String_o *v154; // x0
  System_String_o *v155; // x0
  const MethodInfo *v156; // x7
  _QWORD *v157; // x8
  System_String_array *v158; // x19
  System_String_o *v159; // x0
  _QWORD *v160; // x8
  System_String_o *v161; // x0
  System_String_o *v162; // x2
  System_String_o *v163; // x0
  System_String_o *v164; // x0
  __int64 v165; // x0
  __int64 v166; // [xsp+8h] [xbp-E8h]
  int32_t *v167; // [xsp+10h] [xbp-E0h]
  int32_t *p_exportCash; // [xsp+18h] [xbp-D8h]
  int32_t *v169; // [xsp+20h] [xbp-D0h]
  Cordon_Domain_Stack_o *flash; // [xsp+28h] [xbp-C8h]
  bool v171; // [xsp+34h] [xbp-BCh]
  bool v172; // [xsp+34h] [xbp-BCh]
  Cordon_Domain_Bag_o *bag; // [xsp+38h] [xbp-B8h]
  Cordon_Domain_Bag_o *baga; // [xsp+38h] [xbp-B8h]
  __int64 v175; // [xsp+40h] [xbp-B0h] BYREF
  int32_t v176[2]; // [xsp+48h] [xbp-A8h] BYREF
  __int64 price; // [xsp+50h] [xbp-A0h] BYREF
  System_Decimal_o v178; // [xsp+58h] [xbp-98h] BYREF
  __int64 v179; // [xsp+70h] [xbp-80h]
  System_Decimal_o v180; // [xsp+78h] [xbp-78h] BYREF

  v180.fields.ulomidLE = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_2077129 & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ExportArtifact());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass721_0.<ExportArtifact>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass721_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_7194);
    sub_CB6B1C(&StringLiteral_15261);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_15267);
    sub_CB6B1C(&StringLiteral_14762);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_14759);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_13162);
    sub_CB6B1C(&StringLiteral_12354);
    sub_CB6B1C(&StringLiteral_9474);
    sub_CB6B1C(&StringLiteral_15589);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_15736);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_1617);
    sub_CB6B1C(&StringLiteral_11994);
    sub_CB6B1C(&StringLiteral_7797);
    sub_CB6B1C(&StringLiteral_15737);
    sub_CB6B1C(&StringLiteral_451);
    sub_CB6B1C(&StringLiteral_12979);
    sub_CB6B1C(&StringLiteral_13504);
    sub_CB6B1C(&StringLiteral_679);
    sub_CB6B1C(&StringLiteral_1325);
    sub_CB6B1C(&StringLiteral_1626);
    sub_CB6B1C(&StringLiteral_7798);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_7551);
    sub_CB6B1C(&StringLiteral_14758);
    sub_CB6B1C(&StringLiteral_7422);
    sub_CB6B1C(&StringLiteral_668);
    sub_CB6B1C(&StringLiteral_11457);
    sub_CB6B1C(&StringLiteral_7193);
    sub_CB6B1C(&StringLiteral_670);
    sub_CB6B1C(&StringLiteral_14981);
    sub_CB6B1C(&StringLiteral_524);
    sub_CB6B1C(&StringLiteral_12674);
    sub_CB6B1C(&StringLiteral_5515);
    sub_CB6B1C(&StringLiteral_11092);
    sub_CB6B1C(&StringLiteral_11548);
    sub_CB6B1C(&StringLiteral_525);
    sub_CB6B1C(&StringLiteral_632);
    sub_CB6B1C(&StringLiteral_1620);
    sub_CB6B1C(&StringLiteral_11995);
    sub_CB6B1C(&StringLiteral_11089);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7590);
    sub_CB6B1C(&StringLiteral_12840);
    sub_CB6B1C(&StringLiteral_9855);
    sub_CB6B1C(&StringLiteral_9493);
    byte_2077129 = 1;
  }
  *(_QWORD *)v176 = 0;
  price = 0;
  v175 = 0;
  v180.fields.flags = 0;
  v180.fields.hi = 0;
  v180.fields.lo = 0;
  v180.fields.mid = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass721_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass721_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass721_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_180;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  if ( !Cordon.Domain.GameWorld$$ArtifactExportAccess(this, v7->fields.p, v10) )
  {
    v17 = &StringLiteral_6868;
    v18 = &StringLiteral_14758;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  Cordon.Domain.GameWorld$$RefreshMerchantDelivery(this, v11);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_180;
  merchantEconomy = State->fields.merchantEconomy;
  option = Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)option, *p_p, v12);
  v15 = option;
  if ( (option & 1) != 0 )
  {
    if ( merchantEconomy == nullptr )
      goto LABEL_180;
    p_niiExportDemand = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&merchantEconomy->fields.niiExportDemand;
  }
  else
  {
    if ( merchantEconomy == nullptr )
      goto LABEL_180;
    p_niiExportDemand = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&merchantEconomy->fields.exportDemand;
  }
  if ( c == nullptr )
    goto LABEL_180;
  option = (__int64)c->fields.option;
  if ( option == 0 )
    goto LABEL_180;
  v19 = *p_niiExportDemand;
  option = System.String$$StartsWith_26007228(
             (System_String_o *)option,
             (System_String_o *)StringLiteral_9855,
             4,
             nullptr);
  v21 = option;
  if ( (option & 1) != 0 )
  {
    option = (__int64)c->fields.option;
    if ( option == 0 )
      goto LABEL_180;
    v22 = System.String$$Substring((System_String_o *)option, 6, nullptr);
    if ( !Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)v22, *p_p, v23)
      && (!(v48 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v24))
       || !Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v48, *p_p, v49))
      || ((option = Cordon.Domain.GameWorld$$TradeCanManage(this, *p_p, v25)) & 1) == 0 )
    {
      v17 = &StringLiteral_6868;
      v18 = &StringLiteral_14762;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
    }
    bag = (Cordon_Domain_Bag_o *)v19;
    if ( *p_p == nullptr )
      goto LABEL_180;
    v27 = v15;
    v28 = Cordon.Domain.GameWorld$$TradeStock(this, (*p_p)->fields.faction, v26);
    Instance = Cordon.Domain.Inventory$$FindInstance(v28, c->fields.item, nullptr);
    v7->fields.s = Instance;
    p_s = &v7->fields.s;
    sub_CB6AC8(&v7->fields.s, Instance);
    option = Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, v7->fields.s, nullptr);
    if ( (option & 1) == 0 )
    {
LABEL_22:
      v17 = &StringLiteral_8396;
      v18 = &StringLiteral_15261;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
    }
    if ( *p_s == nullptr )
      goto LABEL_180;
    count = c->fields.count;
    if ( (*p_s)->fields.count < count )
      goto LABEL_22;
    v34 = v28;
    v15 = v27;
    v19 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)bag;
  }
  else
  {
    v33 = *p_p;
    if ( *p_p == nullptr )
      goto LABEL_180;
    v22 = c->fields.option;
    v34 = v33->fields.bag;
    v35 = Cordon.Domain.GameWorld$$Saleable(this, v33, c->fields.item, c->fields.count, v20);
    v7->fields.s = v35;
    sub_CB6AC8(&v7->fields.s, v35);
    count = c->fields.count;
  }
  if ( (unsigned int)(count - 101) < 0xFFFFFF9C )
    goto LABEL_47;
  option = Cordon.Domain.GameWorld$$ExportableStack(this, v7->fields.p, v7->fields.s, v31);
  if ( (option & 1) == 0 )
    goto LABEL_47;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_180;
  s = v7->fields.s;
  if ( s == nullptr )
    goto LABEL_180;
  option = (__int64)Catalog->fields.Items;
  baga = v34;
  if ( option == 0 )
    goto LABEL_180;
  v39 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)option,
          (Il2CppObject *)s->fields.itemId,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v40);
  option = Cordon.Domain.GameWorld$$Biological((Cordon_Domain_ItemDef_o *)v39, v38);
  if ( (option & 1) == 0 )
  {
    if ( c->fields.count == 1 )
    {
      v41 = v7->fields.s;
      if ( v41 == nullptr )
        goto LABEL_180;
      if ( v41->fields.count == 1 )
        goto LABEL_34;
    }
LABEL_47:
    v17 = &StringLiteral_8396;
    v18 = &StringLiteral_11457;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  v41 = v7->fields.s;
  if ( v41 == nullptr )
    goto LABEL_180;
LABEL_34:
  if ( v19 == nullptr )
    goto LABEL_180;
  if ( !System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
          v19,
          (Il2CppObject *)v41->fields.itemId,
          (int32_t *)&price + 1,
          (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue())
    || SHIDWORD(price) < c->fields.count )
  {
    v43 = &StringLiteral_7551;
    v44 = &StringLiteral_12979;
LABEL_38:
    v45 = (System_String_o *)*v43;
    v46 = (System_String_o *)*v44;
    return Cordon.Domain.Result$$Fail(v45, v46, nullptr);
  }
  option = Cordon.Domain.GameWorld$$ExportUnitQuote(this, v7->fields.p, v7->fields.s, v42);
  v50 = c->fields.count;
  if ( v50 * (__int64)(int)option != v50 * (_DWORD)option )
  {
    v165 = sub_CB6D90(option);
    sub_CB6C44(v165, Method$Cordon.Domain.GameWorld.ExportArtifact());
  }
  LODWORD(price) = v50 * option;
  if ( v22 == nullptr )
    goto LABEL_180;
  v51 = System.String$$StartsWith_26007228(v22, (System_String_o *)StringLiteral_7422, 4, nullptr);
  if ( v51 )
  {
    option = (__int64)System.String$$Substring(v22, 7, nullptr);
    v22 = (System_String_o *)option;
    if ( option == 0 )
      goto LABEL_180;
  }
  v52 = System.String$$StartsWith_26007228(v22, (System_String_o *)StringLiteral_7193, 4, nullptr);
  if ( !v51 && (v21 & 1) != 0 )
  {
    v43 = &StringLiteral_6868;
    v44 = &StringLiteral_11548;
    goto LABEL_38;
  }
  if ( v52 )
  {
    if ( !Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)v52, *p_p, v53)
      || (v56 = Cordon.Domain.GameWorld$$ExportCertificate(this, baga, v7->fields.s, v7->fields.p, v55)) == nullptr )
    {
      v43 = &StringLiteral_7194;
      v44 = &StringLiteral_13162;
      goto LABEL_38;
    }
    v171 = v51;
    v57 = v56;
    v22 = System.String$$Substring(v22, 5, nullptr);
    v59 = Cordon.Domain.GameWorld$$ExportPassportBonus(this, v7->fields.p, v7->fields.s, price, v58);
    if ( v59 <= 0 )
    {
      v43 = &StringLiteral_9209;
      v44 = &StringLiteral_5515;
      goto LABEL_38;
    }
    v60 = v57;
    v51 = v171;
    LODWORD(price) = price + v59;
  }
  else
  {
    v60 = nullptr;
  }
  if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v54);
  v61 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
  if ( !System.Int32$$TryParse_27408628(v22, 0, v61, &v176[1], nullptr) || (v63 = v176[1], v176[1] != (_DWORD)price) )
  {
    v43 = &StringLiteral_9287;
    v44 = &StringLiteral_15589;
    goto LABEL_38;
  }
  option = Cordon.Domain.GameWorld$$SaleCoversCost(this, v7->fields.p, v7->fields.s, c->fields.count, v176[1], v62);
  if ( (option & 1) == 0 )
  {
    v43 = &StringLiteral_9209;
    v44 = &StringLiteral_14759;
    goto LABEL_38;
  }
  v65 = 60;
  if ( (v15 & 1) != 0 )
    v65 = 116;
  v66 = *(_DWORD *)((char *)&merchantEconomy->klass + v65);
  if ( (v15 & 1) != 0 )
    p_niiExportCash = &merchantEconomy->fields.niiExportCash;
  else
    p_niiExportCash = &merchantEconomy->fields.exportCash;
  if ( v66 < v63 )
  {
    v68 = (System_String_o **)&StringLiteral_11089;
    v45 = (System_String_o *)StringLiteral_7082;
    if ( (v15 & 1) == 0 )
      v68 = (System_String_o **)&StringLiteral_11092;
    goto LABEL_89;
  }
  v69 = *p_p;
  p_exportCash = &merchantEconomy->fields.exportCash;
  v169 = &merchantEconomy->fields.niiExportCash;
  v167 = p_niiExportCash;
  flash = v60;
  v172 = v51;
  if ( v51 )
  {
    option = Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)option, v69, v64);
    if ( (option & 1) == 0 )
    {
      v78 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v70);
      if ( !v78 || ((option = Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v78, *p_p, v79)) & 1) == 0 )
      {
        v43 = &StringLiteral_6868;
        v44 = &StringLiteral_11994;
        goto LABEL_38;
      }
    }
    if ( *p_p == nullptr )
      goto LABEL_180;
    option = Cordon.Domain.GameWorld$$CanCreditTradeRevenue(this, (*p_p)->fields.faction, v63, v71);
    if ( (option & 1) == 0 )
    {
      v68 = (System_String_o **)&StringLiteral_11995;
LABEL_88:
      v45 = (System_String_o *)StringLiteral_8832;
LABEL_89:
      v46 = *v68;
      return Cordon.Domain.Result$$Fail(v45, v46, nullptr);
    }
  }
  else
  {
    if ( v69 == nullptr )
      goto LABEL_180;
    if ( v69->fields.money > 10000000 - v63 )
    {
      v68 = (System_String_o **)&StringLiteral_13504;
      goto LABEL_88;
    }
  }
  v72 = this->fields.State;
  if ( v72 == nullptr )
    goto LABEL_180;
  v73 = v72->fields.merchantEconomy;
  if ( v73 == nullptr )
    goto LABEL_180;
  sales = (System_Collections_Generic_IEnumerable_TSource__o *)v73->fields.sales;
  v75 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v75,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass721_0.<ExportArtifact>b__0()`,
    0);
  option = System.Linq.Enumerable$$Any<object>_19928772(
             sales,
             v75,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>());
  if ( (option & 1) != 0 )
  {
    v43 = &StringLiteral_9493;
    v44 = &StringLiteral_14981;
    goto LABEL_38;
  }
  if ( v172 && ((option = Cordon.Domain.GameWorld$$get_TieredEcology(this, v76)) & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_180;
    faction = (*p_p)->fields.faction;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v81);
    option = Cordon.Domain.GameWorld$$CommercialFaction(faction, v80);
    v83 = option & 1;
  }
  else
  {
    v83 = 0;
  }
  v84 = *p_p;
  if ( (v15 & 1) != 0 )
  {
    if ( v84 == nullptr )
      goto LABEL_180;
    p_niiCommissionRemainder = &v84->fields.niiCommissionRemainder;
  }
  else
  {
    if ( v84 == nullptr )
      goto LABEL_180;
    p_niiCommissionRemainder = &v84->fields.mainlandCommissionRemainder;
  }
  v86 = *p_niiCommissionRemainder;
  v87 = v7->fields.s;
  v88 = v84->fields.faction;
  v176[0] = *p_niiCommissionRemainder;
  v89 = Cordon.Domain.GameWorld$$TradeCostBasis(this, v87, v88, v77);
  if ( v83 != 0 )
  {
    v92 = c->fields.count * (__int64)v89;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v91);
    v166 = Cordon.Domain.GameWorld$$CommercialExportCommissionCents(v63, v92, v90);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v94);
    option = Cordon.Domain.GameWorld$$SettleCommercialCommission(v63, v92, v86, v176, v93);
  }
  else
  {
    v166 = 0;
    option = 0;
  }
  v95 = v7->fields.s;
  HIDWORD(v175) = option;
  if ( v95 == nullptr )
    goto LABEL_180;
  v96 = v95->fields.count - c->fields.count;
  v95->fields.count = v96;
  if ( v96 == 0 )
  {
    if ( baga == nullptr )
      goto LABEL_180;
    option = (__int64)baga->fields.items;
    if ( option == 0 )
      goto LABEL_180;
    option = System.Collections.Generic.List<object>$$Remove(
               (System_Collections_Generic_List_object__o *)option,
               (Il2CppObject *)v95,
               (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
    v97 = this->fields.State;
    if ( v97 == nullptr )
      goto LABEL_180;
    tradeCommerce = v97->fields.tradeCommerce;
    if ( tradeCommerce == nullptr )
      goto LABEL_180;
    v99 = v7->fields.s;
    if ( v99 == nullptr )
      goto LABEL_180;
    option = (__int64)tradeCommerce->fields.listings;
    if ( option == 0 )
      goto LABEL_180;
    option = System.Collections.Generic.Dictionary<object, int>$$Remove(
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)option,
               (Il2CppObject *)v99->fields.instanceId,
               (const MethodInfo_13766D4 *)Method$System.Collections.Generic.Dictionary<string, int>.Remove());
    v95 = v7->fields.s;
    if ( v95 == nullptr )
      goto LABEL_180;
  }
  itemId = (Il2CppObject *)v95->fields.itemId;
  v101 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
           v19,
           itemId,
           (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    v19,
    itemId,
    v101 - c->fields.count,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  v104 = v169;
  if ( (v15 & 1) == 0 )
    v104 = p_exportCash;
  *v104 -= v63;
  if ( flash != nullptr )
  {
    Cordon.Domain.GameWorld$$ClearPassportCost(this, flash, v102);
    flash->fields.sciencePassport = nullptr;
    sub_CB6AC8(&flash->fields.sciencePassport, 0);
    v105 = StringLiteral_7590;
    flash->fields.itemId = (System_String_o *)StringLiteral_7590;
    sub_CB6AC8(&flash->fields.itemId, v105);
    v106 = this->fields.State;
    if ( v106 == nullptr )
      goto LABEL_180;
    v107 = v106->fields.tradeCommerce;
    if ( v107 == nullptr )
      goto LABEL_180;
    option = (__int64)v107->fields.listings;
    if ( option == 0 )
      goto LABEL_180;
    option = System.Collections.Generic.Dictionary<object, int>$$Remove(
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)option,
               (Il2CppObject *)flash->fields.instanceId,
               (const MethodInfo_13766D4 *)Method$System.Collections.Generic.Dictionary<string, int>.Remove());
  }
  v108 = *p_p;
  if ( v172 )
  {
    if ( v108 == nullptr )
      goto LABEL_180;
    v109 = price;
    Cordon.Domain.GameWorld$$CreditTradeRevenue(this, v108->fields.faction, price - HIDWORD(v175), v103);
    if ( SHIDWORD(v175) >= 1 )
      Cordon.Domain.GameWorld$$CreditFinanceCash((Cordon_Domain_GameWorld_o *)option, *p_p, HIDWORD(v175), v103);
    if ( v83 != 0 )
    {
      v110 = *p_p;
      if ( (v15 & 1) != 0 )
      {
        if ( v110 == nullptr )
          goto LABEL_180;
        v110->fields.niiCommissionRemainder = v176[0];
      }
      else
      {
        if ( v110 == nullptr )
          goto LABEL_180;
        v110->fields.mainlandCommissionRemainder = v176[0];
      }
    }
  }
  else
  {
    if ( v108 == nullptr )
      goto LABEL_180;
    v109 = price;
    v108->fields.money += price;
  }
  Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_7797, v109, v103);
  v112 = v7->fields.s;
  if ( v112 == nullptr )
    goto LABEL_180;
  Cordon.Domain.GameWorld$$ResourceEvent(this, v112->fields.itemId, 8, c->fields.count, v109, nullptr, v111);
  v114 = *p_p;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v113);
  v115 = System.Math$$Min_27420944(100, v109 / 400, nullptr);
  v116 = System.Math$$Max_27420712(20, v115, nullptr);
  Cordon.Domain.GameWorld$$ProfessionalXp(
    this,
    v114,
    v116,
    (System_String_o *)StringLiteral_7797,
    (System_String_o *)StringLiteral_1,
    v117);
  if ( v166 <= 0 )
  {
    v137 = (System_String_o *)StringLiteral_1;
  }
  else
  {
    option = sub_CB6BC4(`string[]_TypeInfo`, 5);
    if ( option == 0 )
      goto LABEL_180;
    v118 = (System_String_array *)option;
    sub_BBE6BC(option, 0, StringLiteral_1617);
    v120 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
    if ( (_DWORD)v120 == 0 )
      j_il2cpp_runtime_class_init(v119);
    v121 = System.Decimal$$op_Implicit_27783296(v120, v166, nullptr);
    v123 = v122;
    v178.fields.ulomidLE = 0;
    v179 = 0;
    System.Decimal$$.ctor((System_Decimal_o *)&v178.fields.ulomidLE, 100, nullptr);
    *(_QWORD *)&v180.fields.flags = System.Decimal$$op_Division(
                                      v124,
                                      v121,
                                      v123,
                                      (const MethodInfo *)v178.fields.ulomidLE);
    *(_QWORD *)&v180.fields.lo = v125;
    if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v126);
    CultureInfo_27070848 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$GetCultureInfo_27070848(
                                                         (System_String_o *)StringLiteral_9474,
                                                         nullptr);
    v128 = System.Decimal$$ToString_27776948(
             &v180,
             (System_String_o *)StringLiteral_1325,
             CultureInfo_27070848,
             nullptr);
    sub_BBE6BC(v118, 1, v128);
    sub_BBE6BC(v118, 2, StringLiteral_668);
    v130 = System.Decimal$$op_Implicit_27783260(v129, v176[0], nullptr);
    v132 = v131;
    v178.fields.flags = 0;
    v178.fields.hi = 0;
    v178.fields.lo = 0;
    v178.fields.mid = 0;
    System.Decimal$$.ctor(&v178, 100, nullptr);
    *(_QWORD *)&v180.fields.flags = System.Decimal$$op_Division(
                                      v133,
                                      v130,
                                      v132,
                                      *(const MethodInfo **)&v178.fields.flags);
    *(_QWORD *)&v180.fields.lo = v134;
    v135 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$GetCultureInfo_27070848(
                                         (System_String_o *)StringLiteral_9474,
                                         nullptr);
    v136 = System.Decimal$$ToString_27776948(&v180, (System_String_o *)StringLiteral_1325, v135, nullptr);
    sub_BBE6BC(v118, 3, v136);
    sub_BBE6BC(v118, 4, StringLiteral_626);
    v137 = System.String$$Concat_26014064(v118, nullptr);
  }
  if ( v175 <= 0 )
  {
    v141 = (System_String_o *)StringLiteral_1;
  }
  else
  {
    option = sub_CB6BC4(`string[]_TypeInfo`, 5);
    if ( option == 0 )
      goto LABEL_180;
    v138 = (System_String_array *)option;
    sub_BBE6BC(option, 0, StringLiteral_1620);
    v139 = System.Int32$$ToString((int32_t)&v175 + 4, nullptr);
    sub_BBE6BC(v138, 1, v139);
    sub_BBE6BC(v138, 2, StringLiteral_679);
    LODWORD(v175) = v109 - HIDWORD(v175);
    v140 = System.Int32$$ToString((int32_t)&v175, nullptr);
    sub_BBE6BC(v138, 3, v140);
    sub_BBE6BC(v138, 4, StringLiteral_626);
    v141 = System.String$$Concat_26014064(v138, nullptr);
  }
  option = (__int64)System.String$$Concat(v141, v137, nullptr);
  if ( *p_p == nullptr )
    goto LABEL_180;
  v142 = option;
  v143 = (*p_p)->fields.faction;
  option = sub_CB6BC4(`string[]_TypeInfo`, 7);
  if ( *p_p == nullptr )
    goto LABEL_180;
  v144 = (System_String_array *)option;
  if ( option == 0 )
    goto LABEL_180;
  sub_BBE6BC(option, 0, (*p_p)->fields.name);
  v145 = &StringLiteral_524;
  if ( (v15 & 1) == 0 )
    v145 = &StringLiteral_525;
  option = sub_BBE6BC(v144, 1, *v145);
  v146 = this->fields.Catalog;
  if ( v146 == nullptr )
    goto LABEL_180;
  v147 = v7->fields.s;
  if ( v147 == nullptr )
    goto LABEL_180;
  option = (__int64)v146->fields.Items;
  if ( option == 0 )
    goto LABEL_180;
  option = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                      (System_Collections_Generic_Dictionary_object__object__o *)option,
                      (Il2CppObject *)v147->fields.itemId,
                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( option == 0 )
    goto LABEL_180;
  sub_BBE6BC(v144, 2, *(_QWORD *)(option + 24));
  sub_BBE6BC(v144, 3, StringLiteral_451);
  v148 = System.Int32$$ToString((int32_t)&price, nullptr);
  sub_BBE6BC(v144, 4, v148);
  sub_BBE6BC(v144, 5, StringLiteral_626);
  sub_BBE6BC(v144, 6, v142);
  v149 = System.String$$Concat_26014064(v144, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, v143, v149, v150);
  if ( SHIDWORD(v175) >= 1 )
  {
    v151 = *p_p;
    option = sub_CB6BC4(`string[]_TypeInfo`, 5);
    if ( option == 0 )
      goto LABEL_180;
    v152 = (System_String_array *)option;
    sub_BBE6BC(option, 0, StringLiteral_12840);
    v153 = System.Int32$$ToString((int32_t)&v175 + 4, nullptr);
    sub_BBE6BC(v152, 1, v153);
    sub_BBE6BC(v152, 2, StringLiteral_670);
    LODWORD(v175) = price - HIDWORD(v175);
    v154 = System.Int32$$ToString((int32_t)&v175, nullptr);
    sub_BBE6BC(v152, 3, v154);
    sub_BBE6BC(v152, 4, StringLiteral_683);
    v155 = System.String$$Concat_26014064(v152, nullptr);
    Cordon.Domain.GameWorld$$TradeNotify(
      this,
      v151,
      (System_String_o *)StringLiteral_7798,
      (System_String_o *)StringLiteral_12354,
      v155,
      (System_String_o *)StringLiteral_9854,
      true,
      v156);
  }
  option = sub_CB6BC4(`string[]_TypeInfo`, 9);
  if ( option == 0 )
LABEL_180:
    sub_CB6D80(option);
  v157 = &StringLiteral_12674;
  v158 = (System_String_array *)option;
  if ( (v15 & 1) == 0 )
    v157 = &StringLiteral_15267;
  sub_BBE6BC(option, 0, *v157);
  LODWORD(v175) = price - HIDWORD(v175);
  v159 = System.Int32$$ToString((int32_t)&v175, nullptr);
  sub_BBE6BC(v158, 1, v159);
  sub_BBE6BC(v158, 2, StringLiteral_632);
  v160 = &StringLiteral_15736;
  if ( !v172 )
    v160 = &StringLiteral_15737;
  sub_BBE6BC(v158, 3, *v160);
  if ( v175 <= 0 )
  {
    v162 = (System_String_o *)StringLiteral_1;
  }
  else
  {
    v161 = System.Int32$$ToString((int32_t)&v175 + 4, nullptr);
    v162 = System.String$$Concat_26013608(
             (System_String_o *)StringLiteral_1620,
             v161,
             (System_String_o *)StringLiteral_626,
             nullptr);
  }
  sub_BBE6BC(v158, 4, v162);
  sub_BBE6BC(v158, 5, v137);
  sub_BBE6BC(v158, 6, StringLiteral_1626);
  LODWORD(v175) = *v167;
  v163 = System.Int32$$ToString((int32_t)&v175, nullptr);
  sub_BBE6BC(v158, 7, v163);
  sub_BBE6BC(v158, 8, StringLiteral_626);
  v164 = System.String$$Concat_26014064(v158, nullptr);
  return Cordon.Domain.Result$$Good(v164, nullptr);
}

