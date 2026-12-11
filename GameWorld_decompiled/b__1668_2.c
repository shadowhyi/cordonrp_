// Function: b__1668_2
// Signature: private IEnumerable<AdminWeaponDamage> <AdminWeaponBalance>b__1668_2(ItemDef d) { }
// Resolved:  0x010D4A44 (via va)
// Source:    RVA 0x10D4A44, Offset 0x10D0A44, VA 0x10D4A44

System_Collections_Generic_IEnumerable_AdminWeaponDamage__o *Cordon.Domain.GameWorld$$<AdminWeaponBalance>b__1668_2(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1668_0_o *v5; // x19
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v8; // x21
  System_Func_TSource__bool__o *v9; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x0
  Cordon_Domain_ItemDef_o *v11; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x21
  System_Func_TSource__TKey__o *v13; // x20
  System_Linq_IOrderedEnumerable_TSource__o *v14; // x20
  __n128 v15; // q0
  Cordon_Domain_GameWorld___c_c *v16; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1668_5; // x21
  Cordon_Domain_GameWorld___c_o *v19; // x22
  System_Func_ItemDef__string__o **p__9__1668_5; // x0
  System_StringComparer_c *v21; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x20
  System_Func_TSource__TResult__o *v23; // x21
  __int64 v25; // x0
  Cordon_Domain_ItemDef_o *v26; // x1
  __int64 v27; // x19
  const MethodInfo *v28; // x3

  if ( (byte_2077506 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.AdminWeaponDamage[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<ItemDef, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ItemDef, AdminWeaponDamage>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ItemDef, string>()_33218784);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ItemDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&System.Func<ItemDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, AdminWeaponDamage>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminWeaponBalance>b__1668_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1668_0.<AdminWeaponBalance>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1668_0.<AdminWeaponBalance>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1668_0.<AdminWeaponBalance>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1668_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077506 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1668_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1668_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1668_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_26;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v5->fields.d = d;
  sub_CB6AC8(&v5->fields, d);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_26;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( Items == nullptr )
    goto LABEL_26;
  v8 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
         Items,
         (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1668_0.<AdminWeaponBalance>b__3()`,
    0);
  v10 = System.Linq.Enumerable$$Where<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v8,
          v9,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                       v10,
                                                                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemDef>());
  v11 = v5->fields.d;
  if ( v11 == nullptr )
    goto LABEL_26;
  v12 = (System_Collections_Generic_IEnumerable_TSource__o *)Items;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                       v11->fields.ammoId,
                                                                       (System_String_o *)StringLiteral_1,
                                                                       nullptr);
  if ( ((unsigned __int8)Items & 1) == 0 )
  {
    if ( v12 == nullptr )
      goto LABEL_26;
    if ( v12[1].klass != nullptr )
    {
      v13 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v13,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1668_0.<AdminWeaponBalance>b__4()`,
        0);
      v14 = System.Linq.Enumerable$$OrderBy<object, bool>(
              v12,
              v13,
              (const MethodInfo_1312974 *)Method$System.Linq.Enumerable.OrderBy<ItemDef, bool>());
      v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v15 = j_il2cpp_runtime_class_init(*(long double *)&v15);
        v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v16->static_fields;
      _9__1668_5 = (System_Func_TSource__TKey__o *)static_fields->__9__1668_5;
      if ( _9__1668_5 == nullptr )
      {
        if ( *(&v16->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v15);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v19 = static_fields->__9;
        _9__1668_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1668_5,
          v19,
          `Method$Cordon.Domain.GameWorld.<>c.<AdminWeaponBalance>b__1668_5()`,
          0);
        p__9__1668_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1668_5;
        *p__9__1668_5 = (System_Func_ItemDef__string__o *)_9__1668_5;
        v15 = sub_CB6AC8(p__9__1668_5, _9__1668_5);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v15 = j_il2cpp_runtime_class_init(*(long double *)&v15);
      if ( byte_207662D == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_207662D = 1;
      }
      v21 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v15);
        v21 = System.StringComparer_TypeInfo;
      }
      v22 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                   v14,
                                                                   _9__1668_5,
                                                                   (System_Collections_Generic_IComparer_TKey__o *)v21->static_fields->s_ordinal,
                                                                   (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<ItemDef, string>()_33218784);
      v23 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ItemDef, AdminWeaponDamage>_TypeInfo);
      System.Func<object, object>$$.ctor(
        v23,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1668_0.<AdminWeaponBalance>b__6()`,
        0);
      return (System_Collections_Generic_IEnumerable_AdminWeaponDamage__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                              v22,
                                                                              v23,
                                                                              (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ItemDef, AdminWeaponDamage>());
    }
  }
  v25 = sub_CB6BC4(`Cordon.Domain.AdminWeaponDamage[]_TypeInfo`, 1);
  v26 = v5->fields.d;
  v27 = v25;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$WeaponBalanceRow(
                                                                       this,
                                                                       v26,
                                                                       nullptr,
                                                                       v28);
  if ( v27 == 0 )
LABEL_26:
    sub_CB6D80(Items);
  if ( *(_DWORD *)(v27 + 24) == 0 )
    sub_CB6D88(Items);
  *(_QWORD *)(v27 + 32) = Items;
  sub_CB6AC8(v27 + 32, Items);
  return (System_Collections_Generic_IEnumerable_AdminWeaponDamage__o *)v27;
}

