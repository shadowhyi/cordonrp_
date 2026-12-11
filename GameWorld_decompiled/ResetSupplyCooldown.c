// Function: ResetSupplyCooldown
// Signature: private Result ResetSupplyCooldown(AdminCommand c) { }
// Resolved:  0x01078524 (via va)
// Source:    RVA 0x1078524, Offset 0x1074524, VA 0x1078524

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ResetSupplyCooldown(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass796_0_o *v5; // x22
  void *supply; // x0
  System_String_o *v7; // x1
  System_String_o **p_f; // x20
  long double v9; // q0
  System_Func_long__o *merchantClock; // x8
  __int64 v11; // x21
  const MethodInfo *v12; // x1
  bool v13; // w0
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x22
  System_Collections_Generic_Dictionary_string__int__o *v18; // x0
  System_Collections_Generic_Dictionary_string__int__o **p_stock; // x22
  const MethodInfo *v20; // x2
  int32_t v21; // w0
  const MethodInfo *v22; // x3
  __int64 *v23; // x8
  __int64 *v24; // x9
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  Cordon_Domain_FactionSupplyState_o *v27; // x23
  Cordon_Domain_WorldState_o *v28; // x8
  Cordon_Domain_TradeCommerceState_o *v29; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v31; // x23
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v32; // x24
  System_Func_TSource__bool__o *v33; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v34; // x24
  long double v35; // q0
  Cordon_Domain_GameWorld___c_c *v36; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__796_1; // x25
  Cordon_Domain_GameWorld___c_o *v39; // x26
  System_Func_ItemDef__string__o **p__9__796_1; // x0
  System_Func_TSource__TElement__o *v41; // x26
  Il2CppObject *v42; // x22
  const MethodInfo *v43; // x2
  Cordon_Domain_Catalog_o *v44; // x8
  System_String_o *v45; // x0
  Il2CppObject *value; // [xsp+8h] [xbp-58h] BYREF

  if ( (byte_2077166 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToDictionary<ItemDef, string, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&Cordon.Domain.FactionSupplyState_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, int>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResetSupplyCooldown>b__796_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass796_0.<ResetSupplyCooldown>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass796_0.<ResetSupplyCooldown>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass796_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13794);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_11991);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_9897);
    sub_CB6B1C(&StringLiteral_10909);
    sub_CB6B1C(&StringLiteral_12511);
    sub_CB6B1C(&StringLiteral_1197);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077166 = 1;
  }
  value = nullptr;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass796_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass796_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass796_0$$.ctor`(v5, nullptr);
  if ( c == nullptr || v5 == nullptr )
    goto LABEL_43;
  v7 = c->fields.target != nullptr ? c->fields.target : (System_String_o *)StringLiteral_1;
  v5->fields.f = v7;
  p_f = &v5->fields.f;
  *(__n128 *)&v9 = sub_CB6AC8(&v5->fields, v7);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_43;
  v11 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v9);
  v13 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v12);
  if ( v11 < 1 || !v13 || !Cordon.Domain.GameWorld$$SupplyFaction(this, *p_f, v14) )
  {
    v23 = &StringLiteral_7858;
    v24 = &StringLiteral_11991;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v23, (System_String_o *)*v24, nullptr);
  }
  supply = (void *)System.String$$op_Equality(*p_f, (System_String_o *)StringLiteral_10155, nullptr);
  State = this->fields.State;
  if ( ((unsigned __int8)supply & 1) == 0 )
  {
    if ( State != nullptr )
    {
      tradeCommerce = State->fields.tradeCommerce;
      if ( tradeCommerce != nullptr )
      {
        supply = tradeCommerce->fields.supply;
        if ( supply != nullptr )
        {
          supply = (void *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                             (System_Collections_Generic_Dictionary_object__object__o *)supply,
                             (Il2CppObject *)*p_f,
                             &value,
                             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.TryGetValue());
          if ( ((unsigned __int8)supply & 1) == 0 )
          {
            v27 = (Cordon_Domain_FactionSupplyState_o *)sub_CB6D70(Cordon.Domain.FactionSupplyState_TypeInfo);
            Cordon.Domain.FactionSupplyState$$.ctor(v27, nullptr);
            v28 = this->fields.State;
            value = (Il2CppObject *)v27;
            if ( v28 == nullptr )
              goto LABEL_43;
            v29 = v28->fields.tradeCommerce;
            if ( v29 == nullptr )
              goto LABEL_43;
            supply = v29->fields.supply;
            if ( supply == nullptr )
              goto LABEL_43;
            System.Collections.Generic.Dictionary<object, object>$$set_Item(
              (System_Collections_Generic_Dictionary_object__object__o *)supply,
              (Il2CppObject *)*p_f,
              (Il2CppObject *)v27,
              (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.set_Item());
          }
          Catalog = this->fields.Catalog;
          if ( Catalog != nullptr )
          {
            supply = Catalog->fields.Items;
            if ( supply != nullptr )
            {
              v31 = value;
              v32 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                      (System_Collections_Generic_Dictionary_object__object__o *)supply,
                      (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
              v33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v33,
                v5,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass796_0.<ResetSupplyCooldown>b__0()`,
                0);
              v34 = System.Linq.Enumerable$$Where<object>(
                      (System_Collections_Generic_IEnumerable_TSource__o *)v32,
                      v33,
                      (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
              v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v35 = j_il2cpp_runtime_class_init(v35);
                v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              static_fields = v36->static_fields;
              _9__796_1 = (System_Func_TSource__TKey__o *)static_fields->__9__796_1;
              if ( _9__796_1 == nullptr )
              {
                if ( *(&v36->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v35);
                  static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v39 = static_fields->__9;
                _9__796_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, string>_TypeInfo);
                System.Func<object, object>$$.ctor(
                  _9__796_1,
                  v39,
                  `Method$Cordon.Domain.GameWorld.<>c.<ResetSupplyCooldown>b__796_1()`,
                  0);
                p__9__796_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__796_1;
                *p__9__796_1 = (System_Func_ItemDef__string__o *)_9__796_1;
                sub_CB6AC8(p__9__796_1, _9__796_1);
              }
              v41 = (System_Func_TSource__TElement__o *)sub_CB6D70(System.Func<ItemDef, int>_TypeInfo);
              System.Func<object, int>$$.ctor(
                v41,
                v5,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass796_0.<ResetSupplyCooldown>b__2()`,
                0);
              supply = System.Linq.Enumerable$$ToDictionary<object, object, int>(
                         v34,
                         _9__796_1,
                         v41,
                         (const MethodInfo_1320B04 *)Method$System.Linq.Enumerable.ToDictionary<ItemDef, string, int>());
              if ( v31 != nullptr )
              {
                v31[1].monitor = supply;
                sub_CB6AC8(&v31[1].monitor, supply);
                v42 = value;
                supply = (void *)Cordon.Domain.GameWorld$$SupplyIntervalHours(this, *p_f, v43);
                if ( v42 != nullptr )
                {
                  v42[1].klass = (Il2CppClass *)(v11 + 3600LL * (int)supply);
                  goto LABEL_38;
                }
              }
            }
          }
        }
      }
    }
LABEL_43:
    sub_CB6D80(supply);
  }
  if ( State == nullptr )
    goto LABEL_43;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_43;
  if ( merchantEconomy->fields.cycle == 0 )
  {
    v23 = &StringLiteral_9897;
    v24 = &StringLiteral_13794;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v23, (System_String_o *)*v24, nullptr);
  }
  v18 = Cordon.Domain.GameWorld$$MerchantShipment(this, v15);
  merchantEconomy->fields.stock = v18;
  p_stock = &merchantEconomy->fields.stock;
  sub_CB6AC8(p_stock, v18);
  v21 = Cordon.Domain.GameWorld$$SupplyIntervalHours(this, *p_f, v20);
  ++*((_DWORD *)p_stock - 26);
  *(p_stock - 15) = (System_Collections_Generic_Dictionary_string__int__o *)(v11 + 3600LL * v21);
LABEL_38:
  Cordon.Domain.GameWorld$$FactionHistory(this, *p_f, (System_String_o *)StringLiteral_10909, v22);
  v44 = this->fields.Catalog;
  if ( v44 == nullptr )
    goto LABEL_43;
  supply = v44->fields.Factions;
  if ( supply == nullptr )
    goto LABEL_43;
  supply = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             (System_Collections_Generic_Dictionary_object__object__o *)supply,
             (Il2CppObject *)*p_f,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
  if ( supply == nullptr )
    goto LABEL_43;
  v45 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_12511,
          *((System_String_o **)supply + 3),
          (System_String_o *)StringLiteral_1197,
          nullptr);
  return Cordon.Domain.Result$$Good(v45, nullptr);
}

