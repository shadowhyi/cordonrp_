// Function: NpcSaleQuote
// Signature: public int NpcSaleQuote(Player p, TraderDef t, Stack stack) { }
// Resolved:  0x0108768C (via va)
// Source:    RVA 0x108768C, Offset 0x108368C, VA 0x108768C

int32_t Cordon.Domain.GameWorld$$NpcSaleQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        Cordon_Domain_Stack_o *stack,
        const MethodInfo *method)
{
  long double v5; // q0
  Cordon_Domain_GameWorld_o *v9; // x21
  System_String_o *itemId; // x22
  const MethodInfo *v11; // x4
  int32_t result; // w0
  System_String_o *v13; // x0
  const MethodInfo *v14; // x3
  const MethodInfo *v15; // x2
  bool v16; // w8
  const MethodInfo *v17; // x4
  System_Collections_Generic_Dictionary_object__object__o *HasInstalled; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v20; // x2
  System_String_o *faction; // x23
  Cordon_Domain_ItemDef_o *v22; // x22
  System_String_o *v23; // x25
  const MethodInfo *v24; // x1
  const MethodInfo *v25; // x1
  const MethodInfo *v26; // x3
  const MethodInfo *v27; // x3
  int32_t v28; // w27
  Cordon_Domain_GameWorld_o *v29; // x0
  int32_t v30; // w25
  const MethodInfo *v31; // x3
  _BOOL8 v32; // x0
  const MethodInfo *v33; // x2
  int32_t v34; // w1
  System_String_o *v35; // x0
  long double v36; // q0
  System_Decimal_c *v37; // x0
  long double v38; // q0
  int32_t v39; // w0
  int32_t v40; // w25
  long double v41; // q0
  System_Decimal_c *v42; // x8
  System_Decimal_o *v43; // x25
  System_Decimal_o *v44; // x1
  System_Decimal_o *v45; // x26
  System_Decimal_o *v46; // x8
  System_Decimal_o *v47; // x0
  System_Decimal_o *v48; // x8
  System_Decimal_o *v49; // x0
  System_String_o *v50; // x8
  System_Decimal_o *v51; // x25
  System_Decimal_o *v52; // x1
  System_Decimal_o *v53; // x24
  long double v54; // q0
  System_Decimal_o *v55; // x8
  System_Decimal_o *v56; // x1
  const MethodInfo *v57; // x2
  const MethodInfo *v58; // x4
  long double v59; // q0
  float v60; // s8
  System_Decimal_o *v61; // x8
  System_Decimal_o *v62; // x0
  System_Decimal_o *v63; // x0
  System_Decimal_o *v64; // x8
  int32_t v65; // w0
  long double v66; // q0
  System_Decimal_c *v67; // x8
  int32_t v68; // w26
  System_Decimal_o *v69; // x26
  System_Decimal_o *v70; // x1
  System_Decimal_o *v71; // x27
  int32_t v72; // w1
  long double v73; // q0
  const MethodInfo *v74; // x23
  System_Decimal_o *v75; // x8
  System_Decimal_o *v76; // x26
  long double v77; // q0
  __int64 v78; // x1
  __int64 v79; // x27
  System_Decimal_o *v80; // x0
  const MethodInfo *v81; // x1
  int32_t v82; // w0
  int32_t v83; // w26
  System_Decimal_o *v84; // x8
  System_Decimal_o *v85; // x0
  System_Decimal_o *v86; // x1
  System_Decimal_o *v87; // x8
  System_Decimal_o *v88; // x0
  __int64 v89; // x1
  long double v90; // q0
  System_Decimal_o *v91; // x0
  const MethodInfo *v92; // x1
  int32_t v93; // w0
  int32_t v94; // w0
  int32_t v95; // w0
  const MethodInfo *v96; // x3
  int64_t v97; // x22
  const MethodInfo *v98; // x5
  const MethodInfo *v99; // x5
  int32_t value[4]; // [xsp+0h] [xbp-A0h]
  int32_t valuea; // [xsp+0h] [xbp-A0h]
  System_Decimal_o v102; // [xsp+10h] [xbp-90h] BYREF
  __int64 v103; // [xsp+28h] [xbp-78h]

  v9 = this;
  v103 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_2077204 & 1) == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8001);
    sub_CB6B1C(&StringLiteral_6917);
    sub_CB6B1C(&StringLiteral_8689);
    sub_CB6B1C(&StringLiteral_6798);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8403);
    byte_2077204 = 1;
  }
  if ( stack != nullptr )
  {
    itemId = stack->fields.itemId;
    if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v5);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.JunkMarketRules$$IsJunk(itemId, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
      return Cordon.Domain.GameWorld$$JunkSalePrice(v9, p, t, stack, v11);
  }
  if ( v9->fields._TesterMode_k__BackingField && v9->fields._TesterTradeMode_k__BackingField )
    return 0;
  v13 = Cordon.Domain.GameWorld$$NpcTradeFaction(this, t, (const MethodInfo *)t);
  v16 = Cordon.Domain.GameWorld$$TradeBlacklistBlocked(v9, p, v13, v14);
  result = 0;
  if ( stack == nullptr || v16 )
    return result;
  if ( Cordon.Domain.GameWorld$$Merchant(nullptr, p, v15) )
    return 0;
  if ( !Cordon.Domain.GameWorld$$IsSaleable(v9, p, stack, 1, v17) )
    return 0;
  if ( stack->fields.loaded > 0 )
    return 0;
  HasInstalled = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.WeaponAddonRules$$HasInstalled(
                                                                              stack,
                                                                              nullptr);
  if ( ((unsigned __int8)HasInstalled & 1) != 0 )
    return 0;
  Catalog = v9->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_64;
  HasInstalled = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( HasInstalled == nullptr )
    goto LABEL_64;
  HasInstalled = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                              HasInstalled,
                                                                              (Il2CppObject *)stack->fields.itemId,
                                                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( p == nullptr )
    goto LABEL_64;
  faction = p->fields.faction;
  v22 = (Cordon_Domain_ItemDef_o *)HasInstalled;
  v23 = Cordon.Domain.GameWorld$$NpcTradeFaction((Cordon_Domain_GameWorld_o *)HasInstalled, t, v20);
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(v9, v24)
    && !Cordon.Domain.ScienceCommerceRules$$Between(faction, v23, v22, nullptr) )
  {
    return 0;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(v9, v25) )
  {
    HasInstalled = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.EconomyRules$$EmergencyVendor(
                                                                                t,
                                                                                nullptr);
    if ( ((unsigned __int8)HasInstalled & 1) != 0 )
      return 0;
    if ( v22 == nullptr )
      goto LABEL_64;
    if ( System.String$$op_Equality(v22->fields.id, (System_String_o *)StringLiteral_8403, nullptr) )
      return 0;
  }
  HasInstalled = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$SellPrice(
                                                                              v9,
                                                                              p,
                                                                              stack,
                                                                              v26);
  if ( (int)HasInstalled < 1 )
    return 0;
  if ( t == nullptr )
