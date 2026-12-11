// Function: AdminGrowth
// Signature: private GrowthForecastView[] AdminGrowth(long now) { }
// Resolved:  0x0103DCE8 (via va)
// Source:    RVA 0x103DCE8, Offset 0x1039CE8, VA 0x103DCE8

Cordon_Domain_GrowthForecastView_array *Cordon.Domain.GameWorld$$AdminGrowth(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass256_0_o *v5; // x19
  __int64 v6; // x0
  long double v7; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__256_0; // x21
  Cordon_Domain_GameWorld___c_o *v13; // x22
  System_Func_Player__bool__o **p__9__256_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x20
  System_Func_TSource__TResult__o *v16; // x21
  System_Collections_Generic_IEnumerable_TResult__o *v17; // x0
  long double v18; // q0
  Cordon_Domain_GameWorld___c_c *v19; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v21; // x9
  System_Func_TSource__TKey__o *_9__256_2; // x20
  Cordon_Domain_GameWorld___c_o *v23; // x21
  System_Func_GrowthForecastView__bool__o **p__9__256_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v25; // x0
  long double v26; // q0
  Cordon_Domain_GameWorld___c_c *v27; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v28; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v29; // x9
  System_Func_TSource__TKey__o *_9__256_3; // x20
  Cordon_Domain_GameWorld___c_o *v31; // x21
  System_Func_GrowthForecastView__string__o **p__9__256_3; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v33; // x0
  __n128 v34; // q0
  Cordon_Domain_GameWorld___c_c *v35; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v36; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v37; // x9
  System_Func_TSource__TKey__o *_9__256_4; // x20
  Cordon_Domain_GameWorld___c_o *v39; // x21
  System_Func_GrowthForecastView__string__o **p__9__256_4; // x0
  System_StringComparer_c *v41; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x0

  if ( (byte_2077015 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<GrowthForecastView, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, GrowthForecastView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<GrowthForecastView, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<GrowthForecastView, string>()_33218776);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<GrowthForecastView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<GrowthForecastView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<GrowthForecastView, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, GrowthForecastView>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminGrowth>b__256_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminGrowth>b__256_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminGrowth>b__256_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminGrowth>b__256_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass256_0.<AdminGrowth>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass256_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077015 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass256_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass256_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass256_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr || (State = this->fields.State, v5->fields.now = now, State == nullptr) )
    sub_CB6D80(v6);
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v7 = j_il2cpp_runtime_class_init(v7);
    v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v10->static_fields;
  _9__256_0 = (System_Func_TSource__bool__o *)static_fields->__9__256_0;
  if ( _9__256_0 == nullptr )
  {
    if ( *(&v10->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v7);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v13 = static_fields->__9;
    _9__256_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__256_0, v13, `Method$Cordon.Domain.GameWorld.<>c.<AdminGrowth>b__256_0()`, 0);
    p__9__256_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__256_0;
    *p__9__256_0 = (System_Func_Player__bool__o *)_9__256_0;
    sub_CB6AC8(p__9__256_0, _9__256_0);
  }
  v15 = System.Linq.Enumerable$$Where<object>(
          players,
          _9__256_0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  v16 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, GrowthForecastView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v16,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass256_0.<AdminGrowth>b__1()`,
    0);
  v17 = System.Linq.Enumerable$$Select<object, object>(
          v15,
          v16,
          (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, GrowthForecastView>());
  v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v20 = (System_Collections_Generic_IEnumerable_TSource__o *)v17;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
    v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v21 = v19->static_fields;
  _9__256_2 = (System_Func_TSource__TKey__o *)v21->__9__256_2;
  if ( _9__256_2 == nullptr )
  {
    if ( *(&v19->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v18);
      v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v23 = v21->__9;
    _9__256_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<GrowthForecastView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__256_2, v23, `Method$Cordon.Domain.GameWorld.<>c.<AdminGrowth>b__256_2()`, 0);
    p__9__256_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__256_2;
    *p__9__256_2 = (System_Func_GrowthForecastView__bool__o *)_9__256_2;
    sub_CB6AC8(p__9__256_2, _9__256_2);
  }
  v25 = System.Linq.Enumerable$$OrderByDescending<object, bool>(
          v20,
          _9__256_2,
          (const MethodInfo_131318C *)Method$System.Linq.Enumerable.OrderByDescending<GrowthForecastView, bool>());
  v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v28 = v25;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v26 = j_il2cpp_runtime_class_init(v26);
    v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v29 = v27->static_fields;
  _9__256_3 = (System_Func_TSource__TKey__o *)v29->__9__256_3;
  if ( _9__256_3 == nullptr )
  {
    if ( *(&v27->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v26);
      v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v31 = v29->__9;
    _9__256_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<GrowthForecastView, string>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__256_3, v31, `Method$Cordon.Domain.GameWorld.<>c.<AdminGrowth>b__256_3()`, 0);
    p__9__256_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__256_3;
    *p__9__256_3 = (System_Func_GrowthForecastView__string__o *)_9__256_3;
    sub_CB6AC8(p__9__256_3, _9__256_3);
  }
  v33 = System.Linq.Enumerable$$ThenBy<object, object>(
          v28,
          _9__256_3,
          (const MethodInfo_131FAEC *)Method$System.Linq.Enumerable.ThenBy<GrowthForecastView, string>());
  v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v36 = v33;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v34 = j_il2cpp_runtime_class_init(*(long double *)&v34);
    v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v37 = v35->static_fields;
  _9__256_4 = (System_Func_TSource__TKey__o *)v37->__9__256_4;
  if ( _9__256_4 == nullptr )
  {
    if ( *(&v35->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v34);
      v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v39 = v37->__9;
    _9__256_4 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<GrowthForecastView, string>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__256_4, v39, `Method$Cordon.Domain.GameWorld.<>c.<AdminGrowth>b__256_4()`, 0);
    p__9__256_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__256_4;
    *p__9__256_4 = (System_Func_GrowthForecastView__string__o *)_9__256_4;
    v34 = sub_CB6AC8(p__9__256_4, _9__256_4);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v34 = j_il2cpp_runtime_class_init(*(long double *)&v34);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v41 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v34);
    v41 = System.StringComparer_TypeInfo;
  }
  v42 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                               v36,
                                                               _9__256_4,
                                                               (System_Collections_Generic_IComparer_TKey__o *)v41->static_fields->s_ordinal,
                                                               (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<GrowthForecastView, string>()_33218776);
  return (Cordon_Domain_GrowthForecastView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                     v42,
                                                     (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<GrowthForecastView>());
}

