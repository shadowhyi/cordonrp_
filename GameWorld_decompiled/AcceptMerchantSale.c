// Function: AcceptMerchantSale
// Signature: private Result AcceptMerchantSale(Player p, string id, string quote = "", string payment = "") { }
// Resolved:  0x00FE8358 (via va)
// Source:    RVA 0xFE8358, Offset 0xFE4358, VA 0xFE8358

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptMerchantSale(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        System_String_o *quote,
        System_String_o *payment,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass952_0_o *v11; // x22
  __int64 Items; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x29
  System_Collections_Generic_List_object__o *sales; // x21
  System_Predicate_T__o *v16; // x24
  __int64 v17; // x21
  const MethodInfo *v18; // x2
  Cordon_Domain_WorldState_o *v19; // x8
  Cordon_Domain_Player_o *Player; // x25
  const MethodInfo *v21; // x4
  Cordon_Domain_Stack_o *v22; // x0
  const MethodInfo *v23; // x4
  Cordon_Domain_Stack_o *v24; // x27
  const MethodInfo *v25; // x2
  System_String_o *v26; // x24
  System_String_o *v27; // x0
  const MethodInfo *v28; // x3
  __int64 *v29; // x8
  __int64 *v30; // x9
  bool v32; // w0
  const MethodInfo *v33; // x5
  int32_t *v34; // x24
  const MethodInfo *v35; // x5
  const MethodInfo *v36; // x4
  Cordon_Domain_GameWorld_o *v37; // x0
  const MethodInfo *v38; // x3
  int32_t v39; // w27
  int32_t v40; // w28
  const MethodInfo *v41; // x4
  char v42; // w26
  const MethodInfo *v43; // x3
  long double v44; // q0
  __int64 v45; // x26
  _BOOL8 v46; // x0
  const MethodInfo *v47; // x4
  const MethodInfo *v48; // x3
  const MethodInfo *v49; // x6
  const MethodInfo *v50; // x4
  long double v51; // q0
  int v52; // w23
  int32_t v53; // w0
  int32_t v54; // w23
  System_String_o *v55; // x0
  const MethodInfo *v56; // x5
  System_String_array *v57; // x23
  Cordon_Domain_Catalog_o *v58; // x8
  System_String_o *v59; // x0
  System_String_o *v60; // x0
  System_String_o *v61; // x0
  const MethodInfo *v62; // x7
  System_String_array *v63; // x23
  Cordon_Domain_Catalog_o *v64; // x8
  System_String_o *v65; // x0
  System_String_o *v66; // x0
  System_String_o *v67; // x0
  const MethodInfo *v68; // x7
  char v69; // [xsp+4h] [xbp-9Ch]
  System_Func_string__o *nextId; // [xsp+8h] [xbp-98h]
  int32_t count; // [xsp+14h] [xbp-8Ch]
  System_String_o *instance; // [xsp+18h] [xbp-88h]
  Cordon_Domain_Catalog_o *Catalog; // [xsp+20h] [xbp-80h]
  Cordon_Domain_Bag_o *bag; // [xsp+28h] [xbp-78h]
  Cordon_Domain_Bag_o *v75; // [xsp+30h] [xbp-70h]
  System_Nullable_int__o v76; // [xsp+38h] [xbp-68h] BYREF

  if ( (byte_20771CC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<int>..ctor());
    sub_CB6B1C(&System.Predicate<MerchantSale>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass952_0.<AcceptMerchantSale>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass952_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_9495);
    sub_CB6B1C(&StringLiteral_14106);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_14217);
    sub_CB6B1C(&StringLiteral_4623);
    sub_CB6B1C(&StringLiteral_15590);
    sub_CB6B1C(&StringLiteral_12969);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_9498);
    sub_CB6B1C(&StringLiteral_451);
    sub_CB6B1C(&StringLiteral_4844);
    sub_CB6B1C(&StringLiteral_14142);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_13078);
    sub_CB6B1C(&StringLiteral_9031);
    sub_CB6B1C(&StringLiteral_14816);
    sub_CB6B1C(&StringLiteral_1219);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_10842);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_7175);
    sub_CB6B1C(&StringLiteral_14817);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14814);
    sub_CB6B1C(&StringLiteral_9493);
    sub_CB6B1C(&StringLiteral_14402);
    byte_20771CC = 1;
  }
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass952_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass952_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass952_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_58;
  v11->fields.id = id;
  sub_CB6AC8(&v11->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_58;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_58;
  sales = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.sales;
  v16 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MerchantSale>_TypeInfo);
  Items = System.Predicate<object>$$.ctor(
            v16,
            v11,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass952_0.<AcceptMerchantSale>b__0()`,
            0);
  if ( sales == nullptr )
    goto LABEL_58;
  Items = (__int64)System.Collections.Generic.List<object>$$Find(
                     sales,
                     v16,
                     (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MerchantSale>.Find());
  if ( Items != 0 )
  {
    if ( p == nullptr )
      goto LABEL_58;
    v17 = Items;
    Items = System.String$$op_Inequality(*(System_String_o **)(Items + 32), p->fields.id, nullptr);
    if ( (Items & 1) == 0 )
    {
      v19 = this->fields.State;
      if ( v19 == nullptr )
        goto LABEL_58;
      if ( *(double *)(v17 + 64) > v19->fields.time )
      {
        Player = Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)(v17 + 24), v18);
        v22 = Cordon.Domain.GameWorld$$Saleable(
                this,
                Player,
                *(System_String_o **)(v17 + 40),
                *(_DWORD *)(v17 + 56),
                v21);
        if ( v22 == nullptr
          || (v24 = v22, !Cordon.Domain.GameWorld$$CanOfferSaleTo(this, Player, p, v22, v23))
          || System.String$$op_Inequality(v24->fields.itemId, *(System_String_o **)(v17 + 48), nullptr)
          || (v26 = *(System_String_o **)(v17 + 72),
              v27 = Cordon.Domain.GameWorld$$SaleSignature(this, v24, v25),
              System.String$$op_Inequality(v26, v27, nullptr))
          || (v32 = Cordon.Domain.GameWorld$$MerchantNear(this, p, Player, 5.0, v28), Player == nullptr)
          || !v32 )
        {
          v29 = &StringLiteral_9310;
          v30 = &StringLiteral_14816;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
        }
        v34 = (int32_t *)(v17 + 60);
        if ( !Cordon.Domain.GameWorld$$SaleCoversCost(this, Player, v24, *(_DWORD *)(v17 + 56), *(int *)(v17 + 60), v33) )
        {
          v29 = &StringLiteral_9209;
          v30 = &StringLiteral_15590;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
        }
        if ( !Cordon.Domain.GameWorld$$SaleWithinMargin(this, Player, v24, *(_DWORD *)(v17 + 56), *v34, v35) )
        {
          v29 = &StringLiteral_9209;
          v30 = &StringLiteral_4844;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
        }
        v37 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SanctionPrice(
                                             this,
                                             p,
                                             Player->fields.faction,
                                             *v34,
                                             v36);
        v39 = (int)v37;
        v40 = (_DWORD)v37 - *v34;
        if ( v40 <= 0 )
        {
          v37 = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                               quote,
                                               (System_String_o *)StringLiteral_1,
                                               nullptr);
          if ( ((unsigned __int8)v37 & 1) == 0 )
            goto LABEL_31;
        }
        if ( !Cordon.Domain.GameWorld$$QuoteMatches(v37, quote, v39, v38) )
        {
LABEL_28:
          v29 = &StringLiteral_9287;
          v30 = &StringLiteral_4623;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
        }
        if ( v40 >= 1 )
        {
          if ( System.String$$op_Equality(quote, (System_String_o *)StringLiteral_1, nullptr) )
            goto LABEL_28;
          v42 = 0;
        }
        else
        {
LABEL_31:
          v42 = 1;
        }
        if ( !Cordon.Domain.GameWorld$$CanPay(this, p, payment, v39, v41)
          || Player->fields.money > 10000000 - *v34
          || !Cordon.Domain.GameWorld$$CanCreditSanction(this, Player->fields.faction, v40, v43) )
        {
          v29 = &StringLiteral_8832;
          v30 = &StringLiteral_12969;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
        }
        v69 = v42;
        bag = p->fields.bag;
        v75 = Player->fields.bag;
        instance = *(System_String_o **)(v17 + 40);
        Catalog = this->fields.Catalog;
        count = *(_DWORD *)(v17 + 56);
        nextId = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
        System.Func<object>$$.ctor(nextId, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
        v45 = *(int *)(v17 + 56);
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v44);
        v76 = 0;
        System.Nullable<int>$$.ctor(
          (System_Nullable_int__o)&v76,
          (v45 + v39 - 1) / v45,
          (const MethodInfo_15E6530 *)Method$System.Nullable<int>..ctor());
        v46 = Cordon.Domain.Inventory$$Transfer(v75, bag, Catalog, instance, count, nextId, v76, nullptr);
        if ( v46 )
        {
          Cordon.Domain.GameWorld$$DebitPayment((Cordon_Domain_GameWorld_o *)v46, p, payment, v39, v47);
          Player->fields.money += *v34;
          if ( (v69 & 1) == 0 )
            Cordon.Domain.GameWorld$$CreditFinanceTreasury(this, Player->fields.faction, v40, v48);
          Items = (__int64)merchantEconomy->fields.sales;
          if ( Items != 0 )
          {
            System.Collections.Generic.List<object>$$Remove(
              (System_Collections_Generic_List_object__o *)Items,
              (Il2CppObject *)v17,
              (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<MerchantSale>.Remove());
            Cordon.Domain.GameWorld$$ResourceEvent(
              this,
              *(System_String_o **)(v17 + 48),
              7,
              *(int *)(v17 + 56),
              v39,
              p,
              v49);
            v52 = *(_DWORD *)(v17 + 60);
            if ( v52 >= 300 )
            {
              Cordon.Domain.GameWorld$$CreditCareerService(
                this,
                Player,
                (System_String_o *)StringLiteral_7175,
                p->fields.id,
                v50);
              v52 = *v34;
            }
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v51);
            v53 = System.Math$$Min_27420944(50, v52 / 500, nullptr);
            v54 = System.Math$$Max_27420712(5, v53, nullptr);
            v55 = System.String$$Concat_26013608(
                    p->fields.id,
                    (System_String_o *)StringLiteral_10842,
                    *(System_String_o **)(v17 + 48),
                    nullptr);
            Cordon.Domain.GameWorld$$ProfessionalXp(this, Player, v54, (System_String_o *)StringLiteral_9493, v55, v56);
            Items = sub_CB6BC4(`string[]_TypeInfo`, 7);
            if ( Items != 0 )
            {
              v57 = (System_String_array *)Items;
              Items = sub_BBE6BC(Items, 0, StringLiteral_14402);
              v58 = this->fields.Catalog;
              if ( v58 != nullptr )
              {
                Items = (__int64)v58->fields.Items;
                if ( Items != 0 )
                {
                  Items = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                     (System_Collections_Generic_Dictionary_object__object__o *)Items,
                                     *(Il2CppObject **)(v17 + 48),
                                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                  if ( Items != 0 )
                  {
                    sub_BBE6BC(v57, 1, *(_QWORD *)(Items + 24));
                    sub_BBE6BC(v57, 2, StringLiteral_392);
                    v59 = System.Int32$$ToString((int)v17 + 56, nullptr);
                    sub_BBE6BC(v57, 3, v59);
                    sub_BBE6BC(v57, 4, StringLiteral_1219);
                    v60 = System.Int32$$ToString((int)v17 + 60, nullptr);
                    sub_BBE6BC(v57, 5, v60);
                    sub_BBE6BC(v57, 6, StringLiteral_683);
                    v61 = System.String$$Concat_26014064(v57, nullptr);
                    Cordon.Domain.GameWorld$$TradeNotify(
                      this,
                      Player,
                      (System_String_o *)StringLiteral_9495,
                      (System_String_o *)StringLiteral_14817,
                      v61,
                      (System_String_o *)StringLiteral_9498,
                      true,
                      v62);
                    Items = sub_CB6BC4(`string[]_TypeInfo`, 7);
                    if ( Items != 0 )
                    {
                      v63 = (System_String_array *)Items;
                      Items = sub_BBE6BC(Items, 0, StringLiteral_14142);
                      v64 = this->fields.Catalog;
                      if ( v64 != nullptr )
                      {
                        Items = (__int64)v64->fields.Items;
                        if ( Items != 0 )
                        {
                          Items = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                             (System_Collections_Generic_Dictionary_object__object__o *)Items,
                                             *(Il2CppObject **)(v17 + 48),
                                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                          if ( Items != 0 )
                          {
                            sub_BBE6BC(v63, 1, *(_QWORD *)(Items + 24));
                            sub_BBE6BC(v63, 2, StringLiteral_392);
                            v65 = System.Int32$$ToString((int)v17 + 56, nullptr);
                            sub_BBE6BC(v63, 3, v65);
                            sub_BBE6BC(v63, 4, StringLiteral_451);
                            v66 = System.Int32$$ToString((int)v17 + 60, nullptr);
                            sub_BBE6BC(v63, 5, v66);
                            sub_BBE6BC(v63, 6, StringLiteral_683);
                            v67 = System.String$$Concat_26014064(v63, nullptr);
                            Cordon.Domain.GameWorld$$TradeNotify(
                              this,
                              p,
                              (System_String_o *)StringLiteral_9495,
                              (System_String_o *)StringLiteral_14106,
                              v67,
                              (System_String_o *)StringLiteral_9498,
                              true,
                              v68);
                            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14814, nullptr);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_58:
          sub_CB6D80(Items);
        }
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_7133,
                 (System_String_o *)StringLiteral_13078,
                 nullptr);
      }
    }
  }
  v29 = &StringLiteral_9031;
  v30 = &StringLiteral_14217;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
}

