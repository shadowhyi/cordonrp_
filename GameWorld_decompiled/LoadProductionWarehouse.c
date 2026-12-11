// Function: LoadProductionWarehouse
// Signature: private Result LoadProductionWarehouse(Player p, Command c, ProductionOrder o) { }
// Resolved:  0x01094FBC (via va)
// Source:    RVA 0x1094FBC, Offset 0x1090FBC, VA 0x1094FBC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$LoadProductionWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1201_0_o *v9; // x24
  __int64 factionWarehouses; // x0
  Cordon_Domain_Command_o **p_c; // x20
  const MethodInfo *v12; // x3
  long double v13; // q0
  System_String_o *faction; // x23
  System_String_o *recipe; // x25
  const MethodInfo *v16; // x3
  Cordon_Domain_Command_o *v17; // x8
  int count; // w23
  int32_t v19; // w25
  __int64 *v20; // x8
  __int64 *v21; // x9
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v24; // x3
  Cordon_Domain_Bag_o *v25; // x25
  __int64 v26; // x26
  int32_t v27; // w27
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x28
  System_Func_TSource__bool__o *_9__0; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  long double v31; // q0
  int v32; // w8
  __int64 v33; // x24
  unsigned int v34; // w26
  __int64 v35; // x25
  int32_t v36; // w23
  int32_t v37; // w0
  Cordon_Domain_Catalog_o *Catalog; // x23
  System_String_o *v39; // x29
  int32_t v40; // w28
  System_Func_string__o *v41; // x25
  System_Collections_Generic_List_Stack__o *items; // x1
  System_Collections_Generic_List_Stack__o *v43; // x1
  System_String_o *v44; // x22
  System_String_array *v45; // x23
  Cordon_Domain_Catalog_o *v46; // x9
  System_String_o *v47; // x0
  System_String_o *v48; // x0
  const MethodInfo *v49; // x3
  System_String_array *v50; // x21
  Cordon_Domain_Catalog_o *v51; // x9
  System_String_o *v52; // x0
  System_String_o *v53; // x0
  Cordon_Domain_Bag_o *v54; // [xsp+0h] [xbp-80h]
  Cordon_Domain_Bag_o *v55; // [xsp+8h] [xbp-78h]
  Cordon_Domain_Bag_o *v56; // [xsp+10h] [xbp-70h]
  int32_t value; // [xsp+1Ch] [xbp-64h] BYREF

  if ( (byte_2077288 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1201_0.<LoadProductionWarehouse>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1201_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15030);
    sub_CB6B1C(&StringLiteral_12371);
    sub_CB6B1C(&StringLiteral_14887);
    sub_CB6B1C(&StringLiteral_12695);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_469);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_12694);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_14242);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_1186);
    byte_2077288 = 1;
  }
  value = 0;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1201_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1201_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1201_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_60;
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields, this);
  v9->fields.c = c;
  p_c = &v9->fields.c;
  sub_CB6AC8(&v9->fields.c, c);
  factionWarehouses = Cordon.Domain.GameWorld$$ProductionWarehouseAllowed(this, p, o, v12);
  if ( (factionWarehouses & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_14887,
             nullptr);
  if ( o == nullptr )
    goto LABEL_60;
  faction = o->fields.faction;
  recipe = o->fields.recipe;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  factionWarehouses = (__int64)Cordon.Domain.ProductionRules$$Materials(faction, recipe, nullptr);
  if ( *p_c == nullptr || factionWarehouses == 0 )
    goto LABEL_60;
  factionWarehouses = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                        (System_Collections_Generic_Dictionary_TKey__TValue__o *)factionWarehouses,
                        (Il2CppObject *)(*p_c)->fields.item,
                        &value,
                        (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
  if ( (factionWarehouses & 1) == 0 )
    goto LABEL_14;
  v17 = *p_c;
  if ( *p_c == nullptr )
    goto LABEL_60;
  count = v17->fields.count;
  if ( count < 1
    || (v19 = value,
        factionWarehouses = Cordon.Domain.GameWorld$$ProductionCount(
                              (Cordon_Domain_GameWorld_o *)factionWarehouses,
                              o,
                              v17->fields.item,
                              v16),
        count > v19 - (int)factionWarehouses) )
  {
LABEL_14:
    v20 = &StringLiteral_8691;
    v21 = &StringLiteral_14242;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_60;
  factionWarehouses = (__int64)State->fields.factionWarehouses;
  if ( factionWarehouses == 0 )
    goto LABEL_60;
  factionWarehouses = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                 (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                                 (Il2CppObject *)o->fields.faction,
                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
  if ( *p_c == nullptr )
    goto LABEL_60;
  v25 = (Cordon_Domain_Bag_o *)factionWarehouses;
  factionWarehouses = Cordon.Domain.GameWorld$$ProductionWarehouseCount(this, o, (*p_c)->fields.item, v24);
  if ( *p_c == nullptr )
    goto LABEL_60;
  if ( (int)factionWarehouses < (*p_c)->fields.count )
  {
    v20 = &StringLiteral_8691;
    v21 = &StringLiteral_12695;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
  }
  if ( v25 == nullptr )
    goto LABEL_60;
  factionWarehouses = (__int64)Cordon.Domain.Bag$$Copy(v25, nullptr);
  if ( o->fields.warehouseMaterials == nullptr )
    goto LABEL_60;
  v26 = factionWarehouses;
  factionWarehouses = (__int64)Cordon.Domain.Bag$$Copy(o->fields.warehouseMaterials, nullptr);
  v56 = (Cordon_Domain_Bag_o *)factionWarehouses;
  if ( *p_c == nullptr || v26 == 0 )
    goto LABEL_60;
  v27 = (*p_c)->fields.count;
  v28 = *(System_Collections_Generic_IEnumerable_TSource__o **)(v26 + 16);
  _9__0 = (System_Func_TSource__bool__o *)v9->fields.__9__0;
  if ( _9__0 == nullptr )
  {
    _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__0,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1201_0.<LoadProductionWarehouse>b__0()`,
      0);
    v9->fields.__9__0 = (System_Func_Stack__bool__o *)_9__0;
    sub_CB6AC8(&v9->fields.__9__0, _9__0);
  }
  v30 = System.Linq.Enumerable$$Where<object>(
          v28,
          _9__0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
  factionWarehouses = (__int64)System.Linq.Enumerable$$ToArray<object>(
                                 v30,
                                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Stack>());
  if ( factionWarehouses == 0 )
LABEL_60:
    sub_CB6D80(factionWarehouses);
  v32 = *(_DWORD *)(factionWarehouses + 24);
  v33 = factionWarehouses;
  v54 = v25;
  v55 = (Cordon_Domain_Bag_o *)v26;
  if ( v32 < 1 )
    goto LABEL_41;
  v34 = 0;
  while ( 1 )
  {
    if ( v34 >= v32 )
      sub_CB6D88(factionWarehouses);
    v35 = *(_QWORD *)(v33 + 8LL * (int)v34 + 32);
    if ( v35 == 0 )
      goto LABEL_60;
    v36 = *(_DWORD *)(v35 + 32);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v31);
    v37 = System.Math$$Min_27420944(v27, v36, nullptr);
    Catalog = this->fields.Catalog;
    v39 = *(System_String_o **)(v35 + 16);
    v40 = v37;
    v41 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
    System.Func<object>$$.ctor(v41, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
    factionWarehouses = Cordon.Domain.Inventory$$Transfer(v55, v56, Catalog, v39, v40, v41, 0, nullptr);
    if ( (factionWarehouses & 1) == 0 )
      break;
    v27 -= v40;
    if ( v27 == 0 )
      goto LABEL_43;
    v32 = *(_DWORD *)(v33 + 24);
    if ( (int)++v34 >= v32 )
    {
      v27 = 1;
LABEL_41:
      if ( v27 != 0 )
      {
        v20 = &StringLiteral_8691;
        v21 = &StringLiteral_12694;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
      }
LABEL_43:
      items = v55->fields.items;
      v54->fields.items = items;
      sub_CB6AC8(&v54->fields, items);
      if ( v56 != nullptr )
      {
        factionWarehouses = (__int64)o->fields.warehouseMaterials;
        if ( factionWarehouses != 0 )
        {
          v43 = v56->fields.items;
          *(_QWORD *)(factionWarehouses + 16) = v43;
          sub_CB6AC8(factionWarehouses + 16, v43);
          v44 = o->fields.faction;
          factionWarehouses = sub_CB6BC4(`string[]_TypeInfo`, 5);
          if ( p != nullptr )
          {
            v45 = (System_String_array *)factionWarehouses;
            if ( factionWarehouses != 0 )
            {
              sub_BBE6BC(factionWarehouses, 0, p->fields.name);
              factionWarehouses = sub_BBE6BC(v45, 1, StringLiteral_469);
              v46 = this->fields.Catalog;
              if ( v46 != nullptr && *p_c != nullptr )
              {
                factionWarehouses = (__int64)v46->fields.Items;
                if ( factionWarehouses != 0 )
                {
                  factionWarehouses = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                 (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                                                 (Il2CppObject *)(*p_c)->fields.item,
                                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                  if ( factionWarehouses != 0 )
                  {
                    sub_BBE6BC(v45, 2, *(_QWORD *)(factionWarehouses + 24));
                    factionWarehouses = sub_BBE6BC(v45, 3, StringLiteral_392);
                    if ( *p_c != nullptr )
                    {
                      v47 = System.Int32$$ToString((unsigned int)*p_c + 80, nullptr);
                      sub_BBE6BC(v45, 4, v47);
                      v48 = System.String$$Concat_26014064(v45, nullptr);
                      Cordon.Domain.GameWorld$$FactionHistory(this, v44, v48, v49);
                      factionWarehouses = sub_CB6BC4(`string[]_TypeInfo`, 5);
                      if ( factionWarehouses != 0 )
                      {
                        v50 = (System_String_array *)factionWarehouses;
                        factionWarehouses = sub_BBE6BC(factionWarehouses, 0, StringLiteral_15030);
                        v51 = this->fields.Catalog;
                        if ( v51 != nullptr && *p_c != nullptr )
                        {
                          factionWarehouses = (__int64)v51->fields.Items;
                          if ( factionWarehouses != 0 )
                          {
                            factionWarehouses = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                           (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                                                           (Il2CppObject *)(*p_c)->fields.item,
                                                           (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                            if ( factionWarehouses != 0 )
                            {
                              sub_BBE6BC(v50, 1, *(_QWORD *)(factionWarehouses + 24));
                              factionWarehouses = sub_BBE6BC(v50, 2, StringLiteral_392);
                              if ( *p_c != nullptr )
                              {
                                v52 = System.Int32$$ToString((unsigned int)*p_c + 80, nullptr);
                                sub_BBE6BC(v50, 3, v52);
                                sub_BBE6BC(v50, 4, StringLiteral_1186);
                                v53 = System.String$$Concat_26014064(v50, nullptr);
                                return Cordon.Domain.Result$$Good(v53, nullptr);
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
      goto LABEL_60;
    }
  }
  v20 = &StringLiteral_7133;
  v21 = &StringLiteral_12371;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
}

