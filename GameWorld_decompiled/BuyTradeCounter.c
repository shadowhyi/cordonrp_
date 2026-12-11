// Function: BuyTradeCounter
// Signature: private Result BuyTradeCounter(Player p, Command c, bool legacy = False) { }
// Resolved:  0x00FDEE38 (via va)
// Source:    RVA 0xFDEE38, Offset 0xFDAE38, VA 0xFDEE38

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BuyTradeCounter(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        bool legacy,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1019_0_o *v9; // x21
  __int64 IsNullOrEmpty; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1019_0_Fields *p_fields; // x20
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x24
  System_Func_TSource__bool__o *v15; // x25
  Il2CppObject *v16; // x0
  Cordon_Domain_FactionBase_o **p_b; // x25
  const MethodInfo *v18; // x2
  Cordon_Domain_BaseFixtureView_o *v19; // x0
  const MethodInfo *v20; // x3
  Cordon_Domain_BaseFixtureView_o *v21; // x24
  const MethodInfo *v22; // x3
  __int64 *v23; // x8
  __int64 *v24; // x9
  System_String_o *v25; // x0
  System_String_o *v26; // x1
  __int64 *v27; // x8
  const MethodInfo *v29; // x3
  System_String_o *v30; // x0
  const MethodInfo *v31; // x3
  const MethodInfo *v32; // x2
  const MethodInfo *v33; // x4
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *appearances; // x24
  System_Func_TSource__bool__o *v37; // x26
  const MethodInfo *v38; // x2
  Cordon_Domain_Command_o *v39; // x8
  System_String_o **p_text; // x9
  System_String_o **p_option; // x8
  System_String_o *v42; // x24
  System_String_o *v43; // x26
  const MethodInfo *v44; // x1
  const MethodInfo *v45; // x2
  Cordon_Domain_FactionBase_o **v46; // x29
  Cordon_Domain_Bag_o *v47; // x25
  const MethodInfo *v48; // x5
  System_Collections_Generic_IEnumerable_TSource__o *v49; // x23
  System_Func_TSource__bool__o *v50; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v51; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x0
  Cordon_Domain_Economy_TradeGroup_o *v53; // x26
  Cordon_Domain_Catalog_o *v54; // x8
  Cordon_Domain_Stack_array *members_k__BackingField; // x9
  Cordon_Domain_Stack_o *v56; // x9
  const MethodInfo *v57; // x1
  System_String_o *faction; // x27
  System_String_o *v59; // x28
  const MethodInfo *v60; // x1
  const MethodInfo *v61; // x4
  int32_t count; // w23
  int32_t price_k__BackingField; // w27
  int32_t v64; // w23
  const MethodInfo *v65; // x4
  __int64 v66; // x28
  const MethodInfo *v67; // x3
  int32_t v68; // w27
  const MethodInfo *v69; // x3
  const MethodInfo *v70; // x4
  Cordon_Domain_Bag_o *v71; // x23
  int32_t v72; // w28
  int32_t v73; // w0
  System_Collections_Generic_List_Stack__o *items; // x1
  System_Collections_Generic_List_Stack__o *v75; // x1
  Cordon_Domain_GameWorld_o *v76; // x0
  const MethodInfo *v77; // x4
  const MethodInfo *v78; // x3
  const MethodInfo *v79; // x1
  const MethodInfo *v80; // x3
  const MethodInfo *v81; // x6
  System_String_o *v82; // x24
  System_String_array *v83; // x25
  System_String_o *v84; // x0
  System_String_o *v85; // x0
  System_String_o *v86; // x0
  const MethodInfo *v87; // x3
  Cordon_Domain_Player_o *v88; // x22
  System_String_array *v89; // x24
  System_String_o *v90; // x0
  System_String_o *v91; // x0
  System_String_o *v92; // x0
  const MethodInfo *v93; // x7
  Cordon_Domain_WorldState_o *v94; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *_9__3; // x25
  __int64 v97; // x0
  __int64 v98; // x0
  Cordon_Domain_Player_o *v99; // x21
  __int64 v100; // x0
  System_String_array *v101; // x22
  __int64 v102; // x0
  System_String_o *v103; // x0
  System_String_o *v104; // x0
  System_String_o *v105; // x0
  const MethodInfo *v106; // x7
  const MethodInfo *v107; // [xsp+0h] [xbp-A0h]
  Cordon_Domain_ItemDef_o *d; // [xsp+8h] [xbp-98h]
  __int64 v109; // [xsp+10h] [xbp-90h]
  System_Nullable_int__o acquisitionCost; // [xsp+18h] [xbp-88h] BYREF
  __int64 *v111; // [xsp+20h] [xbp-80h]
  System_Nullable_bool__o funded; // [xsp+2Ch] [xbp-74h] BYREF
  __int64 v113; // [xsp+30h] [xbp-70h] BYREF
  int32_t amount[2]; // [xsp+38h] [xbp-68h] BYREF

  if ( (byte_20771FA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<AppearanceDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<FactionBase>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<TradeGroup>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TradeGroup>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TradeGroup>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AppearanceDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeGroup, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<int>..ctor());
    sub_CB6B1C(&Method$System.Nullable<bool>..ctor());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1019_0.<BuyTradeCounter>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1019_0.<BuyTradeCounter>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1019_0.<BuyTradeCounter>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1019_0.<BuyTradeCounter>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1019_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_13193);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_13592);
    sub_CB6B1C(&StringLiteral_9495);
    sub_CB6B1C(&StringLiteral_14106);
    sub_CB6B1C(&StringLiteral_1625);
    sub_CB6B1C(&StringLiteral_15289);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_10009);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_15256);
    sub_CB6B1C(&StringLiteral_9498);
    sub_CB6B1C(&StringLiteral_7000);
    sub_CB6B1C(&StringLiteral_9368);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_487);
    sub_CB6B1C(&StringLiteral_652);
    sub_CB6B1C(&StringLiteral_15263);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_14295);
    sub_CB6B1C(&StringLiteral_13983);
    sub_CB6B1C(&StringLiteral_8244);
    sub_CB6B1C(&StringLiteral_10123);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_651);
    sub_CB6B1C(&StringLiteral_11365);
    sub_CB6B1C(&StringLiteral_11658);
    sub_CB6B1C(&StringLiteral_12924);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_12129);
    sub_CB6B1C(&StringLiteral_1628);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_11057);
    sub_CB6B1C(&StringLiteral_14400);
    sub_CB6B1C(&StringLiteral_7729);
    sub_CB6B1C(&StringLiteral_15588);
    sub_CB6B1C(&StringLiteral_14298);
    sub_CB6B1C(&StringLiteral_15258);
    sub_CB6B1C(&StringLiteral_11419);
    sub_CB6B1C(&StringLiteral_14296);
    sub_CB6B1C(&StringLiteral_9279);
    sub_CB6B1C(&StringLiteral_1608);
    byte_20771FA = 1;
  }
  v113 = 0;
  *(_QWORD *)amount = 0;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1019_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1019_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1019_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_121;
  v9->fields.c = c;
  p_fields = &v9->fields;
  sub_CB6AC8(&v9->fields, c);
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields.__4__this, this);
  v9->fields.p = p;
  p_p = &v9->fields.p;
  sub_CB6AC8(&v9->fields.p, p);
  if ( v9->fields.c == nullptr )
    goto LABEL_121;
  IsNullOrEmpty = System.String$$IsNullOrEmpty(v9->fields.c->fields.target, nullptr);
  if ( (IsNullOrEmpty & 1) == 0 )
  {
    if ( p_fields->c == nullptr )
      goto LABEL_121;
    IsNullOrEmpty = (__int64)p_fields->c->fields.target;
    if ( IsNullOrEmpty == 0 )
      goto LABEL_121;
    IsNullOrEmpty = System.String$$StartsWith_26007228(
                      (System_String_o *)IsNullOrEmpty,
                      (System_String_o *)StringLiteral_10123,
                      4,
                      nullptr);
    if ( (IsNullOrEmpty & 1) != 0 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_121;
      factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionBases;
      v15 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v15,
        v9,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1019_0.<BuyTradeCounter>b__0()`,
        0);
      v16 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
              factionBases,
              v15,
              (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<FactionBase>());
      v9->fields.b = (Cordon_Domain_FactionBase_o *)v16;
      p_b = &v9->fields.b;
      sub_CB6AC8(&v9->fields.b, v16);
      if ( v9->fields.b != nullptr )
      {
        v19 = Cordon.Domain.GameWorld$$TradeCounter(this, v9->fields.b->fields.faction, v18);
        if ( *p_b != nullptr )
        {
          v21 = v19;
          if ( Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, *p_p, (*p_b)->fields.faction, v20) )
          {
            v23 = &StringLiteral_7000;
            v24 = &StringLiteral_11365;
LABEL_14:
            v25 = (System_String_o *)*v23;
            v26 = (System_String_o *)*v24;
            return Cordon.Domain.Result$$Fail(v25, v26, nullptr);
          }
          if ( *p_b != nullptr && v21 != nullptr )
          {
            IsNullOrEmpty = Cordon.Domain.GameWorld$$TradeEmbargo(this, *p_p, (*p_b)->fields.faction, v22);
            if ( (IsNullOrEmpty & 1) != 0 )
            {
              v23 = &StringLiteral_7729;
              v24 = &StringLiteral_11658;
              goto LABEL_14;
            }
            if ( *p_p == nullptr || *p_b == nullptr )
              goto LABEL_121;
            v30 = Cordon.Domain.GameWorld$$Relation(this, (*p_p)->fields.faction, (*p_b)->fields.faction, v29);
            IsNullOrEmpty = System.String$$op_Equality(v30, (System_String_o *)StringLiteral_10412, nullptr);
            if ( (IsNullOrEmpty & 1) != 0 )
            {
              v23 = &StringLiteral_9368;
              v24 = &StringLiteral_15289;
              goto LABEL_14;
            }
            if ( *p_b == nullptr )
              goto LABEL_121;
            IsNullOrEmpty = Cordon.Domain.GameWorld$$TradeAudience(
                              (Cordon_Domain_GameWorld_o *)IsNullOrEmpty,
                              *p_p,
                              (*p_b)->fields.faction,
                              v31);
            if ( (IsNullOrEmpty & 1) == 0 )
            {
              v23 = &StringLiteral_6868;
              v24 = &StringLiteral_14296;
              goto LABEL_14;
            }
            if ( *p_b == nullptr )
              goto LABEL_121;
            IsNullOrEmpty = Cordon.Domain.GameWorld$$TradeCounterNpcActive(this, (*p_b)->fields.faction, v32);
            if ( (IsNullOrEmpty & 1) == 0 )
            {
              v23 = &StringLiteral_8244;
              v24 = &StringLiteral_12129;
              goto LABEL_14;
            }
            if ( *p_b == nullptr )
              goto LABEL_121;
            IsNullOrEmpty = Cordon.Domain.GameWorld$$TradeCounterCustomer(this, *p_p, (*p_b)->fields.faction, v21, v33);
            if ( (IsNullOrEmpty & 1) == 0 )
              goto LABEL_41;
            Catalog = this->fields.Catalog;
            if ( Catalog == nullptr )
              goto LABEL_121;
            Content = Catalog->fields.Content;
            if ( Content == nullptr )
              goto LABEL_121;
            appearances = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.appearances;
            v37 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AppearanceDef, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v37,
              v9,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1019_0.<BuyTradeCounter>b__1()`,
              0);
            IsNullOrEmpty = System.Linq.Enumerable$$Any<object>_19928772(
                              appearances,
                              v37,
                              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<AppearanceDef>());
            if ( (IsNullOrEmpty & 1) == 0 )
            {
LABEL_41:
              v23 = &StringLiteral_9310;
              v24 = &StringLiteral_13983;
              goto LABEL_14;
            }
            v39 = p_fields->c;
            if ( legacy )
            {
              if ( v39 == nullptr )
                goto LABEL_121;
              p_text = &v39->fields.text;
              p_option = &v39->fields.option;
            }
            else
            {
              if ( v39 == nullptr )
                goto LABEL_121;
              p_text = &v39->fields.option;
              p_option = &v39->fields.text;
            }
            v42 = *p_text;
            v43 = *p_option;
            IsNullOrEmpty = Cordon.Domain.GameWorld$$PaymentSource(
                              (Cordon_Domain_GameWorld_o *)IsNullOrEmpty,
                              *p_text,
                              v38);
            if ( (IsNullOrEmpty & 1) == 0 )
              goto LABEL_56;
            if ( p_fields->c == nullptr )
              goto LABEL_121;
            if ( (unsigned int)(p_fields->c->fields.count - 1) >= 0x3E8 )
            {
LABEL_56:
              v23 = &StringLiteral_9279;
              v24 = &StringLiteral_11419;
              goto LABEL_14;
            }
            Cordon.Domain.GameWorld$$RefreshMerchantDelivery(this, v44);
            if ( *p_b == nullptr )
              goto LABEL_121;
            v46 = &v9->fields.b;
            IsNullOrEmpty = (__int64)Cordon.Domain.GameWorld$$TradeStock(this, (*p_b)->fields.faction, v45);
            if ( IsNullOrEmpty == 0 )
              goto LABEL_121;
            v109 = IsNullOrEmpty;
            v47 = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)IsNullOrEmpty, nullptr);
            IsNullOrEmpty = System.Int32$$TryParse(v43, &v9->fields.quote, nullptr);
            if ( (IsNullOrEmpty & 1) == 0 || (unsigned int)(v9->fields.quote - 1) >= 0xF4240 )
              goto LABEL_120;
            if ( legacy )
            {
              if ( *v46 == nullptr )
                goto LABEL_121;
              v49 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$TradeGroups(
                                                                           this,
                                                                           v47,
                                                                           true,
                                                                           true,
                                                                           (*v46)->fields.faction,
                                                                           v48);
              v50 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeGroup, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v50,
                v9,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1019_0.<BuyTradeCounter>b__2()`,
                0);
              v51 = System.Linq.Enumerable$$Where<object>(
                      v49,
                      v50,
                      (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TradeGroup>());
              v52 = System.Linq.Enumerable$$Take<object>(
                      v51,
                      2,
                      (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<TradeGroup>());
              IsNullOrEmpty = (__int64)System.Linq.Enumerable$$ToArray<object>(
                                         v52,
                                         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TradeGroup>());
              if ( IsNullOrEmpty == 0 )
                goto LABEL_121;
              if ( *(_DWORD *)(IsNullOrEmpty + 24) != 1 )
              {
                v23 = &StringLiteral_9287;
                v24 = &StringLiteral_13592;
                goto LABEL_14;
              }
              v53 = *(Cordon_Domain_Economy_TradeGroup_o **)(IsNullOrEmpty + 32);
            }
            else
            {
              if ( p_fields->c == nullptr || *v46 == nullptr )
                goto LABEL_121;
              IsNullOrEmpty = (__int64)Cordon.Domain.GameWorld$$ResolveTradeGroup(
                                         this,
                                         v47,
                                         p_fields->c->fields.item,
                                         true,
                                         (*v46)->fields.faction,
                                         v48);
              v53 = (Cordon_Domain_Economy_TradeGroup_o *)IsNullOrEmpty;
            }
            if ( v53 == nullptr )
            {
LABEL_63:
              v23 = &StringLiteral_9854;
              v24 = &StringLiteral_15256;
              goto LABEL_14;
            }
            if ( p_fields->c == nullptr )
              goto LABEL_121;
            if ( v53->fields._count_k__BackingField < p_fields->c->fields.count )
              goto LABEL_63;
            v54 = this->fields.Catalog;
            if ( v54 == nullptr )
              goto LABEL_121;
            members_k__BackingField = v53->fields._members_k__BackingField;
            if ( members_k__BackingField == nullptr )
              goto LABEL_121;
            if ( LODWORD(members_k__BackingField->max_length) == 0 )
              sub_CB6D88(IsNullOrEmpty);
            v56 = members_k__BackingField->m_Items[0];
            if ( v56 == nullptr )
              goto LABEL_121;
            IsNullOrEmpty = (__int64)v54->fields.Items;
            if ( IsNullOrEmpty == 0 )
              goto LABEL_121;
            IsNullOrEmpty = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                       (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                                       (Il2CppObject *)v56->fields.itemId,
                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            d = (Cordon_Domain_ItemDef_o *)IsNullOrEmpty;
            if ( *p_p == nullptr || *v46 == nullptr )
              goto LABEL_121;
            faction = (*p_p)->fields.faction;
            v59 = (*v46)->fields.faction;
            IsNullOrEmpty = Cordon.Domain.GameWorld$$get_TieredEcology(this, v57);
            if ( (IsNullOrEmpty & 1) != 0 )
            {
              IsNullOrEmpty = Cordon.Domain.ScienceCommerceRules$$Between(faction, v59, d, nullptr);
              if ( (IsNullOrEmpty & 1) == 0 )
                return Cordon.Domain.GameWorld$$ScienceCommerceDenied((Cordon_Domain_GameWorld_o *)IsNullOrEmpty, v60);
            }
            if ( d == nullptr )
              goto LABEL_121;
            IsNullOrEmpty = System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_6685, nullptr);
            if ( (IsNullOrEmpty & 1) != 0 )
            {
              if ( p_fields->c == nullptr )
                goto LABEL_121;
              count = p_fields->c->fields.count;
              IsNullOrEmpty = Cordon.Domain.AmmoPackRules$$Size(d, nullptr);
              if ( count % (int)IsNullOrEmpty != 0 )
              {
                v23 = &StringLiteral_9279;
                v24 = &StringLiteral_11057;
                goto LABEL_14;
              }
            }
            if ( p_fields->c == nullptr
              || *v46 == nullptr
              || (price_k__BackingField = v53->fields._price_k__BackingField,
                  v64 = p_fields->c->fields.count,
                  IsNullOrEmpty = Cordon.Domain.GameWorld$$SanctionPrice(
                                    this,
                                    *p_p,
                                    (*v46)->fields.faction,
                                    price_k__BackingField,
                                    v61),
                  p_fields->c == nullptr) )
            {
LABEL_121:
              sub_CB6D80(IsNullOrEmpty);
            }
            v66 = p_fields->c->fields.count * (__int64)(int)IsNullOrEmpty;
            *(_QWORD *)amount = v66;
            if ( (unsigned __int64)(v66 - 1000001) < 0xFFFFFFFFFFF0BDC0LL || v66 != v9->fields.quote )
            {
LABEL_120:
              v23 = &StringLiteral_9287;
              v24 = &StringLiteral_15588;
              goto LABEL_14;
            }
            IsNullOrEmpty = Cordon.Domain.GameWorld$$CanPay(this, *p_p, v42, v66, v65);
            if ( (IsNullOrEmpty & 1) != 0 )
            {
              if ( *v46 == nullptr )
                goto LABEL_121;
              v68 = v64 * price_k__BackingField;
              IsNullOrEmpty = Cordon.Domain.GameWorld$$CanCreditTradeRevenue(this, (*v46)->fields.faction, v68, v67);
              if ( (IsNullOrEmpty & 1) != 0 )
              {
                if ( *v46 == nullptr )
                  goto LABEL_121;
                IsNullOrEmpty = Cordon.Domain.GameWorld$$CanCreditSanction(this, (*v46)->fields.faction, v66 - v68, v69);
                if ( (IsNullOrEmpty & 1) != 0 )
                {
                  if ( *p_p == nullptr )
                    goto LABEL_121;
                  IsNullOrEmpty = (__int64)(*p_p)->fields.bag;
                  if ( IsNullOrEmpty == 0 )
                    goto LABEL_121;
                  IsNullOrEmpty = (__int64)Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)IsNullOrEmpty, nullptr);
                  if ( p_fields->c == nullptr || *v46 == nullptr )
                    goto LABEL_121;
                  v71 = (Cordon_Domain_Bag_o *)IsNullOrEmpty;
                  v72 = p_fields->c->fields.count;
                  v73 = Cordon.Domain.GameWorld$$SanctionPrice(
                          this,
                          *p_p,
                          (*v46)->fields.faction,
                          v53->fields._price_k__BackingField,
                          v70);
                  acquisitionCost = 0;
                  System.Nullable<int>$$.ctor(
                    (System_Nullable_int__o)&acquisitionCost,
                    v73,
                    (const MethodInfo_15E6530 *)Method$System.Nullable<int>..ctor());
                  funded = 0;
                  System.Nullable<bool>$$.ctor(
                    (System_Nullable_bool__o)&funded,
                    false,
                    (const MethodInfo_15E4B90 *)Method$System.Nullable<bool>..ctor());
                  IsNullOrEmpty = Cordon.Domain.GameWorld$$TransferTradeGroup(
                                    this,
                                    v47,
                                    v71,
                                    v53,
                                    v72,
                                    acquisitionCost,
                                    nullptr,
                                    funded,
                                    v107);
                  if ( (IsNullOrEmpty & 1) == 0 )
                    return Cordon.Domain.Result$$Fail(
                             (System_String_o *)StringLiteral_7133,
                             (System_String_o *)StringLiteral_15258,
                             nullptr);
                  if ( v47 == nullptr )
                    goto LABEL_121;
                  items = v47->fields.items;
                  *(_QWORD *)(v109 + 16) = items;
                  sub_CB6AC8(v109 + 16, items);
                  if ( *p_p == nullptr )
                    goto LABEL_121;
                  if ( v71 == nullptr )
                    goto LABEL_121;
                  IsNullOrEmpty = (__int64)(*p_p)->fields.bag;
                  if ( IsNullOrEmpty == 0 )
                    goto LABEL_121;
                  v75 = v71->fields.items;
                  *(_QWORD *)(IsNullOrEmpty + 16) = v75;
                  sub_CB6AC8(IsNullOrEmpty + 16, v75);
                  Cordon.Domain.GameWorld$$DebitPayment(v76, *p_p, v42, amount[0], v77);
                  if ( *v46 == nullptr )
                    goto LABEL_121;
                  Cordon.Domain.GameWorld$$CreditTradeRevenue(this, (*v46)->fields.faction, v68, v78);
                  if ( *v46 == nullptr )
                    goto LABEL_121;
                  if ( amount[0] - v68 >= 1 )
                    Cordon.Domain.GameWorld$$CreditFinanceTreasury(this, (*v46)->fields.faction, amount[0] - v68, v80);
                  Cordon.Domain.GameWorld$$PruneTradeListings(this, v79);
                  if ( p_fields->c == nullptr )
                    goto LABEL_121;
                  Cordon.Domain.GameWorld$$ResourceEvent(
                    this,
                    d->fields.id,
                    7,
                    p_fields->c->fields.count,
                    *(int64_t *)amount,
                    *p_p,
                    v81);
                  if ( *v46 == nullptr )
                    goto LABEL_121;
                  v82 = (*v46)->fields.faction;
                  IsNullOrEmpty = sub_CB6BC4(`string[]_TypeInfo`, 9);
                  if ( IsNullOrEmpty == 0 )
                    goto LABEL_121;
                  v83 = (System_String_array *)IsNullOrEmpty;
                  IsNullOrEmpty = sub_BBE6BC(IsNullOrEmpty, 0, StringLiteral_14298);
                  if ( *p_p == nullptr )
                    goto LABEL_121;
                  sub_BBE6BC(v83, 1, (*p_p)->fields.name);
                  sub_BBE6BC(v83, 2, StringLiteral_487);
                  sub_BBE6BC(v83, 3, d->fields.name);
                  IsNullOrEmpty = sub_BBE6BC(v83, 4, StringLiteral_392);
                  if ( p_fields->c == nullptr )
                    goto LABEL_121;
                  v84 = System.Int32$$ToString((unsigned int)p_fields->c + 80, nullptr);
                  sub_BBE6BC(v83, 5, v84);
                  sub_BBE6BC(v83, 6, StringLiteral_1608);
                  v85 = System.Int64$$ToString((int64_t)amount, nullptr);
                  sub_BBE6BC(v83, 7, v85);
                  sub_BBE6BC(v83, 8, StringLiteral_652);
                  v86 = System.String$$Concat_26014064(v83, nullptr);
                  Cordon.Domain.GameWorld$$FactionHistory(this, v82, v86, v87);
                  v88 = *p_p;
                  IsNullOrEmpty = sub_CB6BC4(`string[]_TypeInfo`, 6);
                  if ( IsNullOrEmpty == 0 )
                    goto LABEL_121;
                  v89 = (System_String_array *)IsNullOrEmpty;
                  sub_BBE6BC(IsNullOrEmpty, 0, d->fields.name);
                  IsNullOrEmpty = sub_BBE6BC(v89, 1, StringLiteral_392);
                  if ( p_fields->c == nullptr )
                    goto LABEL_121;
                  v90 = System.Int32$$ToString((unsigned int)p_fields->c + 80, nullptr);
                  sub_BBE6BC(v89, 2, v90);
                  sub_BBE6BC(v89, 3, StringLiteral_1625);
                  v91 = System.Int64$$ToString((int64_t)amount, nullptr);
                  sub_BBE6BC(v89, 4, v91);
                  sub_BBE6BC(v89, 5, StringLiteral_683);
                  v92 = System.String$$Concat_26014064(v89, nullptr);
                  Cordon.Domain.GameWorld$$TradeNotify(
                    this,
                    v88,
                    (System_String_o *)StringLiteral_9495,
                    (System_String_o *)StringLiteral_14106,
                    v92,
                    (System_String_o *)StringLiteral_9498,
                    true,
                    v93);
                  v94 = this->fields.State;
                  if ( v94 == nullptr )
                    goto LABEL_121;
                  players = (System_Collections_Generic_IEnumerable_TSource__o *)v94->fields.players;
                  _9__3 = (System_Func_TSource__bool__o *)v9->fields.__9__3;
                  if ( _9__3 == nullptr )
                  {
                    _9__3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      _9__3,
                      v9,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1019_0.<BuyTradeCounter>b__3()`,
                      0);
                    v9->fields.__9__3 = (System_Func_Player__bool__o *)_9__3;
                    sub_CB6AC8(&v9->fields.__9__3, _9__3);
                  }
                  IsNullOrEmpty = (__int64)System.Linq.Enumerable$$Where<object>(
                                             players,
                                             _9__3,
                                             (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
                  if ( IsNullOrEmpty == 0 )
                    goto LABEL_121;
                  v97 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, IsNullOrEmpty);
                  v113 = v97;
                  acquisitionCost = 0;
                  v111 = &v113;
                  while ( 1 )
                  {
                    if ( v113 == 0 )
                      sub_CB6D80(v97);
                    v98 = sub_BBEA2C(0, System.Collections.IEnumerator_TypeInfo, v113);
                    if ( (v98 & 1) == 0 )
                      break;
                    if ( v113 == 0 )
                      sub_CB6D80(v98);
                    v99 = (Cordon_Domain_Player_o *)sub_BBEA2C(
                                                      0,
                                                      System.Collections.Generic.IEnumerator<Player>_TypeInfo,
                                                      v113);
                    v100 = sub_CB6BC4(`string[]_TypeInfo`, 6);
                    v101 = (System_String_array *)v100;
                    if ( v100 == 0 )
                      sub_CB6D80(0);
                    sub_BBE6BC(v100, 0, d->fields.name);
                    v102 = sub_BBE6BC(v101, 1, StringLiteral_392);
                    if ( p_fields->c == nullptr )
                      sub_CB6D80(v102);
                    v103 = System.Int32$$ToString((unsigned int)p_fields->c + 80, nullptr);
                    sub_BBE6BC(v101, 2, v103);
                    sub_BBE6BC(v101, 3, StringLiteral_1628);
                    v104 = System.Int64$$ToString((int64_t)amount, nullptr);
                    sub_BBE6BC(v101, 4, v104);
                    sub_BBE6BC(v101, 5, StringLiteral_651);
                    v105 = System.String$$Concat_26014064(v101, nullptr);
                    Cordon.Domain.GameWorld$$TradeNotify(
                      this,
                      v99,
                      (System_String_o *)StringLiteral_9495,
                      (System_String_o *)StringLiteral_14400,
                      v105,
                      (System_String_o *)StringLiteral_9854,
                      true,
                      v106);
                  }
                  sub_BBE624(&acquisitionCost);
                  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15263, nullptr);
                }
              }
            }
            v23 = &StringLiteral_8832;
            v24 = &StringLiteral_12924;
            goto LABEL_14;
          }
        }
      }
      v27 = &StringLiteral_14295;
      goto LABEL_16;
    }
  }
  v27 = &StringLiteral_13193;
LABEL_16:
  v25 = (System_String_o *)StringLiteral_10009;
  v26 = (System_String_o *)*v27;
  return Cordon.Domain.Result$$Fail(v25, v26, nullptr);
}