LABEL_64:
    sub_CB6D80(HasInstalled);
  v28 = (int)HasInstalled;
  v29 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ReputationTradeStanding(v9, p, t->fields.faction, v27);
  v30 = (int)v29;
  v32 = Cordon.Domain.GameWorld$$TradeSpecialty(v29, t, v22, v31);
  if ( v32 )
  {
    v34 = 112;
    v102.fields.flags = 0;
    v102.fields.hi = 0;
    v102.fields.lo = 0;
    v102.fields.mid = 0;
LABEL_36:
    System.Decimal$$.ctor_27771644(&v102, v34, 0, 0, false, 2u, nullptr);
    v38 = *(long double *)&v102.fields.flags;
    goto LABEL_37;
  }
  v35 = Cordon.Domain.GameWorld$$TradeProfile((Cordon_Domain_GameWorld_o *)v32, t, v33);
  if ( !System.String$$op_Equality(v35, (System_String_o *)StringLiteral_8001, nullptr) )
  {
    v102.fields.flags = 0;
    v102.fields.hi = 0;
    v102.fields.lo = 0;
    v102.fields.mid = 0;
    v34 = 82;
    goto LABEL_36;
  }
  v37 = System.Decimal_TypeInfo;
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v36);
    v37 = System.Decimal_TypeInfo;
  }
  v38 = *(long double *)&v37->static_fields->Zero.fields.ulomidLE;
