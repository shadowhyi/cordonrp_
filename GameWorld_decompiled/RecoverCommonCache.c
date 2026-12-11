// Function: RecoverCommonCache
// Signature: private bool RecoverCommonCache(Container box, CacheDef def) { }
// Resolved:  0x0105EC68 (via va)
// Source:    RVA 0x105EC68, Offset 0x105AC68, VA 0x105EC68

bool Cordon.Domain.GameWorld$$RecoverCommonCache(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *box,
        Cordon_Domain_CacheDef_o *def,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass593_0_o *v7; // x23
  void *Loot; // x0
  Cordon_Domain_Container_o **p_box; // x20
  Cordon_Domain_CacheDef_o **p_def; // x21
  long double v11; // q0
  Cordon_Domain_Container_o *v12; // x22
  double refillAt; // d0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v16; // x24
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_IEnumerable_TSource__o *monitor; // x22
  System_Func_TSource__bool__o *v19; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x22
  long double v21; // q0
  Cordon_Domain_GameWorld___c_c *v22; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__593_2; // x23
  Cordon_Domain_GameWorld___c_o *v25; // x24
  System_Func_LootEntry__string__o **p__9__593_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v27; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x0
  _DWORD *v29; // x22
  System_Func_Container__CacheDef__bool__o *PreviewCacheRespawn; // x8
  const MethodInfo *v31; // x1
  long double v32; // q0
  float v33; // s8
  int v34; // w8
  float v35; // s0
  int32_t v36; // w1
  Cordon_Domain_Catalog_o *v37; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x8
  Il2CppObject *v39; // x21
  Cordon_Domain_ItemDef_o *v40; // x22
  int32_t v41; // w22
  Cordon_Domain_Bag_o *bag; // x23
  Cordon_Domain_Catalog_o *v43; // x24
  System_Func_string__o *v44; // x25
  bool v45; // w8
  long double v46; // q0
  Cordon_Domain_Bag_o *v47; // x8
  System_Collections_Generic_List_object__o *v48; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v49; // x8
  System_Predicate_T__o *_9__593_3; // x24
  Cordon_Domain_GameWorld___c_o *v51; // x25
  System_Predicate_Stack__o **p__9__593_3; // x0
  const MethodInfo *v53; // x6
  const MethodInfo *v54; // x2
  Il2CppObject *value; // [xsp+8h] [xbp-58h] BYREF

  if ( (byte_20770CA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<LootEntry, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<LootEntry>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<LootEntry, string>_TypeInfo);
    sub_CB6B1C(&System.Func<LootEntry, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.RemoveAll());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RecoverCommonCache>b__593_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RecoverCommonCache>b__593_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass593_0.<RecoverCommonCache>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass593_0.<RecoverCommonCache>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass593_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770CA = 1;
  }
  value = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass593_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass593_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass593_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_55;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.box = box;
  p_box = &v7->fields.box;
  sub_CB6AC8(&v7->fields.box, box);
  v7->fields.def = def;
  p_def = &v7->fields.def;
  *(__n128 *)&v11 = sub_CB6AC8(&v7->fields.def, def);
  v12 = v7->fields.box;
  if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  Loot = (void *)Cordon.Domain.JunkMarketRules$$UsefulCache(v12, nullptr);
  if ( ((unsigned __int8)Loot & 1) != 0 )
    goto LABEL_39;
  if ( *p_box == nullptr )
    goto LABEL_55;
  refillAt = (*p_box)->fields.refillAt;
  if ( refillAt <= 0.0 )
    goto LABEL_39;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_55;
  if ( refillAt > State->fields.time )
    goto LABEL_39;
  if ( this->fields.PreviewCacheRespawn == nullptr )
    goto LABEL_39;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v16,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass593_0.<RecoverCommonCache>b__0()`,
    0);
  Loot = (void *)System.Linq.Enumerable$$Any<object>_19928772(
                   players,
                   v16,
                   (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( ((unsigned __int8)Loot & 1) != 0 )
    goto LABEL_39;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_55;
  if ( *p_def == nullptr )
    goto LABEL_55;
  Loot = Catalog->fields.Loot;
  if ( Loot == nullptr )
    goto LABEL_55;
  Loot = (void *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                   (System_Collections_Generic_Dictionary_object__object__o *)Loot,
                   (Il2CppObject *)(*p_def)->fields.lootTable,
                   &value,
                   (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
  if ( ((unsigned __int8)Loot & 1) == 0 )
    goto LABEL_39;
  if ( value == nullptr )
    goto LABEL_55;
  monitor = (System_Collections_Generic_IEnumerable_TSource__o *)value[1].monitor;
  v19 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<LootEntry, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v19,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass593_0.<RecoverCommonCache>b__1()`,
    0);
  v20 = System.Linq.Enumerable$$Where<object>(
          monitor,
          v19,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<LootEntry>());
  v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
    v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v22->static_fields;
  _9__593_2 = (System_Func_TSource__TResult__o *)static_fields->__9__593_2;
  if ( _9__593_2 == nullptr )
  {
    if ( *(&v22->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v21);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v25 = static_fields->__9;
    _9__593_2 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<LootEntry, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__593_2,
      v25,
      `Method$Cordon.Domain.GameWorld.<>c.<RecoverCommonCache>b__593_2()`,
      0);
    p__9__593_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__593_2;
    *p__9__593_2 = (System_Func_LootEntry__string__o *)_9__593_2;
    sub_CB6AC8(p__9__593_2, _9__593_2);
  }
  v27 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v20,
                                                               _9__593_2,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<LootEntry, string>());
  v28 = System.Linq.Enumerable$$Distinct<object>(
          v27,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  Loot = System.Linq.Enumerable$$ToArray<object>(
           v28,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
  if ( Loot == nullptr )
    goto LABEL_55;
  v29 = Loot;
  if ( *((_QWORD *)Loot + 3) == 0 )
    goto LABEL_39;
  PreviewCacheRespawn = this->fields.PreviewCacheRespawn;
  if ( PreviewCacheRespawn == nullptr )
    goto LABEL_55;
  if ( (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Container_o *, Cordon_Domain_CacheDef_o *, intptr_t))PreviewCacheRespawn->fields.invoke_impl)(
          PreviewCacheRespawn->fields.method_code,
          *p_box,
          *p_def,
          PreviewCacheRespawn->fields.method)
      & 1) == 0 )
  {
LABEL_39:
    LOBYTE(Loot) = 0;
    return (char)Loot;
  }
  *(float *)&v32 = Cordon.Domain.GameWorld$$Random(this, v31);
  v33 = *(float *)&v32;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v32);
  v34 = v29[6];
  v35 = v33 * (float)v34;
  if ( v35 == INFINITY )
    v36 = 0x80000000;
  else
    v36 = (int)v35;
  Loot = (void *)System.Math$$Min_27420944(v34 - 1, v36, nullptr);
  if ( (unsigned int)Loot >= v29[6] )
    sub_CB6D88(Loot);
  v37 = this->fields.Catalog;
  if ( v37 == nullptr )
    goto LABEL_55;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)v37->fields.Items;
  if ( Items == nullptr )
    goto LABEL_55;
  v39 = *(Il2CppObject **)&v29[2 * (int)Loot + 8];
  Loot = System.Collections.Generic.Dictionary<object, object>$$get_Item(
           Items,
           v39,
           (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( Loot == nullptr )
    goto LABEL_55;
  v40 = (Cordon_Domain_ItemDef_o *)Loot;
  Loot = (void *)System.String$$op_Equality(
                   *((System_String_o **)Loot + 4),
                   (System_String_o *)StringLiteral_6685,
                   nullptr);
  if ( ((unsigned __int8)Loot & 1) != 0 )
  {
    Loot = (void *)Cordon.Domain.AmmoPackRules$$GeneratedRounds(v40, 1, nullptr);
    v41 = (int)Loot;
  }
  else
  {
    v41 = 1;
  }
  if ( *p_box == nullptr )
    goto LABEL_55;
  bag = (*p_box)->fields.bag;
  v43 = this->fields.Catalog;
  v44 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v44, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  v45 = Cordon.Domain.Inventory$$Add(
          bag,
          v43,
          (System_String_o *)v39,
          v41,
          v44,
          1.0,
          0,
          (System_String_o *)StringLiteral_1,
          0,
          nullptr);
  Loot = nullptr;
  if ( !v45 )
    return (char)Loot;
  if ( *p_box == nullptr )
    goto LABEL_55;
  v47 = (*p_box)->fields.bag;
  if ( v47 == nullptr )
    goto LABEL_55;
  Loot = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v48 = (System_Collections_Generic_List_object__o *)v47->fields.items;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v46 = j_il2cpp_runtime_class_init(v46);
    Loot = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v49 = *((Cordon_Domain_GameWorld___c_StaticFields **)Loot + 23);
  _9__593_3 = (System_Predicate_T__o *)v49->__9__593_3;
  if ( _9__593_3 == nullptr )
  {
    if ( *((_DWORD *)Loot + 57) == 0 )
    {
      j_il2cpp_runtime_class_init(v46);
      v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v51 = v49->__9;
    _9__593_3 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
    System.Predicate<object>$$.ctor(
      _9__593_3,
      v51,
      `Method$Cordon.Domain.GameWorld.<>c.<RecoverCommonCache>b__593_3()`,
      0);
    p__9__593_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__593_3;
    *p__9__593_3 = (System_Predicate_Stack__o *)_9__593_3;
    sub_CB6AC8(p__9__593_3, _9__593_3);
  }
  if ( v48 == nullptr
    || (Loot = (void *)System.Collections.Generic.List<object>$$RemoveAll(
                         v48,
                         _9__593_3,
                         (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Stack>.RemoveAll()),
        *p_box == nullptr) )
  {
LABEL_55:
    sub_CB6D80(Loot);
  }
  (*p_box)->fields.refillAt = 0.0;
  Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)v39, 9, v41, 0, nullptr, v53);
  Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 6, v54);
  LOBYTE(Loot) = 1;
  return (char)Loot;
}

