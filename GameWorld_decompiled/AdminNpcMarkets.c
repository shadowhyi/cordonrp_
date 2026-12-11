// Function: AdminNpcMarkets
// Signature: private AdminNpcMarketView[] AdminNpcMarkets(long now) { }
// Resolved:  0x010503B4 (via va)
// Source:    RVA 0x10503B4, Offset 0x104C3B4, VA 0x10503B4

Cordon_Domain_AdminNpcMarketView_array *Cordon.Domain.GameWorld$$AdminNpcMarkets(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass686_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *traders; // x19
  System_Func_TSource__bool__o *v9; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x19
  System_Func_TSource__TResult__o *v11; // x20
  System_Collections_Generic_IEnumerable_TResult__o *v12; // x0
  long double v13; // q0
  Cordon_Domain_GameWorld___c_c *v14; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__686_2; // x20
  Cordon_Domain_GameWorld___c_o *v18; // x21
  System_Func_AdminNpcMarketView__bool__o **p__9__686_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v20; // x0
  long double v21; // q0
  Cordon_Domain_GameWorld___c_c *v22; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v23; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v24; // x9
  System_Func_TSource__TKey__o *_9__686_3; // x20
  Cordon_Domain_GameWorld___c_o *v26; // x21
  System_Func_AdminNpcMarketView__string__o **p__9__686_3; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v28; // x0
  long double v29; // q0
  Cordon_Domain_GameWorld___c_c *v30; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v31; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v32; // x9
  System_Func_TSource__TKey__o *_9__686_4; // x20
  Cordon_Domain_GameWorld___c_o *v34; // x21
  System_Func_AdminNpcMarketView__string__o **p__9__686_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0

  if ( (byte_2077113 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<AdminNpcMarketView, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TraderStock, AdminNpcMarketView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<AdminNpcMarketView, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminNpcMarketView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TraderStock>());
    sub_CB6B1C(&System.Func<TraderStock, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminNpcMarketView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminNpcMarketView, string>_TypeInfo);
    sub_CB6B1C(&System.Func<TraderStock, AdminNpcMarketView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminNpcMarkets>b__686_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminNpcMarkets>b__686_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminNpcMarkets>b__686_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass686_0.<AdminNpcMarkets>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass686_0.<AdminNpcMarkets>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass686_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077113 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass686_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass686_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass686_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.__4__this = this,
        sub_CB6AC8(&v5->fields, this),
        State = this->fields.State,
        v5->fields.now = now,
        State == nullptr) )
  {
    sub_CB6D80(v6);
  }
  traders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.traders;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderStock, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass686_0.<AdminNpcMarkets>b__0()`,
    0);
  v10 = System.Linq.Enumerable$$Where<object>(
          traders,
          v9,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TraderStock>());
  v11 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TraderStock, AdminNpcMarketView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v11,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass686_0.<AdminNpcMarkets>b__1()`,
    0);
  v12 = System.Linq.Enumerable$$Select<object, object>(
          v10,
          v11,
          (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TraderStock, AdminNpcMarketView>());
  v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v15 = (System_Collections_Generic_IEnumerable_TSource__o *)v12;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
    v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v14->static_fields;
  _9__686_2 = (System_Func_TSource__TKey__o *)static_fields->__9__686_2;
  if ( _9__686_2 == nullptr )
  {
    if ( *(&v14->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v13);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v18 = static_fields->__9;
    _9__686_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminNpcMarketView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__686_2,
      v18,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminNpcMarkets>b__686_2()`,
      0);
    p__9__686_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__686_2;
    *p__9__686_2 = (System_Func_AdminNpcMarketView__bool__o *)_9__686_2;
    sub_CB6AC8(p__9__686_2, _9__686_2);
  }
  v20 = System.Linq.Enumerable$$OrderByDescending<object, bool>(
          v15,
          _9__686_2,
          (const MethodInfo_131318C *)Method$System.Linq.Enumerable.OrderByDescending<AdminNpcMarketView, bool>());
  v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v23 = v20;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
    v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v24 = v22->static_fields;
  _9__686_3 = (System_Func_TSource__TKey__o *)v24->__9__686_3;
  if ( _9__686_3 == nullptr )
  {
    if ( *(&v22->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v21);
      v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v26 = v24->__9;
    _9__686_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminNpcMarketView, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__686_3,
      v26,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminNpcMarkets>b__686_3()`,
      0);
    p__9__686_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__686_3;
    *p__9__686_3 = (System_Func_AdminNpcMarketView__string__o *)_9__686_3;
    sub_CB6AC8(p__9__686_3, _9__686_3);
  }
  v28 = System.Linq.Enumerable$$ThenBy<object, object>(
          v23,
          _9__686_3,
          (const MethodInfo_131FAEC *)Method$System.Linq.Enumerable.ThenBy<AdminNpcMarketView, string>());
  v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v31 = v28;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
    v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v32 = v30->static_fields;
  _9__686_4 = (System_Func_TSource__TKey__o *)v32->__9__686_4;
  if ( _9__686_4 == nullptr )
  {
    if ( *(&v30->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v29);
      v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v34 = v32->__9;
    _9__686_4 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminNpcMarketView, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__686_4,
      v34,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminNpcMarkets>b__686_4()`,
      0);
    p__9__686_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__686_4;
    *p__9__686_4 = (System_Func_AdminNpcMarketView__string__o *)_9__686_4;
    sub_CB6AC8(p__9__686_4, _9__686_4);
  }
  v36 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>(
                                                               v31,
                                                               _9__686_4,
                                                               (const MethodInfo_131FAEC *)Method$System.Linq.Enumerable.ThenBy<AdminNpcMarketView, string>());
  return (Cordon_Domain_AdminNpcMarketView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                     v36,
                                                     (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminNpcMarketView>());
}

