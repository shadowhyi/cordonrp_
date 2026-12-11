// Function: TradeStockTransfer
// Signature: private Result TradeStockTransfer(Player p, Command c) { }
// Resolved:  0x00FE1C5C (via va)
// Source:    RVA 0xFE1C5C, Offset 0xFDDC5C, VA 0xFE1C5C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TradeStockTransfer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass845_0_o *v7; // x22
  Cordon_Domain_Bag_o *CanManage; // x0
  Cordon_Domain_Player_o **p_p; // x21
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x2
  char v13; // w24
  __int64 *v14; // x8
  __int64 *v15; // x9
  Cordon_Domain_Bag_o *v17; // x23
  Cordon_Domain_Bag_o *bag; // x25
  Cordon_Domain_Bag_o *v19; // x25
  const MethodInfo *v20; // x5
  Cordon_Domain_Bag_o *v21; // x24
  Cordon_Domain_Economy_TradeGroup_o *v22; // x0
  int32_t v23; // w8
  int32_t *p_count; // x19
  int32_t count; // t1
  Cordon_Domain_Economy_TradeGroup_o *v26; // x26
  Cordon_Domain_Stack_o *Instance; // x0
  Cordon_Domain_Stack_o **p_s; // x26
  const MethodInfo *v29; // x4
  const MethodInfo *v30; // x3
  Cordon_Domain_Stack_o *v31; // x2
  Cordon_Domain_Player_o *v32; // x1
  Cordon_Domain_Stack_o *s; // x27
  System_Func_Stack__bool__o *v34; // x29
  int32_t v35; // w28
  const MethodInfo *v36; // x1
  const MethodInfo *v37; // x6
  System_String_o **v38; // x9
  int32_t v39; // w4
  System_String_o **v40; // x19
  System_String_o *v41; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x27
  System_Func_TSource__bool__o *v45; // x28
  const MethodInfo *v46; // x4
  _BOOL8 v47; // x0
  const MethodInfo *v48; // x1
  System_Collections_Generic_IEnumerable_TSource__o *members_k__BackingField; // x27
  System_Func_TSource__bool__o *v50; // x28
  System_Collections_Generic_List_Stack__o *items; // x1
  System_Collections_Generic_List_Stack__o *v52; // x1
  const MethodInfo *v53; // x1
  const MethodInfo *v54; // x6
  Cordon_Domain_Stack_array *v55; // x8
  Cordon_Domain_Stack_o *v56; // x8
  System_String_o *v57; // x0
  const MethodInfo *v58; // [xsp+0h] [xbp-70h]

  if ( (byte_2077185 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass845_0.<TradeStockTransfer>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass845_0.<TradeStockTransfer>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass845_0.<TradeStockTransfer>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass845_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13839);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_11428);
    sub_CB6B1C(&StringLiteral_12939);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_10076);
    sub_CB6B1C(&StringLiteral_14144);
    sub_CB6B1C(&StringLiteral_12976);
    sub_CB6B1C(&StringLiteral_14334);
    sub_CB6B1C(&StringLiteral_14143);
    sub_CB6B1C(&StringLiteral_11348);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_14014);
    sub_CB6B1C(&StringLiteral_10006);
    sub_CB6B1C(&StringLiteral_9273);
    sub_CB6B1C(&StringLiteral_7984);
    sub_CB6B1C(&StringLiteral_14249);
    sub_CB6B1C(&StringLiteral_11516);
    sub_CB6B1C(&StringLiteral_15257);
    byte_2077185 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass845_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass845_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass845_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_66;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  CanManage = (Cordon_Domain_Bag_o *)Cordon.Domain.GameWorld$$TradeCanManage(this, v7->fields.p, v10);
  if ( ((unsigned __int8)CanManage & 1) == 0 )
    goto LABEL_11;
  if ( *p_p == nullptr )
    goto LABEL_66;
  CanManage = (Cordon_Domain_Bag_o *)Cordon.Domain.GameWorld$$TradeAtStock(this, *p_p, (*p_p)->fields.faction, v11);
  if ( ((unsigned __int8)CanManage & 1) == 0 )
  {
LABEL_11:
    v14 = &StringLiteral_9310;
    v15 = &StringLiteral_14014;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
  }
  if ( c == nullptr )
    goto LABEL_66;
  CanManage = (Cordon_Domain_Bag_o *)System.String$$op_Equality(
                                       c->fields.option,
                                       (System_String_o *)StringLiteral_10006,
                                       nullptr);
  v13 = (char)CanManage;
  if ( ((unsigned __int8)CanManage & 1) == 0 )
  {
    CanManage = (Cordon_Domain_Bag_o *)System.String$$op_Inequality(
                                         c->fields.option,
                                         (System_String_o *)StringLiteral_9273,
                                         nullptr);
    if ( ((unsigned __int8)CanManage & 1) != 0 )
    {
      v14 = &StringLiteral_9057;
      v15 = &StringLiteral_11428;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
    }
  }
  if ( *p_p == nullptr )
