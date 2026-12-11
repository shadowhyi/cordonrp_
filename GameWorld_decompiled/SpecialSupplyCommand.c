// Function: SpecialSupplyCommand
// Signature: private Result SpecialSupplyCommand(Player p, Command c, Dictionary<string, int> stock) { }
// Resolved:  0x01076544 (via va)
// Source:    RVA 0x1076544, Offset 0x1072544, VA 0x1076544

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SpecialSupplyCommand(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        System_Collections_Generic_Dictionary_string__int__o *stock,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass986_0_o *v9; // x25
  __int64 money; // x0
  const MethodInfo *v11; // x1
  bool v12; // w0
  const MethodInfo *v13; // x2
  System_String_o *faction; // x1
  System_String_o **p_f; // x20
  long double v16; // q0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  __int64 v19; // x26
  System_Collections_Generic_List_object__o *specialSupplyOrders; // x23
  System_Predicate_T__o *v21; // x27
  __int64 v22; // x27
  const MethodInfo *v23; // x2
  __int64 *v24; // x8
  __int64 *v25; // x9
  Cordon_Domain_Catalog_o *v27; // x8
  const MethodInfo *v28; // x3
  int32_t v29; // w25
  long double v30; // q0
  __int64 v31; // x27
  __int64 v32; // x29
  System_String_o *text; // x24
  System_IFormatProvider_o *v34; // x0
  const MethodInfo *v35; // x1
  const MethodInfo *v36; // x2
  __int64 *v37; // x8
  __int64 *v38; // x9
  __int64 v39; // x24
  unsigned __int64 v40; // x28
  __int64 v41; // x29
  Cordon_Domain_Catalog_o *Catalog; // x21
  System_String_o *v43; // x22
  System_Func_string__o *v44; // x26
  int v45; // w8
  __int64 v46; // x26
  unsigned int v47; // w24
  Cordon_Domain_Stack_o *v48; // x29
  System_Func_Stack__bool__o *_9__1; // x22
  int32_t count; // w21
  bool v51; // w0
  System_Collections_Generic_List_Stack__o *items; // x1
  Cordon_Domain_Catalog_o *v53; // x8
  System_String_o *v54; // x20
  System_String_o *v55; // x0
  const MethodInfo *v56; // x3
  __int64 *v57; // x8
  Cordon_Domain_WorldState_o *v58; // x8
  Cordon_Domain_SpecialSupplyOrder_o *v59; // x24
  const MethodInfo *v60; // x1
  System_String_o *v61; // x1
  Il2CppClass *klass; // x1
  const MethodInfo *v63; // x1
  const MethodInfo *v64; // x3
  Il2CppClass *v65; // x26
  int32_t v66; // w0
  const MethodInfo *v67; // x3
  const MethodInfo *v68; // x3
  const MethodInfo *v69; // x6
  System_String_o *v70; // x21
  System_String_array *v71; // x22
  System_String_o *v72; // x0
  System_String_o *v73; // x0
  System_String_o *v74; // x0
  const MethodInfo *v75; // x3
  Cordon_Domain_Catalog_o *v76; // x8
  System_String_o *v77; // x21
  System_String_o *v78; // x0
  const MethodInfo *v79; // x3
  MethodInfo *methoda; // [xsp+0h] [xbp-A0h]
  __int64 v81; // [xsp+8h] [xbp-98h]
  Cordon_Domain_Bag_o *v82; // [xsp+10h] [xbp-90h]
  Cordon_Domain_Bag_o *v83; // [xsp+18h] [xbp-88h]
  unsigned __int16 v84; // [xsp+20h] [xbp-80h] BYREF
  int32_t v85; // [xsp+24h] [xbp-7Ch] BYREF
  __int64 v86; // [xsp+28h] [xbp-78h] BYREF
  int32_t v87[2]; // [xsp+30h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+38h] [xbp-68h] BYREF

  if ( (byte_20771E6 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Bag_TypeInfo);
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<SpecialSupplyOrder>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SpecialSupplyOrder>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SpecialSupplyOrder>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.ToArray());
    sub_CB6B1C(&Method$System.Nullable<bool>..ctor());
    sub_CB6B1C(&System.Predicate<SpecialSupplyOrder>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SpecialSupplyOrder_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass986_0.<SpecialSupplyCommand>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass986_0.<SpecialSupplyCommand>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass986_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_15080);
    sub_CB6B1C(&StringLiteral_13522);
    sub_CB6B1C(&StringLiteral_12932);
    sub_CB6B1C(&StringLiteral_15085);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_15081);
    sub_CB6B1C(&StringLiteral_9785);
    sub_CB6B1C(&StringLiteral_10443);
    sub_CB6B1C(&StringLiteral_8781);
    sub_CB6B1C(&StringLiteral_11923);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_9783);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_14740);
    sub_CB6B1C(&StringLiteral_14357);
    sub_CB6B1C(&StringLiteral_13080);
    sub_CB6B1C(&StringLiteral_15083);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_1633);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13104);
    sub_CB6B1C(&StringLiteral_15084);
    sub_CB6B1C(&StringLiteral_1608);
    byte_20771E6 = 1;
  }
  *(_QWORD *)v87 = 0;
  value = nullptr;
  v86 = 0;
  v85 = 0;
  v84 = 0;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass986_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass986_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass986_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_84;
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields.__4__this, this);
  v12 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v11);
  if ( p == nullptr || !v12 || !Cordon.Domain.GameWorld$$TradeCanManage(this, p, v13) || p->fields.health <= 0.0 )
  {
    v24 = &StringLiteral_6868;
    v25 = &StringLiteral_13104;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  faction = p->fields.faction;
  v9->fields.f = faction;
  p_f = &v9->fields.f;
  *(__n128 *)&v16 = sub_CB6AC8(&v9->fields, faction);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_84;
  money = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method,
            v16);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_84;
  v19 = money;
  specialSupplyOrders = (System_Collections_Generic_List_object__o *)State->fields.specialSupplyOrders;
  v21 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<SpecialSupplyOrder>_TypeInfo);
  money = System.Predicate<object>$$.ctor(
            v21,
            v9,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass986_0.<SpecialSupplyCommand>b__0()`,
            0);
  if ( specialSupplyOrders == nullptr )
    goto LABEL_84;
  money = (__int64)System.Collections.Generic.List<object>$$Find(
                     specialSupplyOrders,
                     v21,
                     (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<SpecialSupplyOrder>.Find());
  if ( c == nullptr )
    goto LABEL_84;
  v22 = money;
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9785, nullptr) )
  {
    if ( v22 == 0
      || System.String$$op_Inequality(*(System_String_o **)(v22 + 16), c->fields.target, nullptr)
      || System.String$$op_Inequality(*(System_String_o **)(v22 + 32), c->fields.item, nullptr)
      || v19 < *(_QWORD *)(v22 + 48) )
    {
      v24 = &StringLiteral_9062;
      v25 = &StringLiteral_11923;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
    }
    money = (__int64)Cordon.Domain.GameWorld$$TradeStock(this, *p_f, v23);
    if ( money != 0 )
    {
      v39 = money;
      v40 = (unsigned __int64)Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)money, nullptr);
      v41 = sub_CB6D70(Cordon.Domain.Bag_TypeInfo);
      Cordon.Domain.Bag$$.ctor((Cordon_Domain_Bag_o *)v41, nullptr);
      if ( v41 != 0 )
      {
        *(_QWORD *)(v41 + 24) = 0xA43FA0000LL;
        Catalog = this->fields.Catalog;
        v43 = *(System_String_o **)(v22 + 32);
        v44 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
        System.Func<object>$$.ctor(v44, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
        if ( !Cordon.Domain.Inventory$$Add(
                (Cordon_Domain_Bag_o *)v41,
                Catalog,
                v43,
                1,
                v44,
                1.0,
                0,
                (System_String_o *)StringLiteral_1,
                *(_DWORD *)(v22 + 44) + *(_DWORD *)(v22 + 40),
                nullptr) )
        {
          v24 = &StringLiteral_7133;
          v25 = &StringLiteral_13080;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
        }
        money = *(_QWORD *)(v41 + 16);
        if ( money != 0 )
        {
          v82 = (Cordon_Domain_Bag_o *)v41;
          v83 = (Cordon_Domain_Bag_o *)v40;
          v81 = v39;
          money = (__int64)System.Collections.Generic.List<object>$$ToArray(
                             (System_Collections_Generic_List_object__o *)money,
                             (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<Stack>.ToArray());
          if ( money != 0 )
          {
            v45 = *(_DWORD *)(money + 24);
            v46 = money;
            if ( v45 >= 1 )
            {
              v47 = 0;
              while ( 1 )
              {
                if ( v47 >= v45 )
                  sub_CB6D88(money);
                v48 = *(Cordon_Domain_Stack_o **)(v46 + 8LL * (int)v47 + 32);
                if ( v48 == nullptr )
                  goto LABEL_84;
                _9__1 = v9->fields.__9__1;
                count = v48->fields.count;
                if ( _9__1 == nullptr )
                {
                  _9__1 = (System_Func_Stack__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    _9__1,
                    v9,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass986_0.<SpecialSupplyCommand>b__1()`,
                    0);
                  v9->fields.__9__1 = _9__1;
                  sub_CB6AC8(&v9->fields.__9__1, _9__1);
                }
                v51 = System.String$$op_Inequality(*p_f, (System_String_o *)StringLiteral_10155, nullptr);
                System.Nullable<bool>$$.ctor(
                  (System_Nullable_bool__o)&v84,
                  v51,
                  (const MethodInfo_15E4B90 *)Method$System.Nullable<bool>..ctor());
                v40 = v40 & 0xFFFFFFFFFFFF0000LL | v84;
                money = Cordon.Domain.GameWorld$$TradeMoveFunded(
                          this,
                          v82,
                          v83,
                          v48,
                          count,
                          _9__1,
                          0,
                          (System_Nullable_bool__o)v40,
                          methoda);
                if ( (money & 1) == 0 )
                  break;
                v45 = *(_DWORD *)(v46 + 24);
                if ( (int)++v47 >= v45 )
                  goto LABEL_56;
              }
              v37 = &StringLiteral_7133;
              v38 = &StringLiteral_13522;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
            }
