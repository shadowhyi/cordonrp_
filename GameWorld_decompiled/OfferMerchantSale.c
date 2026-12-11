// Function: OfferMerchantSale
// Signature: private Result OfferMerchantSale(Player p, Command c) { }
// Resolved:  0x00FE7BD8 (via va)
// Source:    RVA 0xFE7BD8, Offset 0xFE3BD8, VA 0xFE7BD8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$OfferMerchantSale(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass951_0_o *v7; // x24
  __int64 Player; // x0
  Cordon_Domain_Player_o **p_p; // x22
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x27
  Cordon_Domain_Player_o *v14; // x21
  _BOOL8 IsMerchantHuman; // x0
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x3
  long double v18; // q0
  System_String_o *option; // x23
  System_IFormatProvider_o *v20; // x0
  const MethodInfo *v21; // x4
  int32_t *p_count; // x20
  int32_t count; // t1
  Cordon_Domain_Stack_o *v24; // x0
  Cordon_Domain_Stack_o **p_s; // x23
  const MethodInfo *v26; // x4
  System_Collections_Generic_List_MerchantSale__o *sales; // x25
  System_Func_TSource__bool__o *v28; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x25
  System_Func_TSource__bool__o *v30; // x26
  const MethodInfo *v31; // x5
  __int64 *v32; // x8
  __int64 *v33; // x9
  System_String_o *v35; // x0
  System_String_o *v36; // x1
  const MethodInfo *v37; // x3
  const MethodInfo *v38; // x5
  Cordon_Domain_Player_o *v39; // x1
  System_Collections_Generic_List_MerchantSale__o *v40; // x24
  Cordon_Domain_MerchantSale_o *v41; // x25
  const MethodInfo *v42; // x1
  System_String_o *id; // x1
  System_String_o *v44; // x1
  System_String_o *instanceId; // x1
  System_String_o *itemId; // x1
  const MethodInfo *v47; // x4
  int32_t v48; // w10
  Cordon_Domain_WorldState_o *v49; // x8
  double time; // d8
  float v51; // s0
  Cordon_Domain_Stack_o *v52; // x1
  const MethodInfo *v53; // x2
  System_String_o *v54; // x0
  Cordon_Domain_Player_o *v55; // x8
  System_String_array *v56; // x22
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_String_o *v58; // x0
  System_String_o *v59; // x0
  System_String_o *v60; // x0
  const MethodInfo *v61; // x7
  System_String_o *v62; // x0
  __int64 v63; // [xsp+0h] [xbp-70h] BYREF
  int32_t v64; // [xsp+Ch] [xbp-64h] BYREF

  if ( (byte_20771CB & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<MerchantSale>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.get_Count());
    sub_CB6B1C(&Cordon.Domain.MerchantSale_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass951_0.<OfferMerchantSale>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass951_0.<OfferMerchantSale>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass951_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_694);
    sub_CB6B1C(&StringLiteral_9496);
    sub_CB6B1C(&StringLiteral_14105);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_9498);
    sub_CB6B1C(&StringLiteral_13143);
    sub_CB6B1C(&StringLiteral_15598);
    sub_CB6B1C(&StringLiteral_698);
    sub_CB6B1C(&StringLiteral_451);
    sub_CB6B1C(&StringLiteral_12623);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_14248);
    sub_CB6B1C(&StringLiteral_4000);
    sub_CB6B1C(&StringLiteral_14222);
    byte_20771CB = 1;
  }
  v64 = 0;
  v63 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass951_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass951_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass951_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_47;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  if ( c == nullptr )
    goto LABEL_47;
  Player = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, c->fields.target, v10);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_47;
  merchantEconomy = State->fields.merchantEconomy;
  v14 = (Cordon_Domain_Player_o *)Player;
  IsMerchantHuman = Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)Player, *p_p, v11);
  if ( !IsMerchantHuman
    || !Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)IsMerchantHuman, v14, v16)
    || v14 == *p_p
    || !Cordon.Domain.GameWorld$$MerchantNear(this, *p_p, v14, 5.0, v17)
    || *p_p == nullptr
    || v14 == nullptr )
  {
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9310,
             (System_String_o *)StringLiteral_14105,
             nullptr);
  }
  option = c->fields.option;
  if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v18);
  v20 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
  if ( !System.Int32$$TryParse_27408628(option, 0, v20, &v64, nullptr) || v64 < 1 || v64 >= 1000001 )
  {
    v32 = &StringLiteral_9209;
    v33 = &StringLiteral_15598;
    goto LABEL_27;
  }
  count = c->fields.count;
  p_count = &c->fields.count;
  v24 = Cordon.Domain.GameWorld$$Saleable(this, v7->fields.p, *((System_String_o **)p_count - 3), count, v21);
  v7->fields.s = v24;
  p_s = &v7->fields.s;
  sub_CB6AC8(&v7->fields.s, v24);
  if ( v7->fields.s == nullptr
    || ((Player = Cordon.Domain.GameWorld$$CanOfferSaleTo(this, *p_p, v14, v7->fields.s, v26)) & 1) == 0 )
  {
LABEL_24:
    v32 = &StringLiteral_8396;
    v33 = &StringLiteral_14248;
LABEL_27:
    v35 = (System_String_o *)*v32;
    v36 = (System_String_o *)*v33;
    return Cordon.Domain.Result$$Fail(v35, v36, nullptr);
  }
  if ( merchantEconomy == nullptr )
    goto LABEL_47;
  sales = merchantEconomy->fields.sales;
  if ( sales == nullptr )
    goto LABEL_47;
  if ( sales->fields._size > 127 )
    goto LABEL_24;
  v28 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v28,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass951_0.<OfferMerchantSale>b__0()`,
    0);
  if ( System.Linq.Enumerable$$Count<object>_19972364(
         (System_Collections_Generic_IEnumerable_TSource__o *)sales,
         v28,
         (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<MerchantSale>()) > 3 )
    goto LABEL_24;
  v29 = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v30,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass951_0.<OfferMerchantSale>b__1()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v29,
         v30,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>()) )
  {
    goto LABEL_24;
  }
  Player = Cordon.Domain.GameWorld$$SaleCoversCost(this, *p_p, *p_s, *p_count, v64, v31);
  v39 = *p_p;
  if ( (Player & 1) == 0 )
  {
    if ( v39 != nullptr )
    {
      v63 = *p_count * (__int64)Cordon.Domain.GameWorld$$TradeCostBasis(this, *p_s, v39->fields.faction, v37);
      v62 = System.Int64$$ToString((int64_t)&v63, nullptr);
      v36 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_12623,
              v62,
              (System_String_o *)StringLiteral_698,
              nullptr);
      v35 = (System_String_o *)StringLiteral_9209;
      return Cordon.Domain.Result$$Fail(v35, v36, nullptr);
    }
    goto LABEL_47;
  }
  if ( !Cordon.Domain.GameWorld$$SaleWithinMargin(this, v39, *p_s, *p_count, v64, v38) )
  {
    v32 = &StringLiteral_9209;
    v33 = &StringLiteral_4000;
    goto LABEL_27;
  }
  v40 = merchantEconomy->fields.sales;
  v41 = (Cordon_Domain_MerchantSale_o *)sub_CB6D70(Cordon.Domain.MerchantSale_TypeInfo);
  Cordon.Domain.MerchantSale$$.ctor(v41, nullptr);
  Player = (__int64)Cordon.Domain.GameWorld$$NextId(this, v42);
  if ( v41 == nullptr )
    goto LABEL_47;
  v41->fields.id = (System_String_o *)Player;
  sub_CB6AC8(&v41->fields, Player);
  if ( *p_p == nullptr )
    goto LABEL_47;
  id = (*p_p)->fields.id;
  v41->fields.seller = id;
  sub_CB6AC8(&v41->fields.seller, id);
  v44 = v14->fields.id;
  v41->fields.buyer = v44;
  sub_CB6AC8(&v41->fields.buyer, v44);
  if ( *p_s == nullptr )
    goto LABEL_47;
  instanceId = (*p_s)->fields.instanceId;
  v41->fields.instance = instanceId;
  sub_CB6AC8(&v41->fields.instance, instanceId);
  if ( *p_s == nullptr )
    goto LABEL_47;
  itemId = (*p_s)->fields.itemId;
  v41->fields.itemId = itemId;
  sub_CB6AC8(&v41->fields.itemId, itemId);
  v48 = v64;
  v49 = this->fields.State;
  v41->fields.count = *p_count;
  v41->fields.price = v48;
  if ( v49 == nullptr )
    goto LABEL_47;
  time = v49->fields.time;
  v51 = Cordon.Domain.GameWorld$$SpecRank(this, *p_p, (System_String_o *)StringLiteral_10155, 1, v47);
  v52 = *p_s;
  v41->fields.expiresAt = time + (float)((float)((float)(v51 * 0.2f) + 1.0) * 120.0);
  v54 = Cordon.Domain.GameWorld$$SaleSignature(this, v52, v53);
  v41->fields.itemSignature = v54;
  sub_CB6AC8(&v41->fields.itemSignature, v54);
  if ( v40 == nullptr )
    goto LABEL_47;
  sub_BBEE88(v40, v41, Method$System.Collections.Generic.List<MerchantSale>.Add());
  Player = sub_CB6BC4(`string[]_TypeInfo`, 8);
  v55 = *p_p;
  if ( *p_p == nullptr
    || (v56 = (System_String_array *)Player, Player == 0)
    || (sub_BBE6BC(Player, 0, v55->fields.name),
        Player = sub_BBE6BC(v56, 1, StringLiteral_1572),
        (Catalog = this->fields.Catalog) == nullptr)
    || *p_s == nullptr
    || (Player = (__int64)Catalog->fields.Items) == 0
    || (Player = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                            (System_Collections_Generic_Dictionary_object__object__o *)Player,
                            (Il2CppObject *)(*p_s)->fields.itemId,
                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == 0 )
  {
LABEL_47:
    sub_CB6D80(Player);
  }
  sub_BBE6BC(v56, 2, *(_QWORD *)(Player + 24));
  sub_BBE6BC(v56, 3, StringLiteral_392);
  v58 = System.Int32$$ToString((int32_t)p_count, nullptr);
  sub_BBE6BC(v56, 4, v58);
  sub_BBE6BC(v56, 5, StringLiteral_451);
  v59 = System.Int32$$ToString((int32_t)&v64, nullptr);
  sub_BBE6BC(v56, 6, v59);
  sub_BBE6BC(v56, 7, StringLiteral_694);
  v60 = System.String$$Concat_26014064(v56, nullptr);
  Cordon.Domain.GameWorld$$TradeNotify(
    this,
    v14,
    (System_String_o *)StringLiteral_9496,
    (System_String_o *)StringLiteral_13143,
    v60,
    (System_String_o *)StringLiteral_9498,
    false,
    v61);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14222, nullptr);
}

