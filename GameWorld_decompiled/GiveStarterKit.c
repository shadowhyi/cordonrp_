// Function: GiveStarterKit
// Signature: private void GiveStarterKit(Player p, StarterKit kit) { }
// Resolved:  0x00FCD568 (via va)
// Source:    RVA 0xFCD568, Offset 0xFC9568, VA 0xFCD568

void Cordon.Domain.GameWorld$$GiveStarterKit(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_StarterKit_o *kit,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1646_0_o *v7; // x22
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1646_0_Fields *p_fields; // x24
  Cordon_Domain_Catalog_o *v11; // x8
  Cordon_Domain_ItemDef_o *v12; // x23
  Cordon_Domain_Bag_o *bag; // x25
  Cordon_Domain_Catalog_o *v14; // x26
  System_String_o *id; // x27
  System_Func_string__o *v16; // x28
  Cordon_Domain_Catalog_o *v17; // x24
  Cordon_Domain_Bag_o *v18; // x25
  System_String_o *v19; // x26
  int32_t v20; // w23
  System_Func_string__o *v21; // x27
  Cordon_Domain_Bag_o *v22; // x23
  Cordon_Domain_Catalog_o *v23; // x24
  System_Func_string__o *v24; // x25
  Cordon_Domain_Bag_o *v25; // x21
  Cordon_Domain_Catalog_o *v26; // x23
  System_Func_string__o *v27; // x24
  Cordon_Domain_Bag_o *v28; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x20
  System_Func_TSource__bool__o *v30; // x21
  System_String_o *buckets; // x1
  __n128 v32; // q0
  Cordon_Domain_Bag_o *v33; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v34; // x20
  Cordon_Domain_GameWorld___c_c *v35; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1646_1; // x21
  Cordon_Domain_GameWorld___c_o *v38; // x22
  System_Func_Stack__bool__o **p__9__1646_1; // x0
  System_String_o *v40; // x1
  __int64 v41; // x0
  System_InvalidOperationException_o *v42; // x19
  System_String_o *v43; // x0
  __int64 v44; // x0

  if ( (byte_20773E1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Single<Stack>()_33217768);
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<GiveStarterKit>b__1646_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1646_0.<GiveStarterKit>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1646_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_8417);
    sub_CB6B1C(&StringLiteral_1);
    byte_20773E1 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1646_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1646_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1646_0$$.ctor`(v7, nullptr);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_29;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( Items == nullptr )
    goto LABEL_29;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                       Items,
                                                                       (Il2CppObject *)kit->fields.Weapon,
                                                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( v7 == nullptr )
    goto LABEL_29;
  v7->fields.d = (Cordon_Domain_ItemDef_o *)Items;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, Items);
  v11 = this->fields.Catalog;
  if ( v11 == nullptr )
    goto LABEL_29;
  if ( p_fields->d == nullptr )
    goto LABEL_29;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)v11->fields.Items;
  if ( Items == nullptr )
    goto LABEL_29;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                       Items,
                                                                       (Il2CppObject *)p_fields->d->fields.ammoId,
                                                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( p == nullptr )
    goto LABEL_29;
  if ( p_fields->d == nullptr )
    goto LABEL_29;
  v12 = (Cordon_Domain_ItemDef_o *)Items;
  bag = p->fields.bag;
  v14 = this->fields.Catalog;
  id = p_fields->d->fields.id;
  v16 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Func<object>$$.ctor(
                                                                       v16,
                                                                       this,
                                                                       Method$Cordon.Domain.GameWorld.NextId(),
                                                                       0);
  if ( p_fields->d == nullptr )
    goto LABEL_29;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Inventory$$Add(
                                                                       bag,
                                                                       v14,
                                                                       id,
                                                                       1,
                                                                       v16,
                                                                       kit->fields.Condition,
                                                                       p_fields->d->fields.magazine,
                                                                       p_fields->d->fields.ammoId,
                                                                       0,
                                                                       nullptr);
  if ( ((unsigned __int8)Items & 1) == 0 )
    goto LABEL_30;
  if ( v12 == nullptr )
    goto LABEL_29;
  v17 = this->fields.Catalog;
  v18 = p->fields.bag;
  v19 = v12->fields.id;
  v20 = Cordon.Domain.AmmoPackRules$$Grant(v12, kit->fields.Packs, nullptr);
  v21 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v21, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  if ( !Cordon.Domain.Inventory$$Add(v18, v17, v19, v20, v21, 1.0, 0, (System_String_o *)StringLiteral_1, 0, nullptr) )
    goto LABEL_30;
  v22 = p->fields.bag;
  v23 = this->fields.Catalog;
  v24 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v24, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Inventory$$Add(
                                                                       v22,
                                                                       v23,
                                                                       (System_String_o *)StringLiteral_8417,
                                                                       1,
                                                                       v24,
                                                                       1.0,
                                                                       0,
                                                                       (System_String_o *)StringLiteral_1,
                                                                       0,
                                                                       nullptr);
  if ( ((unsigned __int8)Items & 1) == 0
    || kit->fields.Detector
    && (v25 = p->fields.bag,
        v26 = this->fields.Catalog,
        v27 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo),
        System.Func<object>$$.ctor(v27, this, Method$Cordon.Domain.GameWorld.NextId(), 0),
        ((unsigned __int8)(Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Inventory$$Add(
                                                                                                v25,
                                                                                                v26,
                                                                                                (System_String_o *)StringLiteral_7582,
                                                                                                1,
                                                                                                v27,
                                                                                                1.0,
                                                                                                0,
                                                                                                (System_String_o *)StringLiteral_1,
                                                                                                0,
                                                                                                nullptr))
       & 1) == 0) )
  {
LABEL_30:
    v41 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v42 = (System_InvalidOperationException_o *)sub_CB6D70(v41);
    v43 = (System_String_o *)sub_CB6B30(&StringLiteral_5001);
    System.InvalidOperationException$$.ctor_27416484(v42, v43, nullptr);
    v44 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.GiveStarterKit());
    sub_CB6C44(v42, v44);
  }
  v28 = p->fields.bag;
  if ( v28 == nullptr )
    goto LABEL_29;
  v29 = (System_Collections_Generic_IEnumerable_TSource__o *)v28->fields.items;
  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v30,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1646_0.<GiveStarterKit>b__0()`,
    0);
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Single<object>_20040216(
                                                                       v29,
                                                                       v30,
                                                                       (const MethodInfo_131CA18 *)Method$System.Linq.Enumerable.Single<Stack>()_33217768);
  if ( Items == nullptr )
    goto LABEL_29;
  buckets = (System_String_o *)Items->fields._buckets;
  p->fields.weapon = buckets;
  v32 = sub_CB6AC8(&p->fields.weapon, buckets);
  v33 = p->fields.bag;
  if ( v33 == nullptr )
    goto LABEL_29;
  v34 = (System_Collections_Generic_IEnumerable_TSource__o *)v33->fields.items;
  v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v32 = j_il2cpp_runtime_class_init(*(long double *)&v32);
    v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v35->static_fields;
  _9__1646_1 = (System_Func_TSource__bool__o *)static_fields->__9__1646_1;
  if ( _9__1646_1 == nullptr )
  {
    if ( *(&v35->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v32);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v38 = static_fields->__9;
    _9__1646_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1646_1,
      v38,
      `Method$Cordon.Domain.GameWorld.<>c.<GiveStarterKit>b__1646_1()`,
      0);
    p__9__1646_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1646_1;
    *p__9__1646_1 = (System_Func_Stack__bool__o *)_9__1646_1;
    sub_CB6AC8(p__9__1646_1, _9__1646_1);
  }
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Single<object>_20040216(
                                                                       v34,
                                                                       _9__1646_1,
                                                                       (const MethodInfo_131CA18 *)Method$System.Linq.Enumerable.Single<Stack>()_33217768);
  if ( Items == nullptr )
LABEL_29:
    sub_CB6D80(Items);
  v40 = (System_String_o *)Items->fields._buckets;
  p->fields.armor = v40;
  sub_CB6AC8(&p->fields.armor, v40);
}

