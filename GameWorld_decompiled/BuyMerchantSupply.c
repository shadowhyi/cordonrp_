// Function: BuyMerchantSupply
// Signature: private Result BuyMerchantSupply(Player p, Command c) { }
// Resolved:  0x00FDA5C4 (via va)
// Source:    RVA 0xFDA5C4, Offset 0xFD65C4, VA 0xFDA5C4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BuyMerchantSupply(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x1
  System_Collections_Generic_Dictionary_TKey__TValue__o *valid; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x22
  const MethodInfo *v11; // x4
  const MethodInfo *v12; // x2
  Cordon_Domain_Catalog_o *v14; // x8
  Il2CppObject *v15; // x0
  const MethodInfo *v16; // x3
  System_String_o *v17; // x0
  System_String_o *v18; // x1
  __int64 *v19; // x8
  __int64 *v20; // x9
  Cordon_Domain_Catalog_o *v21; // x8
  Il2CppObject *v22; // x0
  int32_t v23; // w0
  const MethodInfo *v24; // x2
  int32_t v25; // w24
  Cordon_Domain_GameWorld_o *v26; // x0
  const MethodInfo *v27; // x3
  int64_t v28; // x23
  int32_t *p_credit; // x28
  const MethodInfo *v30; // x2
  Cordon_Domain_Bag_o *bag; // x25
  __int64 v32; // x26
  Cordon_Domain_Catalog_o *v33; // x28
  System_String_o *item; // x29
  System_Func_string__o *v35; // x25
  const MethodInfo *v36; // x2
  int32_t v37; // w0
  int entries; // w8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v39; // x28
  __int64 v40; // x27
  Cordon_Domain_Stack_o *v41; // x29
  int32_t count; // w25
  System_Func_Stack__bool__o *v43; // x26
  System_Collections_Generic_List_Stack__o *items; // x1
  System_String_o *v45; // x26
  System_Func_string__o *v46; // x27
  const MethodInfo *v47; // x2
  int32_t v48; // w0
  System_Collections_Generic_Dictionary_TKey__TValue__o *stock; // x25
  Il2CppObject *v50; // x27
  int32_t v51; // w0
  System_String_o *v52; // x1
  const MethodInfo *v53; // x3
  const MethodInfo *v54; // x6
  const MethodInfo *v55; // x4
  System_String_o *v56; // x0
  System_String_o *v57; // x0
  MethodInfo *methoda; // [xsp+0h] [xbp-A0h]
  Cordon_Domain_Bag_o *v59; // [xsp+10h] [xbp-90h]
  Il2CppObject **p_count; // [xsp+20h] [xbp-80h]
  Cordon_Domain_Bag_o *v61; // [xsp+28h] [xbp-78h]
  Cordon_Domain_Bag_o *catalog; // [xsp+30h] [xbp-70h]
  Cordon_Domain_Catalog_o *cataloga; // [xsp+30h] [xbp-70h]
  int32_t value; // [xsp+3Ch] [xbp-64h] BYREF

  if ( (byte_20771C7 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Bag_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<BuyMerchantSupply>b__946_0()`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.ToArray());
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_15595);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_9785);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_14545);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_10443);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_9783);
    sub_CB6B1C(&StringLiteral_7169);
    sub_CB6B1C(&StringLiteral_12961);
    sub_CB6B1C(&StringLiteral_7421);
    sub_CB6B1C(&StringLiteral_15272);
    sub_CB6B1C(&StringLiteral_14919);
    sub_CB6B1C(&StringLiteral_12975);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_13008);
    sub_CB6B1C(&StringLiteral_15264);
    sub_CB6B1C(&StringLiteral_13520);
    sub_CB6B1C(&StringLiteral_13191);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14192);
    byte_20771C7 = 1;
  }
  value = 0;
  if ( !Cordon.Domain.GameWorld$$DepotAccess(this, p, (const MethodInfo *)c) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_14192,
             nullptr);
  Cordon.Domain.GameWorld$$RefreshMerchantDelivery(this, v7);
  State = this->fields.State;
  if ( State == nullptr || c == nullptr )
    goto LABEL_62;
  merchantEconomy = State->fields.merchantEconomy;
  valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$op_Equality(
                                                                     c->fields.option,
                                                                     (System_String_o *)StringLiteral_9783,
                                                                     nullptr);
  if ( ((unsigned __int8)valid & 1) != 0
    || ((unsigned __int8)(valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$op_Equality(
                                                                                             c->fields.option,
                                                                                             (System_String_o *)StringLiteral_9785,
                                                                                             nullptr))
      & 1) != 0 )
  {
    if ( merchantEconomy != nullptr )
      return Cordon.Domain.GameWorld$$SpecialSupplyCommand(this, p, c, merchantEconomy->fields.stock, v11);
LABEL_62:
    sub_CB6D80(valid);
  }
  if ( (unsigned int)(c->fields.count - 101) >= 0xFFFFFF9C )
  {
    valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$ValidSupply(
                                                                       this,
                                                                       c->fields.item,
                                                                       v12);
    if ( ((unsigned __int8)valid & 1) != 0 )
    {
      if ( merchantEconomy == nullptr )
        goto LABEL_62;
      valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.stock;
      if ( valid == nullptr )
        goto LABEL_62;
      valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                                                                         valid,
                                                                         (Il2CppObject *)c->fields.item,
                                                                         &value,
                                                                         (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
      if ( ((unsigned __int8)valid & 1) != 0 )
      {
        v14 = this->fields.Catalog;
        if ( v14 == nullptr )
          goto LABEL_62;
        valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v14->fields.Items;
        if ( valid == nullptr )
          goto LABEL_62;
        v15 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                (System_Collections_Generic_Dictionary_object__object__o *)valid,
                (Il2CppObject *)c->fields.item,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$SpecialSupplyUnit(
                                                                           this,
                                                                           (System_String_o *)StringLiteral_10155,
                                                                           (Cordon_Domain_ItemDef_o *)v15,
                                                                           v16);
        if ( (int)valid >= 1 )
        {
          v17 = (System_String_o *)StringLiteral_9783;
          v18 = (System_String_o *)StringLiteral_13191;
          return Cordon.Domain.Result$$Fail(v17, v18, nullptr);
        }
        v21 = this->fields.Catalog;
        if ( v21 == nullptr )
          goto LABEL_62;
        valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v21->fields.Items;
        if ( valid == nullptr )
          goto LABEL_62;
        v22 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                (System_Collections_Generic_Dictionary_object__object__o *)valid,
                (Il2CppObject *)c->fields.item,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        v23 = Cordon.Domain.AmmoPackRules$$Grant((Cordon_Domain_ItemDef_o *)v22, c->fields.count, nullptr);
        if ( value < v23 )
        {
          v19 = &StringLiteral_9854;
          v20 = &StringLiteral_12975;
          goto LABEL_21;
        }
        v25 = v23;
        v26 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SupplyPrice(this, c->fields.item, v24);
        if ( (unsigned __int64)((int)v26 * (__int64)v25 - 1) >= 0x7FFFFFFF )
        {
          v19 = &StringLiteral_9209;
          v20 = &StringLiteral_14545;
          goto LABEL_21;
        }
        v28 = (int)v26 * (__int64)v25;
        if ( !Cordon.Domain.GameWorld$$QuoteMatches(v26, c->fields.text, (_DWORD)v26 * v25, v27) )
        {
          v19 = &StringLiteral_9287;
          v20 = &StringLiteral_15595;
          goto LABEL_21;
        }
        p_credit = &merchantEconomy->fields.credit;
        if ( merchantEconomy->fields.credit < (int)v28 )
        {
          v19 = &StringLiteral_7421;
          v20 = &StringLiteral_12961;
          goto LABEL_21;
        }
        if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_1, nullptr)
          && System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9854, nullptr) )
        {
          v19 = &StringLiteral_9057;
          v20 = &StringLiteral_13008;
          goto LABEL_21;
        }
        valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$op_Equality(
                                                                           c->fields.option,
                                                                           (System_String_o *)StringLiteral_9854,
                                                                           nullptr);
        if ( ((unsigned __int8)valid & 1) != 0 )
        {
          bag = Cordon.Domain.GameWorld$$TradeStock(this, (System_String_o *)StringLiteral_10155, v30);
        }
        else
        {
          if ( p == nullptr )
            goto LABEL_62;
          bag = p->fields.bag;
        }
        valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$op_Equality(
                                                                           c->fields.option,
                                                                           (System_String_o *)StringLiteral_9854,
                                                                           nullptr);
        if ( ((unsigned __int8)valid & 1) != 0 )
        {
          if ( bag == nullptr )
            goto LABEL_62;
          v59 = bag;
          catalog = Cordon.Domain.Bag$$Copy(bag, nullptr);
          v32 = sub_CB6D70(Cordon.Domain.Bag_TypeInfo);
          Cordon.Domain.Bag$$.ctor((Cordon_Domain_Bag_o *)v32, nullptr);
          if ( v32 == 0 )
            goto LABEL_62;
          *(_QWORD *)(v32 + 24) = 0x3E8461C4000LL;
          v33 = this->fields.Catalog;
          item = c->fields.item;
          v35 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
          System.Func<object>$$.ctor(v35, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
          v37 = Cordon.Domain.GameWorld$$SupplyPrice(this, c->fields.item, v36);
          if ( !Cordon.Domain.Inventory$$Add(
                  (Cordon_Domain_Bag_o *)v32,
                  v33,
                  item,
                  v25,
                  v35,
                  1.0,
                  0,
                  (System_String_o *)StringLiteral_1,
                  v37,
                  nullptr) )
          {
            v19 = &StringLiteral_7133;
            v20 = &StringLiteral_14919;
            goto LABEL_21;
          }
          valid = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)(v32 + 16);
          v61 = (Cordon_Domain_Bag_o *)v32;
          if ( valid == nullptr )
            goto LABEL_62;
          valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.List<object>$$ToArray(
                                                                             (System_Collections_Generic_List_object__o *)valid,
                                                                             (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<Stack>.ToArray());
          if ( valid == nullptr )
            goto LABEL_62;
          entries = (int)valid->fields._entries;
          v39 = valid;
          if ( entries >= 1 )
          {
            v40 = 0;
            p_count = (Il2CppObject **)&valid->fields._count;
            do
            {
              if ( (unsigned int)v40 >= entries )
                sub_CB6D88(valid);
              v41 = (Cordon_Domain_Stack_o *)p_count[v40];
              if ( v41 == nullptr )
                goto LABEL_62;
              count = v41->fields.count;
              v43 = (System_Func_Stack__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v43,
                this,
                `Method$Cordon.Domain.GameWorld.<BuyMerchantSupply>b__946_0()`,
                0);
              valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$TradeMoveFunded(
                                                                                 this,
                                                                                 v61,
                                                                                 catalog,
                                                                                 v41,
                                                                                 count,
                                                                                 v43,
                                                                                 0,
                                                                                 0,
                                                                                 methoda);
              if ( ((unsigned __int8)valid & 1) == 0 )
                goto LABEL_60;
              entries = (int)v39->fields._entries;
            }
            while ( (int)++v40 < entries );
          }
          if ( catalog == nullptr )
            goto LABEL_62;
          items = catalog->fields.items;
          v59->fields.items = items;
          sub_CB6AC8(&v59->fields, items);
          p_credit = &merchantEconomy->fields.credit;
        }
        else
        {
          v45 = c->fields.item;
          cataloga = this->fields.Catalog;
          v46 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
          System.Func<object>$$.ctor(v46, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
          v48 = Cordon.Domain.GameWorld$$SupplyPrice(this, c->fields.item, v47);
          valid = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.Inventory$$Add(
                                                                             bag,
                                                                             cataloga,
                                                                             v45,
                                                                             v25,
                                                                             v46,
                                                                             1.0,
                                                                             0,
                                                                             (System_String_o *)StringLiteral_1,
                                                                             v48,
                                                                             nullptr);
          if ( ((unsigned __int8)valid & 1) == 0 )
          {
LABEL_60:
            v19 = &StringLiteral_7133;
            v20 = &StringLiteral_13520;
            goto LABEL_21;
          }
        }
        stock = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.stock;
        if ( stock == nullptr )
          goto LABEL_62;
        v50 = (Il2CppObject *)c->fields.item;
        v51 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.stock,
                v50,
                (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          stock,
          v50,
          v51 - v25,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
        v52 = (System_String_o *)StringLiteral_10443;
        *p_credit -= v28;
        Cordon.Domain.GameWorld$$AdaptiveFlow(this, v52, v28, v53);
        Cordon.Domain.GameWorld$$ResourceEvent(this, c->fields.item, 4, v25, v28, nullptr, v54);
        if ( (int)v28 >= 300 )
          Cordon.Domain.GameWorld$$CreditCareerService(
            this,
            p,
            (System_String_o *)StringLiteral_7169,
            (System_String_o *)StringLiteral_1,
            v55);
        v56 = System.Int32$$ToString((int32_t)p_credit, nullptr);
        v57 = System.String$$Concat_26013608(
                (System_String_o *)StringLiteral_15264,
                v56,
                (System_String_o *)StringLiteral_626,
                nullptr);
        return Cordon.Domain.Result$$Good(v57, nullptr);
      }
    }
  }
  v19 = &StringLiteral_9854;
  v20 = &StringLiteral_15272;
LABEL_21:
  v17 = (System_String_o *)*v19;
  v18 = (System_String_o *)*v20;
  return Cordon.Domain.Result$$Fail(v17, v18, nullptr);
}

