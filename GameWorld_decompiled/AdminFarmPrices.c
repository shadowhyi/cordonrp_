// Function: AdminFarmPrices
// Signature: private AdminAdaptivePriceRow[] AdminFarmPrices() { }
// Resolved:  0x01041CAC (via va)
// Source:    RVA 0x1041CAC, Offset 0x103DCAC, VA 0x1041CAC

Cordon_Domain_AdminAdaptivePriceRow_array *Cordon.Domain.GameWorld$$AdminFarmPrices(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass310_0_o *v3; // x19
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Cordon_Domain_ProgressionState_o *v5; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v7; // x20
  System_Func_TSource__bool__o *v8; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x0
  long double v10; // q0
  Cordon_Domain_GameWorld___c_c *v11; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__310_0; // x21
  Cordon_Domain_GameWorld___c_o *v15; // x22
  System_Func_ItemDef__string__o **p__9__310_0; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v17; // x0
  long double v18; // q0
  Cordon_Domain_GameWorld___c_c *v19; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v20; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v21; // x9
  System_Func_TSource__TKey__o *_9__310_1; // x21
  Cordon_Domain_GameWorld___c_o *v23; // x22
  System_Func_ItemDef__int__o **p__9__310_1; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v25; // x0
  long double v26; // q0
  Cordon_Domain_GameWorld___c_c *v27; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v28; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v29; // x9
  System_Func_TSource__TKey__o *_9__310_2; // x21
  Cordon_Domain_GameWorld___c_o *v31; // x22
  System_Func_ItemDef__string__o **p__9__310_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v33; // x20
  System_Func_TSource__TResult__o *v34; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x0

  if ( (byte_2077037 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$Cordon.Domain.EconomyRules.Tradable());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<ItemDef, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ItemDef, AdminAdaptivePriceRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ItemDef, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ItemDef, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminAdaptivePriceRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&System.Func<ItemDef, AdminAdaptivePriceRow>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, int>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProgressionState_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminFarmPrices>b__310_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminFarmPrices>b__310_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminFarmPrices>b__310_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass310_0.<AdminFarmPrices>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass310_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077037 = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass310_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass310_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass310_0$$.ctor`(v3, nullptr);
  if ( v3 != nullptr )
  {
    v3->fields.__4__this = this;
    sub_CB6AC8(&v3->fields.__4__this, this);
    v5 = (Cordon_Domain_ProgressionState_o *)sub_CB6D70(Cordon.Domain.ProgressionState_TypeInfo);
    Cordon.Domain.ProgressionState$$.ctor(v5, nullptr);
    v3->fields.p = v5;
    sub_CB6AC8(&v3->fields, v5);
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
      if ( Items != nullptr )
      {
        v7 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
               Items,
               (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
        v8 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(v8, 0, Method$Cordon.Domain.EconomyRules.Tradable(), 0);
        v9 = System.Linq.Enumerable$$Where<object>(
               (System_Collections_Generic_IEnumerable_TSource__o *)v7,
               v8,
               (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
        v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v12 = v9;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
          v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = v11->static_fields;
        _9__310_0 = (System_Func_TSource__TKey__o *)static_fields->__9__310_0;
        if ( _9__310_0 == nullptr )
        {
          if ( *(&v11->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v10);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v15 = static_fields->__9;
          _9__310_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, string>_TypeInfo);
          System.Func<object, object>$$.ctor(
            _9__310_0,
            v15,
            `Method$Cordon.Domain.GameWorld.<>c.<AdminFarmPrices>b__310_0()`,
            0);
          p__9__310_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__310_0;
          *p__9__310_0 = (System_Func_ItemDef__string__o *)_9__310_0;
          sub_CB6AC8(p__9__310_0, _9__310_0);
        }
        v17 = System.Linq.Enumerable$$OrderBy<object, object>(
                v12,
                _9__310_0,
                (const MethodInfo_1312B34 *)Method$System.Linq.Enumerable.OrderBy<ItemDef, string>());
        v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v20 = v17;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
          v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v21 = v19->static_fields;
        _9__310_1 = (System_Func_TSource__TKey__o *)v21->__9__310_1;
        if ( _9__310_1 == nullptr )
        {
          if ( *(&v19->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v18);
            v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v23 = v21->__9;
          _9__310_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, int>_TypeInfo);
          System.Func<object, int>$$.ctor(
            _9__310_1,
            v23,
            `Method$Cordon.Domain.GameWorld.<>c.<AdminFarmPrices>b__310_1()`,
            0);
          p__9__310_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__310_1;
          *p__9__310_1 = (System_Func_ItemDef__int__o *)_9__310_1;
          sub_CB6AC8(p__9__310_1, _9__310_1);
        }
        v25 = System.Linq.Enumerable$$ThenBy<object, int>(
                v20,
                _9__310_1,
                (const MethodInfo_131F954 *)Method$System.Linq.Enumerable.ThenBy<ItemDef, int>());
        v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v28 = v25;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v26 = j_il2cpp_runtime_class_init(v26);
          v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v29 = v27->static_fields;
        _9__310_2 = (System_Func_TSource__TKey__o *)v29->__9__310_2;
        if ( _9__310_2 == nullptr )
        {
          if ( *(&v27->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v26);
            v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v31 = v29->__9;
          _9__310_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, string>_TypeInfo);
          System.Func<object, object>$$.ctor(
            _9__310_2,
            v31,
            `Method$Cordon.Domain.GameWorld.<>c.<AdminFarmPrices>b__310_2()`,
            0);
          p__9__310_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__310_2;
          *p__9__310_2 = (System_Func_ItemDef__string__o *)_9__310_2;
          sub_CB6AC8(p__9__310_2, _9__310_2);
        }
        v33 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>(
                                                                     v28,
                                                                     _9__310_2,
                                                                     (const MethodInfo_131FAEC *)Method$System.Linq.Enumerable.ThenBy<ItemDef, string>());
        v34 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ItemDef, AdminAdaptivePriceRow>_TypeInfo);
        System.Func<object, object>$$.ctor(
          v34,
          v3,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass310_0.<AdminFarmPrices>b__3()`,
          0);
        v35 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                     v33,
                                                                     v34,
                                                                     (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ItemDef, AdminAdaptivePriceRow>());
        return (Cordon_Domain_AdminAdaptivePriceRow_array *)System.Linq.Enumerable$$ToArray<object>(
                                                              v35,
                                                              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminAdaptivePriceRow>());
      }
    }
  }
  sub_CB6D80(Items);
}

