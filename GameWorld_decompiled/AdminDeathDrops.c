// Function: AdminDeathDrops
// Signature: public AdminDeathDropRow[] AdminDeathDrops() { }
// Resolved:  0x00FB167C (via va)
// Source:    RVA 0xFB167C, Offset 0xFAD67C, VA 0xFB167C

Cordon_Domain_AdminDeathDropRow_array *Cordon.Domain.GameWorld$$AdminDeathDrops(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v4; // x20
  System_Func_TSource__bool__o *v5; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v6; // x0
  __n128 v7; // q0
  Cordon_Domain_GameWorld___c_c *v8; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__39_0; // x21
  Cordon_Domain_GameWorld___c_o *v12; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v13; // x0
  System_StringComparer_c *v14; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v15; // x0
  __n128 v16; // q0
  Cordon_Domain_GameWorld___c_c *v17; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v18; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v19; // x9
  System_Func_TSource__TKey__o *_9__39_1; // x21
  Cordon_Domain_GameWorld___c_o *v21; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v22; // x0
  System_StringComparer_c *v23; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x20
  System_Func_TSource__TResult__o *v25; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x0

  v2 = this;
  if ( (byte_2076FB0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<ItemDef, string>()_33215624);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ItemDef, AdminDeathDropRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ItemDef, string>()_33218784);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminDeathDropRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&System.Func<ItemDef, AdminDeathDropRow>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.DeathDropEligible());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AdminDeathDrops>b__39_2()`);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminDeathDrops>b__39_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminDeathDrops>b__39_1()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2076FB0 = 1;
  }
  Catalog = v2->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  v4 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
  v5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v5, v2, Method$Cordon.Domain.GameWorld.DeathDropEligible(), 0);
  v6 = System.Linq.Enumerable$$Where<object>(
         (System_Collections_Generic_IEnumerable_TSource__o *)v4,
         v5,
         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
  v8 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v9 = v6;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v7 = j_il2cpp_runtime_class_init(*(long double *)&v7);
    v8 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v8->static_fields;
  _9__39_0 = (System_Func_TSource__TKey__o *)static_fields->__9__39_0;
  if ( _9__39_0 == nullptr )
  {
    if ( *(&v8->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v7);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v12 = static_fields->__9;
    _9__39_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__39_0,
      v12,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminDeathDrops>b__39_0()`,
      0);
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v13->__9__39_0 = (System_Func_ItemDef__string__o *)_9__39_0;
    v7 = sub_CB6AC8(&v13->__9__39_0, _9__39_0);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v7 = j_il2cpp_runtime_class_init(*(long double *)&v7);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v14 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v7);
    v14 = System.StringComparer_TypeInfo;
  }
  v15 = System.Linq.Enumerable$$OrderBy<object, object>_20000464(
          v9,
          _9__39_0,
          (System_Collections_Generic_IComparer_TKey__o *)v14->static_fields->s_ordinal,
          (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<ItemDef, string>()_33215624);
  v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v18 = v15;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v16 = j_il2cpp_runtime_class_init(*(long double *)&v16);
    v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v19 = v17->static_fields;
  _9__39_1 = (System_Func_TSource__TKey__o *)v19->__9__39_1;
  if ( _9__39_1 == nullptr )
  {
    if ( *(&v17->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v16);
      v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v21 = v19->__9;
    _9__39_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__39_1,
      v21,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminDeathDrops>b__39_1()`,
      0);
    v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v22->__9__39_1 = (System_Func_ItemDef__string__o *)_9__39_1;
    v16 = sub_CB6AC8(&v22->__9__39_1, _9__39_1);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v16 = j_il2cpp_runtime_class_init(*(long double *)&v16);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v23 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v16);
    v23 = System.StringComparer_TypeInfo;
  }
  v24 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                               v18,
                                                               _9__39_1,
                                                               (System_Collections_Generic_IComparer_TKey__o *)v23->static_fields->s_ordinal,
                                                               (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<ItemDef, string>()_33218784);
  v25 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ItemDef, AdminDeathDropRow>_TypeInfo);
  System.Func<object, object>$$.ctor(v25, v2, `Method$Cordon.Domain.GameWorld.<AdminDeathDrops>b__39_2()`, 0);
  v26 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v24,
                                                               v25,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ItemDef, AdminDeathDropRow>());
  return (Cordon_Domain_AdminDeathDropRow_array *)System.Linq.Enumerable$$ToArray<object>(
                                                    v26,
                                                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminDeathDropRow>());
}

