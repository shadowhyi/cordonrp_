// Function: IntelSnapshot
// Signature: private IntelMarketView IntelSnapshot(Player p) { }
// Resolved:  0x010815C0 (via va)
// Source:    RVA 0x10815C0, Offset 0x107D5C0, VA 0x10815C0

Cordon_Domain_IntelMarketView_o *Cordon.Domain.GameWorld$$IntelSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass919_0_o *v5; // x21
  System_Collections_Generic_Dictionary_string__int__o *treasuries; // x0
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_IntelMarketView_o *v8; // x19
  Cordon_Domain_Player_o *v9; // x23
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x2
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v14; // w0
  Cordon_Domain_Player_o *v15; // x1
  const MethodInfo *v16; // x2
  bool v17; // w0
  Cordon_Domain_Player_o *v18; // x1
  const MethodInfo *v19; // x2
  Cordon_Domain_WorldState_o *v20; // x8
  Cordon_Domain_IntelMarketState_o *intelligenceMarket; // x8
  System_Collections_Generic_IEnumerable_TSource__o *reports; // x20
  System_Func_TSource__bool__o *v23; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x20
  System_Func_TSource__TResult__o *v25; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x20
  long double v27; // q0
  Cordon_Domain_GameWorld___c_c *v28; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__919_2; // x21
  Cordon_Domain_GameWorld___c_o *v31; // x22
  System_Func_IntelReportView__bool__o **p__9__919_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v33; // x0
  long double v34; // q0
  Cordon_Domain_GameWorld___c_c *v35; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v36; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v37; // x9
  System_Func_TSource__TKey__o *_9__919_3; // x21
  Cordon_Domain_GameWorld___c_o *v39; // x22
  System_Func_IntelReportView__long__o **p__9__919_3; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x0
  System_Object_array *v42; // x0

  if ( (byte_20771B9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<IntelReportView, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<IntelReport, IntelReportView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenByDescending<IntelReportView, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<IntelReportView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<IntelReport>());
    sub_CB6B1C(&System.Func<IntelReport, IntelReportView>_TypeInfo);
    sub_CB6B1C(&System.Func<IntelReport, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IntelReportView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IntelReportView, long>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.IntelMarketView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<IntelSnapshot>b__919_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<IntelSnapshot>b__919_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass919_0.<IntelSnapshot>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass919_0.<IntelSnapshot>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass919_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20771B9 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass919_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass919_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass919_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_29;
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v8 = (Cordon_Domain_IntelMarketView_o *)sub_CB6D70(Cordon.Domain.IntelMarketView_TypeInfo);
  Cordon.Domain.IntelMarketView$$.ctor(v8, nullptr);
  v9 = v5->fields.p;
  treasuries = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$get_FacilitiesEnabled(
                                                                         this,
                                                                         v10);
  if ( ((unsigned __int8)treasuries & 1) == 0 )
  {
    if ( v8 != nullptr )
    {
      v8->fields.enabled = false;
      return v8;
    }
    goto LABEL_29;
  }
  treasuries = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$MarketMember(
                                                                         this,
                                                                         v9,
                                                                         v11);
  if ( v8 == nullptr )
    goto LABEL_29;
  v8->fields.enabled = (unsigned __int8)treasuries & 1;
  if ( ((unsigned __int8)treasuries & 1) == 0 )
    return v8;
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_29;
  treasuries = (System_Collections_Generic_Dictionary_string__int__o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                                                         merchantClock->fields.method_code,
                                                                         merchantClock->fields.method);
  State = this->fields.State;
  v5->fields.now = (int64_t)treasuries;
  if ( State == nullptr )
    goto LABEL_29;
  if ( *p_p == nullptr )
    goto LABEL_29;
  treasuries = State->fields.treasuries;
  if ( treasuries == nullptr )
    goto LABEL_29;
  v14 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)treasuries,
          (Il2CppObject *)(*p_p)->fields.faction,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  v15 = v5->fields.p;
  v8->fields.treasury = v14;
  v17 = Cordon.Domain.GameWorld$$IntelManager(this, v15, v16);
  v18 = v5->fields.p;
  v5->fields.manager = v17;
  treasuries = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$IntelPublisher(
                                                                         this,
                                                                         v18,
                                                                         v19);
  v20 = this->fields.State;
  v5->fields.publisher = (unsigned __int8)treasuries & 1;
  if ( v20 == nullptr || (intelligenceMarket = v20->fields.intelligenceMarket) == nullptr )
LABEL_29:
    sub_CB6D80(treasuries);
  reports = (System_Collections_Generic_IEnumerable_TSource__o *)intelligenceMarket->fields.reports;
  v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelReport, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v23,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass919_0.<IntelSnapshot>b__0()`,
    0);
  v24 = System.Linq.Enumerable$$Where<object>(
          reports,
          v23,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<IntelReport>());
  v25 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<IntelReport, IntelReportView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v25,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass919_0.<IntelSnapshot>b__1()`,
    0);
  v26 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v24,
                                                               v25,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<IntelReport, IntelReportView>());
  v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v27 = j_il2cpp_runtime_class_init(v27);
    v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v28->static_fields;
  _9__919_2 = (System_Func_TSource__TKey__o *)static_fields->__9__919_2;
  if ( _9__919_2 == nullptr )
  {
    if ( *(&v28->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v27);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v31 = static_fields->__9;
    _9__919_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<IntelReportView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__919_2, v31, `Method$Cordon.Domain.GameWorld.<>c.<IntelSnapshot>b__919_2()`, 0);
    p__9__919_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__919_2;
    *p__9__919_2 = (System_Func_IntelReportView__bool__o *)_9__919_2;
    sub_CB6AC8(p__9__919_2, _9__919_2);
  }
  v33 = System.Linq.Enumerable$$OrderByDescending<object, bool>(
          v26,
          _9__919_2,
          (const MethodInfo_131318C *)Method$System.Linq.Enumerable.OrderByDescending<IntelReportView, bool>());
  v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v36 = v33;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v34 = j_il2cpp_runtime_class_init(v34);
    v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v37 = v35->static_fields;
  _9__919_3 = (System_Func_TSource__TKey__o *)v37->__9__919_3;
  if ( _9__919_3 == nullptr )
  {
    if ( *(&v35->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v34);
      v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v39 = v37->__9;
    _9__919_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<IntelReportView, long>_TypeInfo);
    System.Func<object, long>$$.ctor(_9__919_3, v39, `Method$Cordon.Domain.GameWorld.<>c.<IntelSnapshot>b__919_3()`, 0);
    p__9__919_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__919_3;
    *p__9__919_3 = (System_Func_IntelReportView__long__o *)_9__919_3;
    sub_CB6AC8(p__9__919_3, _9__919_3);
  }
  v41 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenByDescending<object, long>(
                                                               v36,
                                                               _9__919_3,
                                                               (const MethodInfo_1320170 *)Method$System.Linq.Enumerable.ThenByDescending<IntelReportView, long>());
  v42 = System.Linq.Enumerable$$ToArray<object>(
          v41,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<IntelReportView>());
  v8->fields.reports = (Cordon_Domain_IntelReportView_array *)v42;
  sub_CB6AC8(&v8->fields.reports, v42);
  return v8;
}

