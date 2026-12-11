// Function: RaidSummary
// Signature: public object RaidSummary() { }
// Resolved:  0x010468F0 (via va)
// Source:    RVA 0x10468F0, Offset 0x10428F0, VA 0x10468F0

Il2CppObject *Cordon.Domain.GameWorld$$RaidSummary(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  __n128 v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *raidTotals; // x19
  Cordon_Domain_GameWorld___c_c *v6; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__550_0; // x20
  Cordon_Domain_GameWorld___c_o *v9; // x21
  System_Func_KeyValuePair_string__RaidTotals___string__o **p__9__550_0; // x0
  System_StringComparer_c *v11; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v12; // x0
  long double v13; // q0
  Cordon_Domain_GameWorld___c_c *v14; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v16; // x9
  System_Func_TSource__TResult__o *_9__550_1; // x20
  Cordon_Domain_GameWorld___c_o *v18; // x21
  System_Func_KeyValuePair_string__RaidTotals_____f__AnonymousType3_string__long__long__long__long___o **p__9__550_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x0

  v3 = this;
  if ( (byte_20770B0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<KeyValuePair<string, RaidTotals>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<KeyValuePair<string, RaidTotals>, <>f__AnonymousType3<string, long, long, long, long>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<<>f__AnonymousType3<string, long, long, long, long>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, RaidTotals>, string>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, RaidTotals>, <>f__AnonymousType3<string, long, long, long, long>>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RaidSummary>b__550_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RaidSummary>b__550_1()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770B0 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  raidTotals = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.raidTotals;
  v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v2 = j_il2cpp_runtime_class_init(*(long double *)&v2);
    v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v6->static_fields;
  _9__550_0 = (System_Func_TSource__TKey__o *)static_fields->__9__550_0;
  if ( _9__550_0 == nullptr )
  {
    if ( *(&v6->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v2);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v9 = static_fields->__9;
    _9__550_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, RaidTotals>, string>_TypeInfo);
    System.Func<KeyValuePair<object, object>, object>$$.ctor(
      _9__550_0,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c.<RaidSummary>b__550_0()`,
      0);
    p__9__550_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__550_0;
    *p__9__550_0 = (System_Func_KeyValuePair_string__RaidTotals___string__o *)_9__550_0;
    v2 = sub_CB6AC8(p__9__550_0, _9__550_0);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v2 = j_il2cpp_runtime_class_init(*(long double *)&v2);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v11 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v2);
    v11 = System.StringComparer_TypeInfo;
  }
  v12 = System.Linq.Enumerable$$OrderBy<KeyValuePair<object, object>, object>(
          raidTotals,
          _9__550_0,
          (System_Collections_Generic_IComparer_TKey__o *)v11->static_fields->s_ordinal,
          (const MethodInfo_1312E54 *)Method$System.Linq.Enumerable.OrderBy<KeyValuePair<string, RaidTotals>, string>());
  v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v15 = (System_Collections_Generic_IEnumerable_TSource__o *)v12;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
    v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v16 = v14->static_fields;
  _9__550_1 = (System_Func_TSource__TResult__o *)v16->__9__550_1;
  if ( _9__550_1 == nullptr )
  {
    if ( *(&v14->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v13);
      v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v18 = v16->__9;
    _9__550_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<KeyValuePair<string, RaidTotals>, <>f__AnonymousType3<string, long, long, long, long>>_TypeInfo);
    System.Func<KeyValuePair<object, object>, object>$$.ctor(
      _9__550_1,
      v18,
      `Method$Cordon.Domain.GameWorld.<>c.<RaidSummary>b__550_1()`,
      0);
    p__9__550_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__550_1;
    *p__9__550_1 = (System_Func_KeyValuePair_string__RaidTotals_____f__AnonymousType3_string__long__long__long__long___o *)_9__550_1;
    sub_CB6AC8(p__9__550_1, _9__550_1);
  }
  v20 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<KeyValuePair<object, object>, object>(
                                                               v15,
                                                               _9__550_1,
                                                               (const MethodInfo_1314094 *)Method$System.Linq.Enumerable.Select<KeyValuePair<string, RaidTotals>, <>f__AnonymousType3<string, long, long, long, long>>());
  return (Il2CppObject *)System.Linq.Enumerable$$ToArray<object>(
                           v20,
                           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<<>f__AnonymousType3<string, long, long, long, long>>());
}

