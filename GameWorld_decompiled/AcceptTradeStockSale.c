// Function: AcceptTradeStockSale
// Signature: private Result AcceptTradeStockSale(Player p, string id, string quote = "") { }
// Resolved:  0x00FE2350 (via va)
// Source:    RVA 0xFE2350, Offset 0xFDE350, VA 0xFE2350

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptTradeStockSale(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        System_String_o *quote,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass849_0_o *v9; // x25
  __int64 CanAcceptTradeStockSale; // x0
  const MethodInfo *v11; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_List_object__o *sales; // x21
  System_Predicate_T__o *v15; // x22
  Cordon_Domain_MerchantSale_o *v16; // x27
  const MethodInfo *v17; // x3
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x2
  Cordon_Domain_Player_o *v20; // x24
  const MethodInfo *v21; // x4
  Cordon_Domain_Bag_o *v22; // x22
  Cordon_Domain_GameWorld_o *v23; // x0
  const MethodInfo *v24; // x3
  int32_t v25; // w28
  int32_t v26; // w26
  Cordon_Domain_Bag_o *bag; // x29
  Cordon_Domain_Stack_o *Instance; // x21
  System_Func_Stack__bool__o *v29; // x23
  long double v30; // q0
  __int64 v31; // x25
  bool v32; // w0
  const MethodInfo *v33; // x3
  const MethodInfo *v34; // x3
  Cordon_Domain_WorldState_o *v35; // x8
  Cordon_Domain_MerchantEconomy_o *v36; // x8
  long double v37; // q0
  int32_t price; // w21
  int32_t v39; // w0
  int32_t v40; // w21
  System_String_o *v41; // x0
  const MethodInfo *v42; // x5
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v44; // x25
  __int64 v45; // x1
  __int64 v46; // x1
  Cordon_Domain_Catalog_o *v47; // x8
  __int64 v48; // x1
  __int64 v49; // x1
  __int64 v50; // x1
  __int64 v51; // x1
  System_String_o *v52; // x0
  const MethodInfo *v53; // x7
  Cordon_Domain_Catalog_o *v54; // x8
  __int64 v55; // x24
  __int64 v56; // x1
  __int64 v57; // x1
  __int64 v58; // x1
  __int64 v59; // x1
  System_String_o *v60; // x0
  const MethodInfo *v61; // x7
  System_String_o *faction; // x24
  __int64 v63; // x25
  System_String_o *name; // x1
  __int64 v65; // x1
  Cordon_Domain_Catalog_o *v66; // x8
  __int64 v67; // x1
  __int64 v68; // x1
  __int64 v69; // x1
  __int64 v70; // x1
  System_String_o *v71; // x0
  const MethodInfo *v72; // x3
  __int64 *v74; // x8
  __int64 *v75; // x9
  const MethodInfo *v76; // [xsp+0h] [xbp-A0h]
  int32_t v77; // [xsp+10h] [xbp-90h]
  int32_t count; // [xsp+1Ch] [xbp-84h]
  int32_t v79; // [xsp+28h] [xbp-78h]
  System_Nullable_bool__o funded; // [xsp+34h] [xbp-6Ch] BYREF
  System_Nullable_int__o acquisitionCost; // [xsp+38h] [xbp-68h] BYREF

  if ( (byte_2077189 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<int>..ctor());
    sub_CB6B1C(&Method$System.Nullable<bool>..ctor());
    sub_CB6B1C(&System.Predicate<MerchantSale>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass849_0.<AcceptTradeStockSale>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass849_0.<AcceptTradeStockSale>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass849_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_11692);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_9495);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_4623);
    sub_CB6B1C(&StringLiteral_461);
    sub_CB6B1C(&StringLiteral_9498);
    sub_CB6B1C(&StringLiteral_507);
    sub_CB6B1C(&StringLiteral_426);
    sub_CB6B1C(&StringLiteral_1219);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_10842);
    sub_CB6B1C(&StringLiteral_15266);
    sub_CB6B1C(&StringLiteral_9215);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_11990);
    sub_CB6B1C(&StringLiteral_14817);
    sub_CB6B1C(&StringLiteral_559);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_15259);
    sub_CB6B1C(&StringLiteral_9493);
    byte_2077189 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass849_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass849_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass849_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_67;
  v9->fields.id = id;
  sub_CB6AC8(&v9->fields, id);
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields.__4__this, this);
  Cordon.Domain.GameWorld$$RefreshMerchantDelivery(this, v11);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_67;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_67;
  sales = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.sales;
  v15 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MerchantSale>_TypeInfo);
  CanAcceptTradeStockSale = System.Predicate<object>$$.ctor(
                              v15,
                              v9,
                              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass849_0.<AcceptTradeStockSale>b__0()`,
                              0);
  if ( sales == nullptr )
    goto LABEL_67;
  v16 = (Cordon_Domain_MerchantSale_o *)System.Collections.Generic.List<object>$$Find(
                                          sales,
                                          v15,
                                          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MerchantSale>.Find());
  CanAcceptTradeStockSale = Cordon.Domain.GameWorld$$CanAcceptTradeStockSale(this, p, v16, v17);
  if ( (CanAcceptTradeStockSale & 1) == 0 )
  {
    v74 = &StringLiteral_9493;
    v75 = &StringLiteral_11692;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v74, (System_String_o *)*v75, nullptr);
  }
  if ( v16 == nullptr )
    goto LABEL_67;
  CanAcceptTradeStockSale = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, v16->fields.seller, v18);
  if ( p == nullptr )
    goto LABEL_67;
  v20 = (Cordon_Domain_Player_o *)CanAcceptTradeStockSale;
  CanAcceptTradeStockSale = (__int64)Cordon.Domain.GameWorld$$TradeStock(this, p->fields.faction, v19);
  if ( v20 == nullptr )
    goto LABEL_67;
  v22 = (Cordon_Domain_Bag_o *)CanAcceptTradeStockSale;
  v23 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SanctionPrice(
                                       this,
                                       p,
                                       v20->fields.faction,
                                       v16->fields.price,
                                       v21);
  v25 = (int)v23;
  v26 = (_DWORD)v23 - v16->fields.price;
  if ( v26 >= 1
    && ((unsigned __int8)(v23 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                               quote,
                                                               (System_String_o *)StringLiteral_1,
                                                               nullptr))
      & 1) != 0
    || !Cordon.Domain.GameWorld$$QuoteMatches(v23, quote, v25, v24) )
  {
    v74 = &StringLiteral_9287;
    v75 = &StringLiteral_4623;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v74, (System_String_o *)*v75, nullptr);
  }
  bag = v20->fields.bag;
  Instance = Cordon.Domain.Inventory$$FindInstance(bag, v16->fields.instance, nullptr);
  count = v16->fields.count;
  v29 = (System_Func_Stack__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v29,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass849_0.<AcceptTradeStockSale>b__1()`,
    0);
  v31 = v16->fields.count;
  v79 = (_DWORD)v16 + 56;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v30);
  acquisitionCost = 0;
  System.Nullable<int>$$.ctor(
    (System_Nullable_int__o)&acquisitionCost,
    (v31 + v25 - 1) / v31,
    (const MethodInfo_15E6530 *)Method$System.Nullable<int>..ctor());
  v32 = System.String$$op_Inequality(p->fields.faction, (System_String_o *)StringLiteral_10155, nullptr);
  funded = 0;
  System.Nullable<bool>$$.ctor(
    (System_Nullable_bool__o)&funded,
    v32,
    (const MethodInfo_15E4B90 *)Method$System.Nullable<bool>..ctor());
  if ( Cordon.Domain.GameWorld$$TradeMoveFunded(this, bag, v22, Instance, count, v29, acquisitionCost, funded, v76) )
  {
    Cordon.Domain.GameWorld$$CreditTradeAccount(this, p->fields.faction, -v25, v33);
    v77 = (_DWORD)v16 + 60;
    v20->fields.money += v16->fields.price;
    if ( v26 >= 1 )
      Cordon.Domain.GameWorld$$CreditFinanceTreasury(this, v20->fields.faction, v26, v34);
    v35 = this->fields.State;
    if ( v35 != nullptr )
    {
      v36 = v35->fields.merchantEconomy;
      if ( v36 != nullptr )
      {
        CanAcceptTradeStockSale = (__int64)v36->fields.sales;
        if ( CanAcceptTradeStockSale != 0 )
        {
          System.Collections.Generic.List<object>$$Remove(
            (System_Collections_Generic_List_object__o *)CanAcceptTradeStockSale,
            (Il2CppObject *)v16,
            (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<MerchantSale>.Remove());
          price = v16->fields.price;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v37);
          v39 = System.Math$$Min_27420944(50, price / 500, nullptr);
          v40 = System.Math$$Max_27420712(5, v39, nullptr);
          v41 = System.String$$Concat_26013608(
                  v20->fields.id,
                  (System_String_o *)StringLiteral_10842,
                  v16->fields.itemId,
                  nullptr);
          Cordon.Domain.GameWorld$$ProfessionalXp(this, p, v40, (System_String_o *)StringLiteral_9215, v41, v42);
          CanAcceptTradeStockSale = sub_CB6BC4(`string[]_TypeInfo`, 8);
          Catalog = this->fields.Catalog;
          if ( Catalog != nullptr )
          {
            v44 = CanAcceptTradeStockSale;
            CanAcceptTradeStockSale = (__int64)Catalog->fields.Factions;
            if ( CanAcceptTradeStockSale != 0 )
            {
              CanAcceptTradeStockSale = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                   (System_Collections_Generic_Dictionary_object__object__o *)CanAcceptTradeStockSale,
                                                   (Il2CppObject *)p->fields.faction,
                                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
              if ( CanAcceptTradeStockSale != 0 && v44 != 0 )
              {
                if ( *(_DWORD *)(v44 + 24) == 0 )
                  goto LABEL_68;
                v45 = *(_QWORD *)(CanAcceptTradeStockSale + 24);
                *(_QWORD *)(v44 + 32) = v45;
                sub_CB6AC8(v44 + 32, v45);
                if ( (*(_DWORD *)(v44 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_68;
                v46 = StringLiteral_426;
                *(_QWORD *)(v44 + 40) = StringLiteral_426;
                sub_CB6AC8(v44 + 40, v46);
                v47 = this->fields.Catalog;
                if ( v47 != nullptr )
                {
                  CanAcceptTradeStockSale = (__int64)v47->fields.Items;
                  if ( CanAcceptTradeStockSale != 0 )
                  {
                    CanAcceptTradeStockSale = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                         (System_Collections_Generic_Dictionary_object__object__o *)CanAcceptTradeStockSale,
                                                         (Il2CppObject *)v16->fields.itemId,
                                                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                    if ( CanAcceptTradeStockSale != 0 )
                    {
                      if ( *(_DWORD *)(v44 + 24) <= 2u )
                        goto LABEL_68;
                      v48 = *(_QWORD *)(CanAcceptTradeStockSale + 24);
                      *(_QWORD *)(v44 + 48) = v48;
                      sub_CB6AC8(v44 + 48, v48);
                      if ( (*(_DWORD *)(v44 + 24) & 0xFFFFFFFC) == 0 )
                        goto LABEL_68;
                      v49 = StringLiteral_392;
                      *(_QWORD *)(v44 + 56) = StringLiteral_392;
                      sub_CB6AC8(v44 + 56, v49);
                      CanAcceptTradeStockSale = (__int64)System.Int32$$ToString(v79, nullptr);
                      if ( *(_DWORD *)(v44 + 24) <= 4u )
                        goto LABEL_68;
                      *(_QWORD *)(v44 + 64) = CanAcceptTradeStockSale;
                      sub_CB6AC8(v44 + 64, CanAcceptTradeStockSale);
                      if ( *(_DWORD *)(v44 + 24) <= 5u )
                        goto LABEL_68;
                      v50 = StringLiteral_1219;
                      *(_QWORD *)(v44 + 72) = StringLiteral_1219;
                      sub_CB6AC8(v44 + 72, v50);
                      CanAcceptTradeStockSale = (__int64)System.Int32$$ToString(v77, nullptr);
                      if ( *(_DWORD *)(v44 + 24) <= 6u )
                        goto LABEL_68;
                      *(_QWORD *)(v44 + 80) = CanAcceptTradeStockSale;
                      sub_CB6AC8(v44 + 80, CanAcceptTradeStockSale);
                      if ( (*(_DWORD *)(v44 + 24) & 0xFFFFFFF8) == 0 )
                        goto LABEL_68;
                      v51 = StringLiteral_683;
                      *(_QWORD *)(v44 + 88) = StringLiteral_683;
                      sub_CB6AC8(v44 + 88, v51);
                      v52 = System.String$$Concat_26014064((System_String_array *)v44, nullptr);
                      Cordon.Domain.GameWorld$$TradeNotify(
                        this,
                        v20,
                        (System_String_o *)StringLiteral_9495,
                        (System_String_o *)StringLiteral_14817,
                        v52,
                        (System_String_o *)StringLiteral_9498,
                        true,
                        v53);
                      CanAcceptTradeStockSale = sub_CB6BC4(`string[]_TypeInfo`, 6);
                      v54 = this->fields.Catalog;
                      if ( v54 != nullptr )
                      {
                        v55 = CanAcceptTradeStockSale;
                        CanAcceptTradeStockSale = (__int64)v54->fields.Items;
                        if ( CanAcceptTradeStockSale != 0 )
                        {
                          CanAcceptTradeStockSale = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                               (System_Collections_Generic_Dictionary_object__object__o *)CanAcceptTradeStockSale,
                                                               (Il2CppObject *)v16->fields.itemId,
                                                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                          if ( CanAcceptTradeStockSale != 0 && v55 != 0 )
                          {
                            if ( *(_DWORD *)(v55 + 24) == 0 )
                              goto LABEL_68;
                            v56 = *(_QWORD *)(CanAcceptTradeStockSale + 24);
                            *(_QWORD *)(v55 + 32) = v56;
                            sub_CB6AC8(v55 + 32, v56);
                            if ( (*(_DWORD *)(v55 + 24) & 0xFFFFFFFE) == 0 )
                              goto LABEL_68;
                            v57 = StringLiteral_392;
                            *(_QWORD *)(v55 + 40) = StringLiteral_392;
                            sub_CB6AC8(v55 + 40, v57);
                            CanAcceptTradeStockSale = (__int64)System.Int32$$ToString(v79, nullptr);
                            if ( *(_DWORD *)(v55 + 24) <= 2u )
                              goto LABEL_68;
                            *(_QWORD *)(v55 + 48) = CanAcceptTradeStockSale;
                            sub_CB6AC8(v55 + 48, CanAcceptTradeStockSale);
                            if ( (*(_DWORD *)(v55 + 24) & 0xFFFFFFFC) == 0 )
                              goto LABEL_68;
                            v58 = StringLiteral_559;
                            *(_QWORD *)(v55 + 56) = StringLiteral_559;
                            sub_CB6AC8(v55 + 56, v58);
                            CanAcceptTradeStockSale = (__int64)System.Int32$$ToString(v77, nullptr);
                            if ( *(_DWORD *)(v55 + 24) <= 4u )
                              goto LABEL_68;
                            *(_QWORD *)(v55 + 64) = CanAcceptTradeStockSale;
                            sub_CB6AC8(v55 + 64, CanAcceptTradeStockSale);
                            if ( *(_DWORD *)(v55 + 24) <= 5u )
                              goto LABEL_68;
                            v59 = StringLiteral_683;
                            *(_QWORD *)(v55 + 72) = StringLiteral_683;
                            sub_CB6AC8(v55 + 72, v59);
                            v60 = System.String$$Concat_26014064((System_String_array *)v55, nullptr);
                            Cordon.Domain.GameWorld$$TradeNotify(
                              this,
                              p,
                              (System_String_o *)StringLiteral_9495,
                              (System_String_o *)StringLiteral_11990,
                              v60,
                              (System_String_o *)StringLiteral_9854,
                              true,
                              v61);
                            faction = p->fields.faction;
                            CanAcceptTradeStockSale = sub_CB6BC4(`string[]_TypeInfo`, 8);
                            if ( CanAcceptTradeStockSale != 0 )
                            {
                              v63 = CanAcceptTradeStockSale;
                              if ( *(_DWORD *)(CanAcceptTradeStockSale + 24) == 0 )
                                goto LABEL_68;
                              name = p->fields.name;
                              *(_QWORD *)(CanAcceptTradeStockSale + 32) = name;
                              sub_CB6AC8(CanAcceptTradeStockSale + 32, name);
                              if ( (*(_DWORD *)(v63 + 24) & 0xFFFFFFFE) == 0 )
                                goto LABEL_68;
                              v65 = StringLiteral_461;
                              *(_QWORD *)(v63 + 40) = StringLiteral_461;
                              sub_CB6AC8(v63 + 40, v65);
                              v66 = this->fields.Catalog;
                              if ( v66 != nullptr )
                              {
                                CanAcceptTradeStockSale = (__int64)v66->fields.Items;
                                if ( CanAcceptTradeStockSale != 0 )
                                {
                                  CanAcceptTradeStockSale = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                       (System_Collections_Generic_Dictionary_object__object__o *)CanAcceptTradeStockSale,
                                                                       (Il2CppObject *)v16->fields.itemId,
                                                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                                  if ( CanAcceptTradeStockSale != 0 )
                                  {
                                    if ( *(_DWORD *)(v63 + 24) > 2u )
                                    {
                                      v67 = *(_QWORD *)(CanAcceptTradeStockSale + 24);
                                      *(_QWORD *)(v63 + 48) = v67;
                                      sub_CB6AC8(v63 + 48, v67);
                                      if ( (*(_DWORD *)(v63 + 24) & 0xFFFFFFFC) != 0 )
                                      {
                                        v68 = StringLiteral_392;
                                        *(_QWORD *)(v63 + 56) = StringLiteral_392;
                                        sub_CB6AC8(v63 + 56, v68);
                                        CanAcceptTradeStockSale = (__int64)System.Int32$$ToString(v79, nullptr);
                                        if ( *(_DWORD *)(v63 + 24) > 4u )
                                        {
                                          *(_QWORD *)(v63 + 64) = CanAcceptTradeStockSale;
                                          sub_CB6AC8(v63 + 64, CanAcceptTradeStockSale);
                                          if ( *(_DWORD *)(v63 + 24) > 5u )
                                          {
                                            v69 = StringLiteral_507;
                                            *(_QWORD *)(v63 + 72) = StringLiteral_507;
                                            sub_CB6AC8(v63 + 72, v69);
                                            CanAcceptTradeStockSale = (__int64)System.Int32$$ToString(v77, nullptr);
                                            if ( *(_DWORD *)(v63 + 24) > 6u )
                                            {
                                              *(_QWORD *)(v63 + 80) = CanAcceptTradeStockSale;
                                              sub_CB6AC8(v63 + 80, CanAcceptTradeStockSale);
                                              if ( (*(_DWORD *)(v63 + 24) & 0xFFFFFFF8) != 0 )
                                              {
                                                v70 = StringLiteral_683;
                                                *(_QWORD *)(v63 + 88) = StringLiteral_683;
                                                sub_CB6AC8(v63 + 88, v70);
                                                v71 = System.String$$Concat_26014064(
                                                        (System_String_array *)v63,
                                                        nullptr);
                                                Cordon.Domain.GameWorld$$FactionHistory(this, faction, v71, v72);
                                                return Cordon.Domain.Result$$Good(
                                                         (System_String_o *)StringLiteral_15266,
                                                         nullptr);
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_68:
                                    sub_CB6D88(CanAcceptTradeStockSale);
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
      }
    }
LABEL_67:
    sub_CB6D80(CanAcceptTradeStockSale);
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_7133,
           (System_String_o *)StringLiteral_15259,
           nullptr);
}

