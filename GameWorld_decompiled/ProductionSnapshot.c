// Function: ProductionSnapshot
// Signature: private ProductionView ProductionSnapshot(Player p) { }
// Resolved:  0x010926F8 (via va)
// Source:    RVA 0x10926F8, Offset 0x108E6F8, VA 0x10926F8

Cordon_Domain_ProductionView_o *Cordon.Domain.GameWorld$$ProductionSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1223_0_o *v5; // x21
  int64_t CanFactionTrade; // x0
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_ProductionView_o *v8; // x20
  const MethodInfo *v9; // x1
  System_Func_long__o *merchantClock; // x8
  __int64 v11; // x0
  Cordon_Domain_Player_o *v12; // x1
  const MethodInfo *v13; // x2
  long double v14; // q0
  Cordon_Domain_Player_o *v15; // x8
  System_String_o *faction; // x23
  System_String_o *v17; // x0
  Il2CppObject **p_exo; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *monitor; // x1
  System_String_o **p_exoName; // x0
  long double v22; // q0
  System_String_o *v23; // x24
  System_String_o *v24; // x0
  Il2CppObject **p_scienceSuit; // x24
  Cordon_Domain_Catalog_o *v26; // x8
  System_String_o *v27; // x1
  System_String_o **p_scienceSuitName; // x0
  long double v29; // q0
  System_String_o *v30; // x24
  const MethodInfo *v31; // x3
  Cordon_Domain_Player_o *v32; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *productionOrders; // x24
  System_Func_TSource__bool__o *v35; // x25
  _BOOL4 canRequest; // w8
  const MethodInfo *v37; // x2
  System_String_o *v38; // x0
  Cordon_Domain_WorldState_o *v39; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v41; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x22
  System_Func_TSource__TResult__o *v43; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v44; // x0
  System_Object_array *v45; // x0
  Cordon_Domain_WorldState_o *v46; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x19
  System_Func_TSource__bool__o *v48; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v49; // x19
  System_Func_TSource__TResult__o *v50; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v51; // x0
  System_Object_array *v52; // x0
  Il2CppObject *v54; // [xsp+8h] [xbp-58h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-48h] BYREF

  if ( (byte_207729D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ProductionOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, ProductionTechnicianChoice>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ProductionOrder, ProductionOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ProductionOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ProductionTechnicianChoice>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ProductionOrder>());
    sub_CB6B1C(&System.Func<ProductionOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ProductionOrder, ProductionOrderView>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, ProductionTechnicianChoice>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1223_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9561);
    sub_CB6B1C(&StringLiteral_7785);
    sub_CB6B1C(&StringLiteral_1);
    byte_207729D = 1;
  }
  value = nullptr;
  v54 = nullptr;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1223_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1223_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1223_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_37;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  v8 = (Cordon_Domain_ProductionView_o *)sub_CB6D70(Cordon.Domain.ProductionView_TypeInfo);
  Cordon.Domain.ProductionView$$.ctor(v8, nullptr);
  CanFactionTrade = Cordon.Domain.GameWorld$$get_ProductionEnabled(this, v9);
  if ( v8 == nullptr )
    goto LABEL_37;
  v8->fields.enabled = CanFactionTrade & 1;
  if ( (CanFactionTrade & 1) != 0 )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v11 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      v12 = v5->fields.p;
      v5->fields.now = v11;
      CanFactionTrade = Cordon.Domain.GameWorld$$CanFactionTrade(this, v12, v13);
      v15 = v5->fields.p;
      v8->fields.canRequest = CanFactionTrade & 1;
      if ( v15 != nullptr )
      {
        faction = v15->fields.faction;
        if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v14);
        v17 = Cordon.Domain.ProductionRules$$Output(faction, (System_String_o *)StringLiteral_7785, nullptr);
        v8->fields.exo = v17;
        p_exo = (Il2CppObject **)&v8->fields.exo;
        sub_CB6AC8(&v8->fields.exo, v17);
        Catalog = this->fields.Catalog;
        if ( Catalog != nullptr )
        {
          CanFactionTrade = (int64_t)Catalog->fields.Items;
          if ( CanFactionTrade != 0 )
          {
            CanFactionTrade = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                (System_Collections_Generic_Dictionary_object__object__o *)CanFactionTrade,
                                *p_exo,
                                &value,
                                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
            if ( (CanFactionTrade & 1) != 0 )
            {
              if ( value == nullptr )
                goto LABEL_37;
              monitor = (System_String_o *)value[1].monitor;
              v8->fields.exoName = monitor;
              p_exoName = &v8->fields.exoName;
            }
            else
            {
              p_exoName = &v8->fields.exo;
              monitor = (System_String_o *)StringLiteral_1;
              *p_exo = (Il2CppObject *)StringLiteral_1;
            }
            *(__n128 *)&v22 = sub_CB6AC8(p_exoName, monitor);
            if ( *p_p != nullptr )
            {
              v23 = (*p_p)->fields.faction;
              if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v22);
              v24 = Cordon.Domain.ProductionRules$$Output(v23, (System_String_o *)StringLiteral_9561, nullptr);
              v8->fields.scienceSuit = v24;
              p_scienceSuit = (Il2CppObject **)&v8->fields.scienceSuit;
              sub_CB6AC8(&v8->fields.scienceSuit, v24);
              v26 = this->fields.Catalog;
              if ( v26 != nullptr )
              {
                CanFactionTrade = (int64_t)v26->fields.Items;
                if ( CanFactionTrade != 0 )
                {
                  CanFactionTrade = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                      (System_Collections_Generic_Dictionary_object__object__o *)CanFactionTrade,
                                      *p_scienceSuit,
                                      &v54,
                                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
                  if ( (CanFactionTrade & 1) != 0 )
                  {
                    if ( v54 == nullptr )
                      goto LABEL_37;
                    v27 = (System_String_o *)v54[1].monitor;
                    v8->fields.scienceSuitName = v27;
                    p_scienceSuitName = &v8->fields.scienceSuitName;
                  }
                  else
                  {
                    p_scienceSuitName = &v8->fields.scienceSuit;
                    v27 = (System_String_o *)StringLiteral_1;
                    *p_scienceSuit = (Il2CppObject *)StringLiteral_1;
                  }
                  *(__n128 *)&v29 = sub_CB6AC8(p_scienceSuitName, v27);
                  if ( *p_p != nullptr )
                  {
                    v30 = (*p_p)->fields.faction;
                    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v29);
                    CanFactionTrade = Cordon.Domain.ProductionRules$$CanGauss(v30, nullptr);
                    v32 = *p_p;
                    v8->fields.canGauss = CanFactionTrade & 1;
                    if ( v32 != nullptr )
                    {
                      CanFactionTrade = Cordon.Domain.GameWorld$$ProductionGaussWait(
                                          this,
                                          v32->fields.faction,
                                          v5->fields.now,
                                          v31);
                      State = this->fields.State;
                      v8->fields.gaussWait = CanFactionTrade;
                      if ( State != nullptr )
                      {
                        productionOrders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.productionOrders;
                        v35 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionOrder, bool>_TypeInfo);
                        System.Func<object, bool>$$.ctor(
                          v35,
                          v5,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__0()`,
                          0);
                        CanFactionTrade = System.Linq.Enumerable$$Any<object>_19928772(
                                            productionOrders,
                                            v35,
                                            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ProductionOrder>());
                        canRequest = v8->fields.canRequest;
                        v8->fields.activeFactionOrder = CanFactionTrade & 1;
                        if ( canRequest )
                        {
                          CanFactionTrade = System.String$$op_Inequality(
                                              (System_String_o *)*p_exo,
                                              (System_String_o *)StringLiteral_1,
                                              nullptr);
                          if ( (CanFactionTrade & 1) != 0 )
                          {
                            v38 = Cordon.Domain.GameWorld$$ExoRequestBlock(this, *p_p, v37);
                            v8->fields.exoRequestBlock = v38;
                            sub_CB6AC8(&v8->fields.exoRequestBlock, v38);
                            CanFactionTrade = System.String$$op_Equality(
                                                v8->fields.exoRequestBlock,
                                                (System_String_o *)StringLiteral_1,
                                                nullptr);
                            v39 = this->fields.State;
                            v8->fields.canRequestExo = CanFactionTrade & 1;
                            if ( v39 == nullptr )
                              goto LABEL_37;
                            players = (System_Collections_Generic_IEnumerable_TSource__o *)v39->fields.players;
                            v41 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                            System.Func<object, bool>$$.ctor(
                              v41,
                              v5,
                              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__1()`,
                              0);
                            v42 = System.Linq.Enumerable$$Where<object>(
                                    players,
                                    v41,
                                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
                            v43 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, ProductionTechnicianChoice>_TypeInfo);
                            System.Func<object, object>$$.ctor(
                              v43,
                              v5,
                              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__2()`,
                              0);
                            v44 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                                         v42,
                                                                                         v43,
                                                                                         (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, ProductionTechnicianChoice>());
                            v45 = System.Linq.Enumerable$$ToArray<object>(
                                    v44,
                                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ProductionTechnicianChoice>());
                            v8->fields.exoTechnicians = (Cordon_Domain_ProductionTechnicianChoice_array *)v45;
                            sub_CB6AC8(&v8->fields.exoTechnicians, v45);
                          }
                        }
                        v46 = this->fields.State;
                        if ( v46 != nullptr )
                        {
                          v47 = (System_Collections_Generic_IEnumerable_TSource__o *)v46->fields.productionOrders;
                          v48 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionOrder, bool>_TypeInfo);
                          System.Func<object, bool>$$.ctor(
                            v48,
                            v5,
                            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__3()`,
                            0);
                          v49 = System.Linq.Enumerable$$Where<object>(
                                  v47,
                                  v48,
                                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ProductionOrder>());
                          v50 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ProductionOrder, ProductionOrderView>_TypeInfo);
                          System.Func<object, object>$$.ctor(
                            v50,
                            v5,
                            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1223_0.<ProductionSnapshot>b__4()`,
                            0);
                          v51 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                                       v49,
                                                                                       v50,
                                                                                       (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ProductionOrder, ProductionOrderView>());
                          v52 = System.Linq.Enumerable$$ToArray<object>(
                                  v51,
                                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ProductionOrderView>());
                          v8->fields.orders = (Cordon_Domain_ProductionOrderView_array *)v52;
                          sub_CB6AC8(&v8->fields.orders, v52);
                          return v8;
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
LABEL_37:
    sub_CB6D80(CanFactionTrade);
  }
  return v8;
}

