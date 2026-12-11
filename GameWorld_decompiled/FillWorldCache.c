// Function: FillWorldCache
// Signature: private void FillWorldCache(Container box, CacheDef def) { }
// Resolved:  0x00FBC9E0 (via va)
// Source:    RVA 0xFBC9E0, Offset 0xFB89E0, VA 0xFBC9E0

void Cordon.Domain.GameWorld$$FillWorldCache(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *box,
        Cordon_Domain_CacheDef_o *def,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1812_0_o *v7; // x22
  void *id; // x0
  Cordon_Domain_CacheDef_o **p_def; // x21
  long double v10; // q0
  long double v11; // q0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x23
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Predicate_T__o *_9__1812_0; // x24
  Cordon_Domain_GameWorld___c_o *v16; // x25
  System_Predicate_Stack__o **p__9__1812_0; // x0
  Cordon_Domain_CacheDef_o *v18; // x8
  Cordon_Domain_Bag_o *v19; // x23
  System_String_o *lootTable; // x24
  bool v21; // w25
  const MethodInfo_15E68A4 *v22; // x3
  const MethodInfo *v23; // x6
  const MethodInfo *v24; // x2
  Cordon_Domain_Bag_o *v25; // x8
  System_Collections_Generic_List_Stack__o *v26; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x23
  System_Func_TSource__bool__o *v29; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  const MethodInfo *v31; // x1
  _DWORD *v32; // x22
  long double v33; // q0
  float v34; // s8
  int v35; // w8
  float v36; // s0
  int32_t v37; // w1
  __int64 v38; // x8
  Cordon_Domain_Catalog_o *v39; // x22
  Cordon_Domain_Bag_o *v40; // x23
  System_String_o *v41; // x24
  int32_t v42; // w25
  System_Func_string__o *v43; // x26
  Cordon_Domain_Bag_o *v44; // x8
  System_Collections_Generic_List_Stack__o *v45; // x8
  double v46; // d0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d8
  System_Nullable_AdaptiveChannel__o farm; // [xsp+8h] [xbp-58h] BYREF
  System_Nullable_T__o v50; // 0:x0.16

  if ( (byte_207745B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, LootTable>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<LootEntry>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<LootEntry>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<LootEntry, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<AdaptiveChannel>..ctor());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FillWorldCache>b__1812_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1812_0.<FillWorldCache>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1812_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7116);
    sub_CB6B1C(&StringLiteral_1);
    byte_207745B = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1812_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1812_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1812_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_45;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.def = def;
  p_def = &v7->fields.def;
  *(__n128 *)&v10 = sub_CB6AC8(&v7->fields.def, def);
  if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  id = (void *)Cordon.Domain.JunkMarketRules$$UsefulCache(box, nullptr);
  if ( ((unsigned __int8)id & 1) == 0 )
  {
    if ( box != nullptr )
    {
      bag = box->fields.bag;
      if ( bag != nullptr )
      {
        items = (System_Collections_Generic_List_object__o *)bag->fields.items;
        id = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
          id = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = *((Cordon_Domain_GameWorld___c_StaticFields **)id + 23);
        _9__1812_0 = (System_Predicate_T__o *)static_fields->__9__1812_0;
        if ( _9__1812_0 == nullptr )
        {
          if ( *((_DWORD *)id + 57) == 0 )
          {
            j_il2cpp_runtime_class_init(v11);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v16 = static_fields->__9;
          _9__1812_0 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
          System.Predicate<object>$$.ctor(
            _9__1812_0,
            v16,
            `Method$Cordon.Domain.GameWorld.<>c.<FillWorldCache>b__1812_0()`,
            0);
          p__9__1812_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1812_0;
          *p__9__1812_0 = (System_Predicate_Stack__o *)_9__1812_0;
          sub_CB6AC8(p__9__1812_0, _9__1812_0);
        }
        if ( items != nullptr )
        {
          id = (void *)System.Collections.Generic.List<object>$$RemoveAll(
                         items,
                         _9__1812_0,
                         (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Stack>.RemoveAll());
          v18 = *p_def;
          if ( *p_def != nullptr )
          {
            id = v18->fields.id;
            if ( id != nullptr )
            {
              v19 = box->fields.bag;
              lootTable = v18->fields.lootTable;
              v21 = System.String$$StartsWith_26007228(
                      (System_String_o *)id,
                      (System_String_o *)StringLiteral_7116,
                      4,
                      nullptr);
              *(_QWORD *)&v50.fields.hasValue = &farm;
              v50.fields.value = (Il2CppObject *)&byte_6;
              farm = 0;
              System.Nullable<Int32Enum>$$.ctor(v50, Method$System.Nullable<AdaptiveChannel>..ctor(), v22);
              Cordon.Domain.GameWorld$$RollLoot(this, v19, lootTable, v21, farm, -1, v23);
              if ( *p_def != nullptr )
              {
                id = (*p_def)->fields.id;
                if ( id != nullptr )
                {
                  id = (void *)System.String$$StartsWith_26007228(
                                 (System_String_o *)id,
                                 (System_String_o *)StringLiteral_7116,
                                 4,
                                 nullptr);
                  if ( ((unsigned __int8)id & 1) != 0 )
                  {
                    v25 = box->fields.bag;
                    if ( v25 == nullptr )
                      goto LABEL_45;
                    v26 = v25->fields.items;
                    if ( v26 == nullptr )
                      goto LABEL_45;
                    if ( v26->fields._size == 0 )
                    {
                      Catalog = this->fields.Catalog;
                      if ( Catalog == nullptr )
                        goto LABEL_45;
                      if ( *p_def == nullptr )
                        goto LABEL_45;
                      id = Catalog->fields.Loot;
                      if ( id == nullptr )
                        goto LABEL_45;
                      id = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                             (System_Collections_Generic_Dictionary_object__object__o *)id,
                             (Il2CppObject *)(*p_def)->fields.lootTable,
                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, LootTable>.get_Item());
                      if ( id == nullptr )
                        goto LABEL_45;
                      v28 = *((System_Collections_Generic_IEnumerable_TSource__o **)id + 3);
                      v29 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<LootEntry, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        v29,
                        v7,
                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1812_0.<FillWorldCache>b__1()`,
                        0);
                      v30 = System.Linq.Enumerable$$Where<object>(
                              v28,
                              v29,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<LootEntry>());
                      id = System.Linq.Enumerable$$ToArray<object>(
                             v30,
                             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<LootEntry>());
                      if ( id == nullptr )
                        goto LABEL_45;
                      v32 = id;
                      if ( *((_QWORD *)id + 3) != 0 )
                      {
                        *(float *)&v33 = Cordon.Domain.GameWorld$$Random(this, v31);
                        v34 = *(float *)&v33;
                        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                          j_il2cpp_runtime_class_init(v33);
                        v35 = v32[6];
                        v36 = v34 * (float)v35;
                        if ( v36 == INFINITY )
                          v37 = 0x80000000;
                        else
                          v37 = (int)v36;
                        id = (void *)System.Math$$Min_27420944(v35 - 1, v37, nullptr);
                        if ( (unsigned int)id >= v32[6] )
                          sub_CB6D88(id);
                        v38 = *(_QWORD *)&v32[2 * (int)id + 8];
                        if ( v38 == 0 )
                          goto LABEL_45;
                        v39 = this->fields.Catalog;
                        v40 = box->fields.bag;
                        v41 = *(System_String_o **)(v38 + 16);
                        v42 = *(_DWORD *)(v38 + 24);
                        v43 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                        System.Func<object>$$.ctor(v43, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                        id = (void *)Cordon.Domain.Inventory$$Add(
                                       v40,
                                       v39,
                                       v41,
                                       v42,
                                       v43,
                                       1.0,
                                       0,
                                       (System_String_o *)StringLiteral_1,
                                       0,
                                       nullptr);
                      }
                    }
                  }
                  v44 = box->fields.bag;
                  if ( v44 != nullptr )
                  {
                    v45 = v44->fields.items;
                    if ( v45 != nullptr )
                    {
                      v46 = 0.0;
                      if ( v45->fields._size != 0 )
                      {
LABEL_43:
                        box->fields.refillAt = v46;
                        Cordon.Domain.GameWorld$$AddCacheJunk(this, box, v24);
                        return;
                      }
                      State = this->fields.State;
                      if ( State != nullptr )
                      {
                        time = State->fields.time;
                        v46 = time + Cordon.Domain.GameWorld$$CacheRespawnDelay(this, *p_def, v24);
                        goto LABEL_43;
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
LABEL_45:
    sub_CB6D80(id);
  }
}