LABEL_66:
    sub_CB6D80(CanManage);
  CanManage = Cordon.Domain.GameWorld$$TradeStock(this, (*p_p)->fields.faction, v12);
  v17 = CanManage;
  if ( (v13 & 1) != 0 )
  {
    bag = CanManage;
    if ( !System.String$$IsNullOrEmpty(c->fields.item, nullptr) )
    {
      CanManage = (Cordon_Domain_Bag_o *)c->fields.item;
      if ( CanManage == nullptr )
        goto LABEL_66;
      CanManage = (Cordon_Domain_Bag_o *)System.String$$StartsWith_26007228(
                                           (System_String_o *)CanManage,
                                           (System_String_o *)StringLiteral_10076,
                                           4,
                                           nullptr);
      bag = v17;
      if ( ((unsigned __int8)CanManage & 1) != 0 )
      {
        if ( v17 != nullptr )
        {
          CanManage = Cordon.Domain.Bag$$Copy(v17, nullptr);
          if ( *p_p != nullptr )
          {
            v19 = CanManage;
            CanManage = (*p_p)->fields.bag;
            if ( CanManage != nullptr )
            {
              CanManage = Cordon.Domain.Bag$$Copy(CanManage, nullptr);
              if ( *p_p != nullptr )
              {
                v21 = CanManage;
                v22 = Cordon.Domain.GameWorld$$ResolveTradeGroup(
                        this,
                        v19,
                        c->fields.item,
                        false,
                        (*p_p)->fields.faction,
                        v20);
                if ( v22 == nullptr
                  || (count = c->fields.count, p_count = &c->fields.count, v23 = count, count < 1)
                  || (v26 = v22, v23 > v22->fields._count_k__BackingField) )
                {
                  v14 = &StringLiteral_8396;
                  v15 = &StringLiteral_12976;
                  return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
                }
                members_k__BackingField = (System_Collections_Generic_IEnumerable_TSource__o *)v22->fields._members_k__BackingField;
                v50 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  v50,
                  v7,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass845_0.<TradeStockTransfer>b__2()`,
                  0);
                if ( System.Linq.Enumerable$$Any<object>_19928772(
                       members_k__BackingField,
                       v50,
                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>()) )
                {
LABEL_52:
                  v14 = &StringLiteral_7984;
                  v15 = &StringLiteral_15257;
                  return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
                }
                CanManage = (Cordon_Domain_Bag_o *)Cordon.Domain.GameWorld$$TransferTradeGroup(
                                                     this,
                                                     v19,
                                                     v21,
                                                     v26,
                                                     *p_count,
                                                     0,
                                                     nullptr,
                                                     0,
                                                     v58);
                if ( ((unsigned __int8)CanManage & 1) == 0 )
                {
                  v14 = &StringLiteral_7133;
                  v15 = &StringLiteral_11348;
                  return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
                }
                if ( v19 != nullptr )
                {
                  items = v19->fields.items;
                  v17->fields.items = items;
                  sub_CB6AC8(&v17->fields, items);
                  if ( *p_p != nullptr && v21 != nullptr )
                  {
                    CanManage = (*p_p)->fields.bag;
                    if ( CanManage != nullptr )
                    {
                      v52 = v21->fields.items;
                      CanManage->fields.items = v52;
                      sub_CB6AC8(&CanManage->fields, v52);
                      Cordon.Domain.GameWorld$$PruneTradeListings(this, v53);
                      v55 = v26->fields._members_k__BackingField;
                      if ( v55 != nullptr )
                      {
                        if ( LODWORD(v55->max_length) == 0 )
                          sub_CB6D88(CanManage);
                        v56 = v55->m_Items[0];
                        if ( v56 != nullptr )
                        {
                          Cordon.Domain.GameWorld$$TradeStockAudit(
                            this,
                            *p_p,
                            (System_String_o *)StringLiteral_11516,
                            v56->fields.itemId,
                            *p_count,
                            0,
                            v54);
                          v57 = System.Int32$$ToString((int32_t)p_count, nullptr);
                          v41 = System.String$$Concat((System_String_o *)StringLiteral_14144, v57, nullptr);
                          return Cordon.Domain.Result$$Good(v41, nullptr);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_66;
      }
    }
  }
  else
  {
    if ( *p_p == nullptr )
      goto LABEL_66;
    bag = (*p_p)->fields.bag;
  }
  Instance = Cordon.Domain.Inventory$$FindInstance(bag, c->fields.item, nullptr);
  v7->fields.s = Instance;
  p_s = &v7->fields.s;
  sub_CB6AC8(&v7->fields.s, Instance);
  CanManage = (Cordon_Domain_Bag_o *)Cordon.Domain.Economy.TradeStockPolicy$$Eligible(
                                       this->fields.Catalog,
                                       v7->fields.s,
                                       nullptr);
  if ( ((unsigned __int8)CanManage & 1) == 0 )
    goto LABEL_32;
  v30 = (const MethodInfo *)(unsigned int)c->fields.count;
  if ( (int)v30 < 1 )
    goto LABEL_32;
  v31 = *p_s;
  if ( *p_s == nullptr )
    goto LABEL_66;
  if ( (int)v30 > v31->fields.count )
  {
LABEL_32:
    v14 = &StringLiteral_8396;
    v15 = &StringLiteral_14249;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
  }
  v32 = *p_p;
  if ( (v13 & 1) != 0 )
  {
    if ( v32 == nullptr )
      goto LABEL_66;
    CanManage = (Cordon_Domain_Bag_o *)Cordon.Domain.GameWorld$$ProtectedTradeWithdrawal(
                                         this,
                                         v32->fields.faction,
                                         v31,
                                         v30);
    if ( ((unsigned __int8)CanManage & 1) != 0 )
      goto LABEL_52;
    if ( *p_p == nullptr )
      goto LABEL_66;
    v17 = (*p_p)->fields.bag;
    s = *p_s;
    v34 = nullptr;
    v35 = c->fields.count;
    goto LABEL_38;
  }
  CanManage = (Cordon_Domain_Bag_o *)Cordon.Domain.GameWorld$$IsSaleable(this, v32, v31, (int32_t)v30, v29);
  if ( ((unsigned __int8)CanManage & 1) == 0 )
    goto LABEL_32;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_66;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_66;
  sales = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
  v45 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v45,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass845_0.<TradeStockTransfer>b__0()`,
    0);
  CanManage = (Cordon_Domain_Bag_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       sales,
                                       v45,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>());
  if ( ((unsigned __int8)CanManage & 1) != 0 )
    goto LABEL_32;
  if ( *p_p == nullptr )
    goto LABEL_66;
  v47 = Cordon.Domain.GameWorld$$ScienceCommerce_17209268(
          this,
          (*p_p)->fields.faction,
          (*p_p)->fields.faction,
          *p_s,
          v46);
  if ( v47 )
  {
    s = v7->fields.s;
    v35 = c->fields.count;
    v34 = (System_Func_Stack__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v34,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass845_0.<TradeStockTransfer>b__1()`,
      0);
LABEL_38:
    if ( !Cordon.Domain.GameWorld$$TradeMoveFunded(this, bag, v17, s, v35, v34, 0, 0, v58) )
    {
      v14 = &StringLiteral_7133;
      v15 = &StringLiteral_12939;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
    }
    Cordon.Domain.GameWorld$$PruneTradeListings(this, v36);
    if ( *p_s != nullptr )
    {
      v38 = (System_String_o **)&StringLiteral_11516;
      v39 = c->fields.count;
      if ( (v13 & 1) != 0 )
      {
        v40 = (System_String_o **)&StringLiteral_14143;
      }
      else
      {
        v38 = (System_String_o **)&StringLiteral_14334;
        v40 = (System_String_o **)&StringLiteral_13839;
      }
      Cordon.Domain.GameWorld$$TradeStockAudit(this, *p_p, *v38, (*p_s)->fields.itemId, v39, 0, v37);
      v41 = *v40;
      return Cordon.Domain.Result$$Good(v41, nullptr);
    }
    goto LABEL_66;
  }
  return Cordon.Domain.GameWorld$$ScienceCommerceDenied((Cordon_Domain_GameWorld_o *)v47, v48);
}

