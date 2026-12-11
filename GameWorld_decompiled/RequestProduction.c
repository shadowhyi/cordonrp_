// Function: RequestProduction
// Signature: private Result RequestProduction(Player buyer, Command c) { }
// Resolved:  0x00FD7C6C (via va)
// Source:    RVA 0xFD7C6C, Offset 0xFD3C6C, VA 0xFD7C6C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RequestProduction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *buyer,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1192_0_o *v7; // x25
  __int64 Items; // x0
  Cordon_Domain_Player_o **p_buyer; // x21
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x2
  long double v13; // q0
  System_String_o *option; // x24
  System_String_o *faction; // x22
  System_String_o *v16; // x22
  const MethodInfo *v17; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o **p_tech; // x23
  long double v20; // q0
  System_Func_long__o *merchantClock; // x8
  int64_t v22; // x26
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v24; // x3
  __int64 *v25; // x8
  __int64 *v26; // x9
  System_String_o *v27; // x0
  System_String_o *v28; // x1
  const MethodInfo *v30; // x2
  const MethodInfo *v31; // x3
  System_String_o *v32; // x27
  const MethodInfo *v33; // x3
  int32_t count; // w8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_ProductionOrder__o *productionOrders; // x27
  System_Func_TSource__bool__o *v37; // x28
  Cordon_Domain_WorldState_o *v38; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v39; // x27
  System_Func_TSource__bool__o *v40; // x28
  Cordon_Domain_WorldState_o *v41; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x27
  System_Func_TSource__bool__o *v43; // x28
  Cordon_Domain_ProductionOrder_o *v44; // x25
  const MethodInfo *v45; // x1
  System_String_o *id; // x1
  System_String_o *v47; // x1
  System_String_o *v48; // x1
  int32_t v49; // w8
  const MethodInfo *v50; // x2
  long double v51; // q0
  const MethodInfo *v52; // x4
  Cordon_Domain_Stack_o *v53; // x0
  long double v54; // q0
  Cordon_Domain_Stack_o *v55; // x20
  System_String_o *itemId; // x26
  const MethodInfo *v57; // x3
  bool v58; // w0
  System_String_o **v59; // x8
  Cordon_Domain_WorldState_o *v60; // x9
  Cordon_Domain_Player_o *v61; // x20
  System_String_array *v62; // x21
  Cordon_Domain_Catalog_o *v63; // x8
  System_String_o *v64; // x0
  System_String_o *v65; // x0
  const MethodInfo *v66; // x3
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_Bag_o *equipment; // x8

  if ( (byte_207727F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ProductionOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<ProductionOrder>()_33213864);
    sub_CB6B1C(&System.Func<ProductionOrder, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.get_Count());
    sub_CB6B1C(&Cordon.Domain.ProductionOrder_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1192_0.<RequestProduction>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1192_0.<RequestProduction>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1192_0.<RequestProduction>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1192_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15349);
    sub_CB6B1C(&StringLiteral_693);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_1099);
    sub_CB6B1C(&StringLiteral_9330);
    sub_CB6B1C(&StringLiteral_7997);
    sub_CB6B1C(&StringLiteral_14648);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_10310);
    sub_CB6B1C(&StringLiteral_7785);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_13217);
    sub_CB6B1C(&StringLiteral_14374);
    sub_CB6B1C(&StringLiteral_13188);
    sub_CB6B1C(&StringLiteral_11696);
    sub_CB6B1C(&StringLiteral_10472);
    sub_CB6B1C(&StringLiteral_14026);
    sub_CB6B1C(&StringLiteral_14601);
    sub_CB6B1C(&StringLiteral_13170);
    sub_CB6B1C(&StringLiteral_14971);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14417);
    sub_CB6B1C(&StringLiteral_7356);
    sub_CB6B1C(&StringLiteral_11942);
    sub_CB6B1C(&StringLiteral_14421);
    byte_207727F = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1192_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1192_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1192_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_83;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.buyer = buyer;
  p_buyer = &v7->fields.buyer;
  sub_CB6AC8(&v7->fields.buyer, buyer);
  if ( !Cordon.Domain.GameWorld$$get_ProductionEnabled(this, v10)
    || !Cordon.Domain.GameWorld$$CanFactionTrade(this, *p_buyer, v11)
    || ((Items = Cordon.Domain.GameWorld$$Present(this, *p_buyer, v12)) & 1) == 0
    || *p_buyer == nullptr )
  {
    v25 = &StringLiteral_6868;
    v26 = &StringLiteral_14421;
    goto LABEL_23;
  }
  if ( c == nullptr )
    goto LABEL_83;
  option = c->fields.option;
  faction = (*p_buyer)->fields.faction;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  v16 = Cordon.Domain.ProductionRules$$Output(faction, option, nullptr);
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, c->fields.target, v17);
  v7->fields.tech = Player;
  p_tech = &v7->fields.tech;
  *(__n128 *)&v20 = sub_CB6AC8(&v7->fields.tech, Player);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_83;
  v22 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v20);
  Items = System.String$$op_Equality(v16, (System_String_o *)StringLiteral_1, nullptr);
  if ( (Items & 1) != 0 )
  {
LABEL_21:
    v25 = &StringLiteral_10472;
    v26 = &StringLiteral_13170;
LABEL_23:
    v27 = (System_String_o *)*v25;
    v28 = (System_String_o *)*v26;
    return Cordon.Domain.Result$$Fail(v27, v28, nullptr);
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_83;
  Items = (__int64)Catalog->fields.Items;
  if ( Items == 0 )
    goto LABEL_83;
  if ( !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
          (System_Collections_Generic_Dictionary_object__object__o *)Items,
          (Il2CppObject *)v16,
          (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey()) )
    goto LABEL_21;
  if ( *p_tech == *p_buyer )
    goto LABEL_21;
  Items = Cordon.Domain.GameWorld$$ProductionEligible(this, *p_tech, option, v24);
  if ( (Items & 1) == 0 )
    goto LABEL_21;
  if ( *p_tech == nullptr || *p_buyer == nullptr )
    goto LABEL_83;
  if ( System.String$$op_Inequality((*p_tech)->fields.faction, (*p_buyer)->fields.faction, nullptr) )
    goto LABEL_21;
  if ( System.String$$op_Equality(option, (System_String_o *)StringLiteral_7785, nullptr) )
  {
    v32 = Cordon.Domain.GameWorld$$ExoRequestBlock(this, *p_buyer, v30);
    if ( System.String$$op_Inequality(v32, (System_String_o *)StringLiteral_1, nullptr) )
    {
      v28 = v32;
      v27 = (System_String_o *)StringLiteral_10472;
      return Cordon.Domain.Result$$Fail(v27, v28, nullptr);
    }
  }
  else if ( !Cordon.Domain.GameWorld$$ProductionTogether(this, *p_tech, *p_buyer, v31) )
  {
    v25 = &StringLiteral_10472;
    v26 = &StringLiteral_14026;
    goto LABEL_23;
  }
  if ( v22 < 1 )
  {
LABEL_33:
    v25 = &StringLiteral_7356;
    v26 = &StringLiteral_14601;
    goto LABEL_23;
  }
  Items = System.String$$op_Equality(option, (System_String_o *)StringLiteral_7997, nullptr);
  if ( (Items & 1) != 0 )
  {
    if ( *p_buyer == nullptr )
      goto LABEL_83;
    Items = Cordon.Domain.GameWorld$$ProductionGaussWait(this, (*p_buyer)->fields.faction, v22, v33);
    if ( Items >= 1 )
      goto LABEL_33;
  }
  count = c->fields.count;
  if ( (unsigned int)count > 0xF4240 )
  {
LABEL_38:
    v25 = &StringLiteral_8832;
    v26 = &StringLiteral_14374;
    goto LABEL_23;
  }
  if ( *p_buyer == nullptr )
    goto LABEL_83;
  if ( (*p_buyer)->fields.money < count )
    goto LABEL_38;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_83;
  productionOrders = State->fields.productionOrders;
  if ( productionOrders == nullptr )
    goto LABEL_83;
  if ( productionOrders->fields._size > 63 )
    goto LABEL_64;
  v37 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v37,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1192_0.<RequestProduction>b__0()`,
    0);
  Items = System.Linq.Enumerable$$Any<object>_19928772(
            (System_Collections_Generic_IEnumerable_TSource__o *)productionOrders,
            v37,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ProductionOrder>());
  if ( (Items & 1) != 0 )
    goto LABEL_64;
  v38 = this->fields.State;
  if ( v38 == nullptr )
    goto LABEL_83;
  v39 = (System_Collections_Generic_IEnumerable_TSource__o *)v38->fields.productionOrders;
  v40 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v40,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1192_0.<RequestProduction>b__1()`,
    0);
  Items = System.Linq.Enumerable$$Count<object>_19972364(
            v39,
            v40,
            (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ProductionOrder>()_33213864);
  if ( (int)Items > 3 )
    goto LABEL_64;
  v41 = this->fields.State;
  if ( v41 == nullptr )
    goto LABEL_83;
  v42 = (System_Collections_Generic_IEnumerable_TSource__o *)v41->fields.productionOrders;
  v43 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v43,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1192_0.<RequestProduction>b__2()`,
    0);
  if ( System.Linq.Enumerable$$Count<object>_19972364(
         v42,
         v43,
         (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ProductionOrder>()_33213864) >= 4 )
  {
LABEL_64:
    v25 = &StringLiteral_8595;
    v26 = &StringLiteral_14971;
    goto LABEL_23;
  }
  v44 = (Cordon_Domain_ProductionOrder_o *)sub_CB6D70(Cordon.Domain.ProductionOrder_TypeInfo);
  Cordon.Domain.ProductionOrder$$.ctor(v44, nullptr);
  Items = (__int64)Cordon.Domain.GameWorld$$NextId(this, v45);
  if ( v44 == nullptr )
    goto LABEL_83;
  v44->fields.id = (System_String_o *)Items;
  sub_CB6AC8(&v44->fields, Items);
  if ( *p_buyer == nullptr )
    goto LABEL_83;
  id = (*p_buyer)->fields.id;
  v44->fields.customer = id;
  sub_CB6AC8(&v44->fields.customer, id);
  if ( *p_tech == nullptr )
    goto LABEL_83;
  v47 = (*p_tech)->fields.id;
  v44->fields.technician = v47;
  sub_CB6AC8(&v44->fields.technician, v47);
  if ( *p_buyer == nullptr )
    goto LABEL_83;
  v48 = (*p_buyer)->fields.faction;
  v44->fields.faction = v48;
  sub_CB6AC8(&v44->fields.faction, v48);
  v44->fields.recipe = option;
  sub_CB6AC8(&v44->fields.recipe, option);
  v44->fields.output = v16;
  sub_CB6AC8(&v44->fields.output, v16);
  v49 = c->fields.count;
  v44->fields.fee = v49;
  v44->fields.escrow = v49;
  v44->fields.createdUtc = v22;
  v44->fields.expiresUtc = v22 + 86400;
  if ( !Cordon.Domain.GameWorld$$ProductionPartsReady(this, v44, v50) )
  {
    v25 = &StringLiteral_9330;
    v26 = &StringLiteral_14648;
    goto LABEL_23;
  }
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v51);
  if ( Cordon.Domain.ProductionRules$$NeedsBase(option, nullptr) )
  {
    v53 = Cordon.Domain.GameWorld$$Saleable(this, *p_buyer, c->fields.item, 1, v52);
    if ( v53 != nullptr )
    {
      v55 = v53;
      if ( v53->fields.count == 1 )
      {
        itemId = v53->fields.itemId;
        if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v54);
        if ( Cordon.Domain.ProductionRules$$BaseMatches(option, itemId, nullptr) && v55->fields.condition >= 0.6f )
        {
          Items = Cordon.Domain.GameWorld$$ProductionCompatible(this, v55, v16, v57);
          if ( (Items & 1) == 0 )
          {
            v25 = &StringLiteral_10310;
            v26 = &StringLiteral_15349;
            goto LABEL_23;
          }
          if ( *p_buyer != nullptr )
          {
            bag = (*p_buyer)->fields.bag;
            if ( bag != nullptr )
            {
              Items = (__int64)bag->fields.items;
              if ( Items != 0 )
              {
                Items = System.Collections.Generic.List<object>$$Remove(
                          (System_Collections_Generic_List_object__o *)Items,
                          (Il2CppObject *)v55,
                          (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
                equipment = v44->fields.equipment;
                if ( equipment != nullptr )
                {
                  Items = (__int64)equipment->fields.items;
                  if ( Items != 0 )
                  {
                    Items = sub_BBEE88(Items, v55, Method$System.Collections.Generic.List<Stack>.Add());
                    goto LABEL_67;
                  }
                }
              }
            }
          }
LABEL_83:
          sub_CB6D80(Items);
        }
      }
    }
    v58 = System.String$$op_Equality(option, (System_String_o *)StringLiteral_7785, nullptr);
    v59 = (System_String_o **)&StringLiteral_13188;
    if ( !v58 )
      v59 = (System_String_o **)&StringLiteral_13217;
    v27 = (System_String_o *)StringLiteral_8396;
    v28 = *v59;
    return Cordon.Domain.Result$$Fail(v27, v28, nullptr);
  }
  Items = System.String$$IsNullOrEmpty(c->fields.item, nullptr);
  if ( (Items & 1) == 0 )
  {
    v25 = &StringLiteral_8396;
    v26 = &StringLiteral_11696;
    goto LABEL_23;
  }
LABEL_67:
  if ( *p_buyer == nullptr )
    goto LABEL_83;
  v60 = this->fields.State;
  (*p_buyer)->fields.money -= v44->fields.escrow;
  if ( v60 == nullptr )
    goto LABEL_83;
  Items = (__int64)v60->fields.productionOrders;
  if ( Items == 0 )
    goto LABEL_83;
  sub_BBEE88(Items, v44, Method$System.Collections.Generic.List<ProductionOrder>.Add());
  v61 = *p_tech;
  Items = sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( Items == 0 )
    goto LABEL_83;
  v62 = (System_String_array *)Items;
  Items = sub_BBE6BC(Items, 0, StringLiteral_14417);
  v63 = this->fields.Catalog;
  if ( v63 == nullptr )
    goto LABEL_83;
  Items = (__int64)v63->fields.Items;
  if ( Items == 0 )
    goto LABEL_83;
  Items = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                     (System_Collections_Generic_Dictionary_object__object__o *)Items,
                     (Il2CppObject *)v16,
                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( Items == 0 )
    goto LABEL_83;
  sub_BBE6BC(v62, 1, *(_QWORD *)(Items + 24));
  sub_BBE6BC(v62, 2, StringLiteral_1099);
  v64 = System.Int32$$ToString((int)v44 + 72, nullptr);
  sub_BBE6BC(v62, 3, v64);
  sub_BBE6BC(v62, 4, StringLiteral_693);
  v65 = System.String$$Concat_26014064(v62, nullptr);
  Cordon.Domain.GameWorld$$ProductionNotice((Cordon_Domain_GameWorld_o *)v65, v61, v65, v66);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11942, nullptr);
}