LABEL_56:
            if ( v83 != nullptr )
            {
              items = v83->fields.items;
              *(_QWORD *)(v81 + 16) = items;
              sub_CB6AC8(v81 + 16, items);
              money = System.Collections.Generic.List<object>$$Remove(
                        specialSupplyOrders,
                        (Il2CppObject *)v22,
                        (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<SpecialSupplyOrder>.Remove());
              v53 = this->fields.Catalog;
              if ( v53 != nullptr )
              {
                money = (__int64)v53->fields.Items;
                if ( money != 0 )
                {
                  v54 = *p_f;
                  money = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                     (System_Collections_Generic_Dictionary_object__object__o *)money,
                                     *(Il2CppObject **)(v22 + 32),
                                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                  if ( money != 0 )
                  {
                    v55 = System.String$$Concat(
                            (System_String_o *)StringLiteral_15084,
                            *(System_String_o **)(money + 24),
                            nullptr);
                    Cordon.Domain.GameWorld$$FactionHistory(this, v54, v55, v56);
                    v57 = &StringLiteral_15080;
                    return Cordon.Domain.Result$$Good((System_String_o *)*v57, nullptr);
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_84;
  }
  money = System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9783, nullptr);
  if ( v22 != 0 || (money & 1) != 0 || v19 < 1 || c->fields.count != 1 )
    goto LABEL_40;
  v27 = this->fields.Catalog;
  if ( v27 == nullptr )
    goto LABEL_84;
  money = (__int64)v27->fields.Items;
  if ( money == 0 )
    goto LABEL_84;
  money = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            (System_Collections_Generic_Dictionary_object__object__o *)money,
            (Il2CppObject *)c->fields.item,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
  if ( (money & 1) == 0 )
    goto LABEL_40;
  if ( stock == nullptr )
    goto LABEL_84;
  if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)stock,
         (Il2CppObject *)c->fields.item,
         &v87[1],
         (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue())
    && v87[1] > 0 )
  {
    v29 = Cordon.Domain.GameWorld$$SpecialSupplyUnit(this, *p_f, (Cordon_Domain_ItemDef_o *)value, v28);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v30 = j_il2cpp_runtime_class_init(v30);
    v31 = (10LL * v29 + 99) / 100;
    v32 = v31 + v29;
    v87[0] = v31;
    v86 = v32;
    if ( v29 < 1 || v32 > 0x7FFFFFFF )
      goto LABEL_62;
    text = c->fields.text;
    if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v30);
    v34 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
    if ( System.Int32$$TryParse_27408628(text, 0, v34, &v85, nullptr) && v32 == v85 )
    {
      if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v35) )
        money = Cordon.Domain.GameWorld$$TradeBalance(this, *p_f, v36);
      else
        money = (unsigned int)p->fields.money;
      if ( v32 <= (int)money )
      {
        v58 = this->fields.State;
        if ( v58 == nullptr )
          goto LABEL_84;
        money = (__int64)v58->fields.treasuries;
        if ( money == 0 )
          goto LABEL_84;
        if ( System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)money,
               (Il2CppObject *)StringLiteral_8781,
               (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey()) )
        {
          v59 = (Cordon_Domain_SpecialSupplyOrder_o *)sub_CB6D70(Cordon.Domain.SpecialSupplyOrder_TypeInfo);
          Cordon.Domain.SpecialSupplyOrder$$.ctor(v59, nullptr);
          money = (__int64)Cordon.Domain.GameWorld$$NextId(this, v60);
          if ( v59 != nullptr )
          {
            v59->fields.id = (System_String_o *)money;
            sub_CB6AC8(&v59->fields, money);
            v61 = *p_f;
            v59->fields.faction = *p_f;
            sub_CB6AC8(&v59->fields.faction, v61);
            if ( value != nullptr )
            {
              klass = value[1].klass;
              v59->fields.itemId = (System_String_o *)klass;
              sub_CB6AC8(&v59->fields.itemId, klass);
              v59->fields.price = v29;
              v59->fields.tax = v31;
              v59->fields.readyUtc = v19 + 3600;
              money = Cordon.Domain.GameWorld$$get_TieredEcology(this, v63);
              if ( (money & 1) != 0 )
                Cordon.Domain.GameWorld$$CreditTradeAccount(this, *p_f, -(int)v32, v64);
              else
                p->fields.money -= v32;
              if ( value != nullptr )
              {
                v65 = value[1].klass;
                v66 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                        (System_Collections_Generic_Dictionary_TKey__TValue__o *)stock,
                        (Il2CppObject *)v65,
                        (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                System.Collections.Generic.Dictionary<object, int>$$set_Item(
                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)stock,
                  (Il2CppObject *)v65,
                  v66 - 1,
                  (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                Cordon.Domain.GameWorld$$CreditFinanceTreasury(this, (System_String_o *)StringLiteral_8781, v31, v67);
                sub_BBEE88(specialSupplyOrders, v59, Method$System.Collections.Generic.List<SpecialSupplyOrder>.Add());
                Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_10443, v29, v68);
                if ( value != nullptr )
                {
                  Cordon.Domain.GameWorld$$ResourceEvent(
                    this,
                    (System_String_o *)value[1].klass,
                    4,
                    1,
                    v29 + (int)v31,
                    nullptr,
                    v69);
                  v70 = *p_f;
                  money = sub_CB6BC4(`string[]_TypeInfo`, 6);
                  if ( money != 0 )
                  {
                    v71 = (System_String_array *)money;
                    money = sub_BBE6BC(money, 0, StringLiteral_15085);
                    if ( value != nullptr )
                    {
                      sub_BBE6BC(v71, 1, value[1].monitor);
                      sub_BBE6BC(v71, 2, StringLiteral_1608);
                      v72 = System.Int64$$ToString((int64_t)&v86, nullptr);
                      sub_BBE6BC(v71, 3, v72);
                      sub_BBE6BC(v71, 4, StringLiteral_1633);
                      v73 = System.Int32$$ToString((int32_t)v87, nullptr);
                      sub_BBE6BC(v71, 5, v73);
                      v74 = System.String$$Concat_26014064(v71, nullptr);
                      Cordon.Domain.GameWorld$$FactionHistory(this, v70, v74, v75);
                      money = (__int64)System.Int32$$ToString((int32_t)v87, nullptr);
                      v76 = this->fields.Catalog;
                      if ( v76 != nullptr )
                      {
                        v77 = (System_String_o *)money;
                        money = (__int64)v76->fields.Factions;
                        if ( money != 0 )
                        {
                          money = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                             (System_Collections_Generic_Dictionary_object__object__o *)money,
                                             (Il2CppObject *)*p_f,
                                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
                          if ( money != 0 )
                          {
                            v78 = System.String$$Concat_26013800(
                                    (System_String_o *)StringLiteral_14740,
                                    v77,
                                    (System_String_o *)StringLiteral_1608,
                                    *(System_String_o **)(money + 24),
                                    nullptr);
                            Cordon.Domain.GameWorld$$FactionHistory(
                              this,
                              (System_String_o *)StringLiteral_8781,
                              v78,
                              v79);
                            v57 = &StringLiteral_15083;
                            return Cordon.Domain.Result$$Good((System_String_o *)*v57, nullptr);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_84:
          sub_CB6D80(money);
        }
      }
      v37 = &StringLiteral_8832;
      v38 = &StringLiteral_12932;
    }
    else
    {
LABEL_62:
      v37 = &StringLiteral_9287;
      v38 = &StringLiteral_14357;
    }
  }
  else
  {
LABEL_40:
    v37 = &StringLiteral_9062;
    v38 = &StringLiteral_15081;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
}

