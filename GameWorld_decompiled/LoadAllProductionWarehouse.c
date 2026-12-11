// Function: LoadAllProductionWarehouse
// Signature: private Result LoadAllProductionWarehouse(Player p, ProductionOrder o) { }
// Resolved:  0x01095B3C (via va)
// Source:    RVA 0x1095B3C, Offset 0x1091B3C, VA 0x1095B3C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$LoadAllProductionWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  __int64 factionWarehouses; // x0
  Cordon_Domain_WorldState_o *State; // x8
  __int64 v9; // x20
  Cordon_Domain_Bag_o *v10; // x24
  long double v11; // q0
  System_String_o *faction; // x21
  System_String_o *recipe; // x25
  __int128 v14; // q0
  int v15; // w22
  Cordon_Domain_ProductionOrder_o *v16; // x20
  Cordon_Domain_GameWorld___c__DisplayClass1206_0_o *v17; // x25
  __int64 v18; // x0
  int32_t value; // w21
  Cordon_Domain_GameWorld_o *v20; // x0
  const MethodInfo *v21; // x3
  __int64 v22; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x27
  int v24; // w26
  System_Func_TSource__bool__o *_9__0; // x28
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x0
  System_Object_array *v27; // x0
  long double v28; // q0
  System_Object_array *v29; // x25
  int max_length; // w8
  int v31; // w20
  int32_t v32; // w26
  Il2CppObject *v33; // x29
  int32_t klass; // w21
  int32_t v35; // w0
  Cordon_Domain_Catalog_o *v36; // x28
  System_String_o *v37; // x29
  int32_t v38; // w27
  System_Func_string__o *v39; // x21
  System_Collections_Generic_List_Stack__o *items; // x1
  System_Collections_Generic_List_Stack__o *v42; // x1
  System_String_o *v43; // x22
  __int64 v44; // x23
  System_String_o *name; // x1
  __int64 v46; // x1
  __int64 v47; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v49; // x1
  System_String_o *v50; // x0
  const MethodInfo *v51; // x3
  System_String_o *v52; // x0
  System_String_o *v53; // x0
  Cordon_Domain_Result_o *v55; // x21
  __int64 v56; // [xsp+0h] [xbp-D0h]
  Cordon_Domain_Player_o *v57; // [xsp+8h] [xbp-C8h]
  Cordon_Domain_Bag_o *to; // [xsp+10h] [xbp-C0h]
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v59; // [xsp+18h] [xbp-B8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v60; // [xsp+40h] [xbp-90h] BYREF
  int v61; // [xsp+6Ch] [xbp-64h] BYREF

  if ( (byte_207728C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.get_Current());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1206_0.<LoadAllProductionWarehouse>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1206_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_439);
    sub_CB6B1C(&StringLiteral_12697);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_11905);
    sub_CB6B1C(&StringLiteral_15029);
    sub_CB6B1C(&StringLiteral_468);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_442);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_14613);
    byte_207728C = 1;
  }
  v61 = 0;
  memset(&v60, 0, sizeof(v60));
  factionWarehouses = Cordon.Domain.GameWorld$$ProductionWarehouseAllowed(this, p, o, method);
  if ( (factionWarehouses & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_11905,
             nullptr);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_52;
  if ( o == nullptr )
    goto LABEL_52;
  factionWarehouses = (__int64)State->fields.factionWarehouses;
  if ( factionWarehouses == 0 )
    goto LABEL_52;
  v57 = p;
  factionWarehouses = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                 (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                                 (Il2CppObject *)o->fields.faction,
                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
  if ( factionWarehouses == 0 )
    goto LABEL_52;
  v9 = factionWarehouses;
  factionWarehouses = (__int64)Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)factionWarehouses, nullptr);
  if ( o->fields.warehouseMaterials == nullptr )
    goto LABEL_52;
  v10 = (Cordon_Domain_Bag_o *)factionWarehouses;
  to = Cordon.Domain.Bag$$Copy(o->fields.warehouseMaterials, nullptr);
  faction = o->fields.faction;
  recipe = o->fields.recipe;
  v61 = 0;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v56 = v9;
  factionWarehouses = (__int64)Cordon.Domain.ProductionRules$$Materials(faction, recipe, nullptr);
  if ( factionWarehouses == 0 )
    goto LABEL_52;
  System.Collections.Generic.Dictionary<object, int>$$GetEnumerator(
    &v59,
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)factionWarehouses,
    (const MethodInfo_13755E8 *)Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
  v14 = *(_OWORD *)&v59.fields._dictionary;
  v15 = 0;
  *(_QWORD *)&v60.fields._getEnumeratorRetType = *(_QWORD *)&v59.fields._getEnumeratorRetType;
  v59.fields._dictionary = nullptr;
  *(_QWORD *)&v59.fields._version = &v60;
  *(_OWORD *)&v60.fields._dictionary = v14;
  v60.fields._current = v59.fields._current;
  do
  {
LABEL_13:
    v16 = o;
    if ( !System.Collections.Generic.Dictionary.Enumerator<object, int>$$MoveNext(
            &v60,
            (const MethodInfo_1407EF8 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext()) )
    {
      System.Collections.Generic.Dictionary.Enumerator<object, int>$$Dispose(
        &v60,
        (const MethodInfo_140801C *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.Dispose());
      if ( v61 == 0 )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_8691,
                 (System_String_o *)StringLiteral_12697,
                 nullptr);
      if ( v10 != nullptr )
      {
        items = v10->fields.items;
        *(_QWORD *)(v56 + 16) = items;
        sub_CB6AC8(v56 + 16, items);
        if ( to != nullptr )
        {
          factionWarehouses = (__int64)o->fields.warehouseMaterials;
          if ( factionWarehouses != 0 )
          {
            v42 = to->fields.items;
            *(_QWORD *)(factionWarehouses + 16) = v42;
            sub_CB6AC8(factionWarehouses + 16, v42);
            v43 = o->fields.faction;
            factionWarehouses = sub_CB6BC4(`string[]_TypeInfo`, 5);
            if ( v57 != nullptr )
            {
              v44 = factionWarehouses;
              if ( factionWarehouses != 0 )
              {
                if ( *(_DWORD *)(factionWarehouses + 24) == 0 )
                  goto LABEL_55;
                name = v57->fields.name;
                *(_QWORD *)(factionWarehouses + 32) = name;
                sub_CB6AC8(factionWarehouses + 32, name);
                if ( (*(_DWORD *)(v44 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_55;
                v46 = StringLiteral_468;
                *(_QWORD *)(v44 + 40) = StringLiteral_468;
                sub_CB6AC8(v44 + 40, v46);
                factionWarehouses = (__int64)System.Int32$$ToString((int32_t)&v61, nullptr);
                if ( *(_DWORD *)(v44 + 24) <= 2u )
                  goto LABEL_55;
                *(_QWORD *)(v44 + 48) = factionWarehouses;
                sub_CB6AC8(v44 + 48, factionWarehouses);
                if ( (*(_DWORD *)(v44 + 24) & 0xFFFFFFFC) == 0 )
                  goto LABEL_55;
                v47 = StringLiteral_439;
                *(_QWORD *)(v44 + 56) = StringLiteral_439;
                sub_CB6AC8(v44 + 56, v47);
                Catalog = this->fields.Catalog;
                if ( Catalog != nullptr )
                {
                  factionWarehouses = (__int64)Catalog->fields.Items;
                  if ( factionWarehouses != 0 )
                  {
                    factionWarehouses = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                   (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                                                   (Il2CppObject *)v16->fields.output,
                                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                    if ( factionWarehouses != 0 )
                    {
                      if ( *(_DWORD *)(v44 + 24) > 4u )
                      {
                        v49 = *(_QWORD *)(factionWarehouses + 24);
                        *(_QWORD *)(v44 + 64) = v49;
                        sub_CB6AC8(v44 + 64, v49);
                        v50 = System.String$$Concat_26014064((System_String_array *)v44, nullptr);
                        Cordon.Domain.GameWorld$$FactionHistory(this, v43, v50, v51);
                        v52 = System.Int32$$ToString((int32_t)&v61, nullptr);
                        v53 = System.String$$Concat_26013608(
                                (System_String_o *)StringLiteral_15029,
                                v52,
                                (System_String_o *)StringLiteral_442,
                                nullptr);
                        return Cordon.Domain.Result$$Good(v53, nullptr);
                      }
LABEL_55:
                      sub_CB6D88(factionWarehouses);
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_52:
      sub_CB6D80(factionWarehouses);
    }
    v17 = (Cordon_Domain_GameWorld___c__DisplayClass1206_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1206_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1206_0$$.ctor`(v17, nullptr);
    if ( v17 == nullptr )
      sub_CB6D80(v18);
    v17->fields.__4__this = this;
    sub_CB6AC8(&v17->fields.__4__this, this);
    v17->fields.req = (System_Collections_Generic_KeyValuePair_string__int__o)v60.fields._current;
    sub_CB6AC8(&v17->fields, 0);
    value = v17->fields.req.fields.value;
    v22 = Cordon.Domain.GameWorld$$ProductionCount(v20, o, v17->fields.req.fields.key, v21);
    if ( v10 == nullptr )
      sub_CB6D80(v22);
    v23 = (System_Collections_Generic_IEnumerable_TSource__o *)v10->fields.items;
    v24 = v22;
    _9__0 = (System_Func_TSource__bool__o *)v17->fields.__9__0;
    if ( _9__0 == nullptr )
    {
      _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__0,
        v17,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1206_0.<LoadAllProductionWarehouse>b__0()`,
        0);
      v17->fields.__9__0 = (System_Func_Stack__bool__o *)_9__0;
      sub_CB6AC8(&v17->fields.__9__0, _9__0);
    }
    v26 = System.Linq.Enumerable$$Where<object>(
            v23,
            _9__0,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
    v27 = System.Linq.Enumerable$$ToArray<object>(
            v26,
            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Stack>());
    v29 = v27;
    if ( v27 == nullptr )
      sub_CB6D80(0);
    max_length = v27->max_length;
  }
  while ( max_length < 1 );
  v31 = 0;
  v32 = value - v24;
  while ( 1 )
  {
    if ( v31 >= (unsigned int)max_length )
      sub_CB6D88(v27);
    v33 = v29->m_Items[v31];
    if ( v32 < 1 )
      goto LABEL_13;
    if ( v33 == nullptr )
      sub_CB6D80(v27);
    klass = (int32_t)v33[2].klass;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v28);
    v35 = System.Math$$Min_27420944(v32, klass, nullptr);
    v36 = this->fields.Catalog;
    v37 = (System_String_o *)v33[1].klass;
    v38 = v35;
    v39 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
    System.Func<object>$$.ctor(v39, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
    v27 = (System_Object_array *)Cordon.Domain.Inventory$$Transfer(v10, to, v36, v37, v38, v39, 0, nullptr);
    if ( ((unsigned __int8)v27 & 1) == 0 )
      break;
    max_length = v29->max_length;
    ++v31;
    v15 += v38;
    v32 -= v38;
    v61 = v15;
    if ( v31 >= max_length )
      goto LABEL_13;
  }
  v55 = Cordon.Domain.Result$$Fail(
          (System_String_o *)StringLiteral_7133,
          (System_String_o *)StringLiteral_14613,
          nullptr);
  System.Collections.Generic.Dictionary.Enumerator<object, int>$$Dispose(
    &v60,
    (const MethodInfo_140801C *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.Dispose());
  return v55;
}

