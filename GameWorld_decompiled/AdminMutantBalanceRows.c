// Function: AdminMutantBalanceRows
// Signature: public AdminMutantBalance[] AdminMutantBalanceRows() { }
// Resolved:  0x010B7A38 (via va)
// Source:    RVA 0x10B7A38, Offset 0x10B3A38, VA 0x10B7A38

Cordon_Domain_AdminMutantBalance_array *Cordon.Domain.GameWorld$$AdminMutantBalanceRows(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v4; // x20
  System_Func_TSource__bool__o *v5; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v6; // x20
  System_Func_TSource__TResult__o *v7; // x21
  System_Collections_Generic_IEnumerable_TResult__o *v8; // x0
  long double v9; // q0
  Cordon_Domain_GameWorld___c_c *v10; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1670_2; // x20
  Cordon_Domain_GameWorld___c_o *v14; // x21
  System_Func_AdminMutantBalance____f__AnonymousType8_string__float__string___o **p__9__1670_2; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v16; // x0
  long double v17; // q0
  Cordon_Domain_GameWorld___c_c *v18; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v20; // x9
  System_Func_TSource__TResult__o *_9__1670_3; // x20
  Cordon_Domain_GameWorld___c_o *v22; // x21
  System_Func_IGrouping___f__AnonymousType8_string__float__string___AdminMutantBalance___AdminMutantBalance__o **p__9__1670_3; // x0
  System_Collections_Generic_IEnumerable_TResult__o *v24; // x0
  __n128 v25; // q0
  Cordon_Domain_GameWorld___c_c *v26; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v27; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v28; // x9
  System_Func_TSource__TKey__o *_9__1670_4; // x20
  Cordon_Domain_GameWorld___c_o *v30; // x21
  System_Func_AdminMutantBalance__string__o **p__9__1670_4; // x0
  System_StringComparer_c *v32; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v33; // x0
  long double v34; // q0
  Cordon_Domain_GameWorld___c_c *v35; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v36; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v37; // x9
  System_Func_TSource__TKey__o *_9__1670_5; // x20
  Cordon_Domain_GameWorld___c_o *v39; // x21
  System_Func_AdminMutantBalance__float__o **p__9__1670_5; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x0

  v2 = this;
  if ( (byte_20773F4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<AdminMutantBalance, <>f__AnonymousType8<string, float, string>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<AdminMutantBalance, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<IGrouping<<>f__AnonymousType8<string, float, string>, AdminMutantBalance>, AdminMutantBalance>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<NpcDef, AdminMutantBalance>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<AdminMutantBalance, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminMutantBalance>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NpcDef>());
    sub_CB6B1C(&System.Func<IGrouping<<>f__AnonymousType8<string, float, string>, AdminMutantBalance>, AdminMutantBalance>_TypeInfo);
    sub_CB6B1C(&System.Func<NpcDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminMutantBalance, <>f__AnonymousType8<string, float, string>>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminMutantBalance, string>_TypeInfo);
    sub_CB6B1C(&System.Func<NpcDef, AdminMutantBalance>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminMutantBalance, float>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AdminMutantBalanceRows>b__1670_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AdminMutantBalanceRows>b__1670_1()`);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantBalanceRows>b__1670_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantBalanceRows>b__1670_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantBalanceRows>b__1670_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantBalanceRows>b__1670_5()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20773F4 = 1;
  }
  Catalog = v2->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs) == nullptr )
    sub_CB6D80(this);
  v4 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
  v5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NpcDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v5, v2, `Method$Cordon.Domain.GameWorld.<AdminMutantBalanceRows>b__1670_0()`, 0);
  v6 = System.Linq.Enumerable$$Where<object>(
         (System_Collections_Generic_IEnumerable_TSource__o *)v4,
         v5,
         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NpcDef>());
  v7 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<NpcDef, AdminMutantBalance>_TypeInfo);
  System.Func<object, object>$$.ctor(v7, v2, `Method$Cordon.Domain.GameWorld.<AdminMutantBalanceRows>b__1670_1()`, 0);
  v8 = System.Linq.Enumerable$$Select<object, object>(
         v6,
         v7,
         (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<NpcDef, AdminMutantBalance>());
  v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v11 = (System_Collections_Generic_IEnumerable_TSource__o *)v8;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v9 = j_il2cpp_runtime_class_init(v9);
    v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v10->static_fields;
  _9__1670_2 = (System_Func_TSource__TKey__o *)static_fields->__9__1670_2;
  if ( _9__1670_2 == nullptr )
  {
    if ( *(&v10->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v9);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v14 = static_fields->__9;
    _9__1670_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminMutantBalance, <>f__AnonymousType8<string, float, string>>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1670_2,
      v14,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantBalanceRows>b__1670_2()`,
      0);
    p__9__1670_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1670_2;
    *p__9__1670_2 = (System_Func_AdminMutantBalance____f__AnonymousType8_string__float__string___o *)_9__1670_2;
    sub_CB6AC8(p__9__1670_2, _9__1670_2);
  }
  v16 = System.Linq.Enumerable$$GroupBy<object, object>(
          v11,
          _9__1670_2,
          (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<AdminMutantBalance, <>f__AnonymousType8<string, float, string>>());
  v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v19 = (System_Collections_Generic_IEnumerable_TSource__o *)v16;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
    v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v20 = v18->static_fields;
  _9__1670_3 = (System_Func_TSource__TResult__o *)v20->__9__1670_3;
  if ( _9__1670_3 == nullptr )
  {
    if ( *(&v18->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v17);
      v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v22 = v20->__9;
    _9__1670_3 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<IGrouping<<>f__AnonymousType8<string, float, string>, AdminMutantBalance>, AdminMutantBalance>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1670_3,
      v22,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantBalanceRows>b__1670_3()`,
      0);
    p__9__1670_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1670_3;
    *p__9__1670_3 = (System_Func_IGrouping___f__AnonymousType8_string__float__string___AdminMutantBalance___AdminMutantBalance__o *)_9__1670_3;
    sub_CB6AC8(p__9__1670_3, _9__1670_3);
  }
  v24 = System.Linq.Enumerable$$Select<object, object>(
          v19,
          _9__1670_3,
          (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<IGrouping<<>f__AnonymousType8<string, float, string>, AdminMutantBalance>, AdminMutantBalance>());
  v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v27 = (System_Collections_Generic_IEnumerable_TSource__o *)v24;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v25 = j_il2cpp_runtime_class_init(*(long double *)&v25);
    v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v28 = v26->static_fields;
  _9__1670_4 = (System_Func_TSource__TKey__o *)v28->__9__1670_4;
  if ( _9__1670_4 == nullptr )
  {
    if ( *(&v26->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v25);
      v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v30 = v28->__9;
    _9__1670_4 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminMutantBalance, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1670_4,
      v30,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantBalanceRows>b__1670_4()`,
      0);
    p__9__1670_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1670_4;
    *p__9__1670_4 = (System_Func_AdminMutantBalance__string__o *)_9__1670_4;
    v25 = sub_CB6AC8(p__9__1670_4, _9__1670_4);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v25 = j_il2cpp_runtime_class_init(*(long double *)&v25);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v32 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v25);
    v32 = System.StringComparer_TypeInfo;
  }
  v33 = System.Linq.Enumerable$$OrderBy<object, object>_20000464(
          v27,
          _9__1670_4,
          (System_Collections_Generic_IComparer_TKey__o *)v32->static_fields->s_ordinal,
          (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<AdminMutantBalance, string>());
  v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v36 = v33;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v34 = j_il2cpp_runtime_class_init(v34);
    v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v37 = v35->static_fields;
  _9__1670_5 = (System_Func_TSource__TKey__o *)v37->__9__1670_5;
  if ( _9__1670_5 == nullptr )
  {
    if ( *(&v35->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v34);
      v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v39 = v37->__9;
    _9__1670_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminMutantBalance, float>_TypeInfo);
    System.Func<object, float>$$.ctor(
      _9__1670_5,
      v39,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantBalanceRows>b__1670_5()`,
      0);
    p__9__1670_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1670_5;
    *p__9__1670_5 = (System_Func_AdminMutantBalance__float__o *)_9__1670_5;
    sub_CB6AC8(p__9__1670_5, _9__1670_5);
  }
  v41 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, float>(
                                                               v36,
                                                               _9__1670_5,
                                                               (const MethodInfo_131FBB8 *)Method$System.Linq.Enumerable.ThenBy<AdminMutantBalance, float>());
  return (Cordon_Domain_AdminMutantBalance_array *)System.Linq.Enumerable$$ToArray<object>(
                                                     v41,
                                                     (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminMutantBalance>());
}