LABEL_37:
  *(long double *)value = v38;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v38);
  v39 = System.Math$$Max_27420712(-100, v30, nullptr);
  v40 = System.Math$$Min_27420944(300, v39, nullptr);
  v42 = System.Decimal_TypeInfo;
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v41);
  v43 = System.Decimal$$op_Implicit_27783260((System_Decimal_o *)v42, v40, nullptr);
  v45 = v44;
  v102.fields.flags = 0;
  v102.fields.hi = 0;
  v102.fields.lo = 0;
  v102.fields.mid = 0;
  System.Decimal$$.ctor_27771644(&v102, 2, 0, 0, false, 4u, nullptr);
  v47 = System.Decimal$$op_Multiply(v46, v43, v45, *(const MethodInfo **)&v102.fields.flags);
  v49 = System.Decimal$$op_Addition(
          v48,
          *(System_Decimal_o **)value,
          *(System_Decimal_o **)&value[2],
          (const MethodInfo *)v47);
  v50 = t->fields.faction;
  v51 = v49;
  v53 = v52;
  HasInstalled = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                              p->fields.faction,
                                                                              v50,
                                                                              nullptr);
  if ( ((unsigned __int8)HasInstalled & 1) != 0 )
  {
    v102.fields.flags = 0;
    v102.fields.hi = 0;
    v102.fields.lo = 0;
    v102.fields.mid = 0;
    System.Decimal$$.ctor_27771644(&v102, 3, 0, 0, false, 2u, nullptr);
    v55 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
    if ( (_DWORD)v55 == 0 )
      j_il2cpp_runtime_class_init(v54);
    HasInstalled = (System_Collections_Generic_Dictionary_object__object__o *)System.Decimal$$op_Addition(
                                                                                v55,
                                                                                v51,
                                                                                v53,
                                                                                *(const MethodInfo **)&v102.fields.flags);
    v51 = (System_Decimal_o *)HasInstalled;
    v53 = v56;
  }
  if ( v22 == nullptr )
    goto LABEL_64;
  if ( System.String$$op_Equality(v22->fields.kind, (System_String_o *)StringLiteral_8689, nullptr) )
  {
    v102.fields.flags = 0;
    v102.fields.hi = 0;
    v102.fields.lo = 0;
    v102.fields.mid = 0;
    System.Decimal$$.ctor_27771644(&v102, 3, 0, 0, false, 2u, nullptr);
    *(float *)&v59 = Cordon.Domain.GameWorld$$SpecRank(v9, p, (System_String_o *)StringLiteral_6917, 2, v58);
    v60 = *(float *)&v59;
    v61 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
    if ( (_DWORD)v61 == 0 )
      j_il2cpp_runtime_class_init(v59);
    v62 = System.Decimal$$op_Explicit(v61, v60, nullptr);
    v63 = System.Decimal$$op_Multiply(
            *(System_Decimal_o **)&v102.fields.lo,
            *(System_Decimal_o **)&v102.fields.flags,
            *(System_Decimal_o **)&v102.fields.lo,
            (const MethodInfo *)v62);
    v51 = System.Decimal$$op_Addition(v64, v51, v53, (const MethodInfo *)v63);
  }
  valuea = v28;
  v65 = Cordon.Domain.GameWorld$$ReferencePrice(v9, stack, v57);
  v67 = System.Decimal_TypeInfo;
  v68 = v65;
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v66);
  v69 = System.Decimal$$op_Implicit_27783260((System_Decimal_o *)v67, v68, nullptr);
  v71 = v70;
  if ( System.String$$op_Equality(v22->fields.kind, (System_String_o *)StringLiteral_6798, nullptr)
    || System.String$$op_Equality(v22->fields.kind, (System_String_o *)StringLiteral_8689, nullptr) )
  {
    v72 = 76;
    v102.fields.flags = 0;
    v102.fields.hi = 0;
    v102.fields.lo = 0;
    v102.fields.mid = 0;
  }
  else
  {
    v102.fields.flags = 0;
    v102.fields.hi = 0;
    v102.fields.lo = 0;
    v102.fields.mid = 0;
    v72 = 65;
  }
  System.Decimal$$.ctor_27771644(&v102, v72, 0, 0, false, 2u, nullptr);
  v74 = *(const MethodInfo **)&v102.fields.flags;
  v75 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
  if ( (_DWORD)v75 == 0 )
    j_il2cpp_runtime_class_init(v73);
  v76 = System.Decimal$$op_Multiply(v75, v69, v71, v74);
  v79 = v78;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v77 = j_il2cpp_runtime_class_init(v77);
  v80 = (System_Decimal_o *)sub_10D565C(v76, v79, 0, v77);
  v82 = System.Decimal$$op_Explicit_27783464(v80, v81);
  v83 = System.Math$$Max_27420712(1, v82, nullptr);
  v85 = System.Decimal$$op_Implicit_27783260(v84, valuea, nullptr);
  v88 = System.Decimal$$op_Multiply(v87, v85, v86, (const MethodInfo *)v51);
  v91 = (System_Decimal_o *)sub_10D565C(v88, v89, 0, v90);
  v93 = System.Decimal$$op_Explicit_27783464(v91, v92);
  v94 = System.Math$$Min_27420944(v83, v93, nullptr);
  v95 = System.Math$$Max_27420712(1, v94, nullptr);
  v97 = Cordon.Domain.GameWorld$$AdaptiveBuyback(v9, v95, v22, v96);
  if ( !Cordon.Domain.GameWorld$$SaleCoversCost(v9, p, stack, 1, v97, v98) )
    return 0;
  if ( Cordon.Domain.GameWorld$$SaleWithinMargin(v9, p, stack, 1, v97, v99) )
    return v97;
  else
    return 0;
}

