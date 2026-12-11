// Function: AdminBaseCooldowns
// Signature: public AdminBaseCooldown[] AdminBaseCooldowns() { }
// Resolved:  0x010BAA00 (via va)
// Source:    RVA 0x10BAA00, Offset 0x10B6A00, VA 0x10BAA00

Cordon_Domain_AdminBaseCooldown_array *Cordon.Domain.GameWorld$$AdminBaseCooldowns(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1672_0_o *v3; // x19
  __int64 v4; // x0
  long double v5; // q0
  System_Func_long__o *merchantClock; // x8
  long double v7; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x20
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1672_0; // x21
  Cordon_Domain_GameWorld___c_o *v13; // x22
  System_Func_FactionBase__string__o **p__9__1672_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x20
  System_Func_TSource__TResult__o *v16; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x0

  if ( (byte_20773F6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<FactionBase, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionBase, AdminBaseCooldown>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminBaseCooldown>());
    sub_CB6B1C(&System.Func<FactionBase, AdminBaseCooldown>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminBaseCooldowns>b__1672_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1672_0.<AdminBaseCooldowns>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1672_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20773F6 = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass1672_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1672_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1672_0$$.ctor`(v3, nullptr);
  if ( v3 == nullptr
    || (v3->fields.__4__this = this,
        *(__n128 *)&v5 = sub_CB6AC8(&v3->fields, this),
        (merchantClock = this->fields.merchantClock) == nullptr)
    || (v4 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
               merchantClock->fields.method_code,
               merchantClock->fields.method,
               v5),
        State = this->fields.State,
        v3->fields.now = v4,
        State == nullptr) )
  {
    sub_CB6D80(v4);
  }
  factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionBases;
  v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v7 = j_il2cpp_runtime_class_init(v7);
    v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v10->static_fields;
  _9__1672_0 = (System_Func_TSource__TKey__o *)static_fields->__9__1672_0;
  if ( _9__1672_0 == nullptr )
  {
    if ( *(&v10->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v7);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v13 = static_fields->__9;
    _9__1672_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<FactionBase, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1672_0,
      v13,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminBaseCooldowns>b__1672_0()`,
      0);
    p__9__1672_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1672_0;
    *p__9__1672_0 = (System_Func_FactionBase__string__o *)_9__1672_0;
    sub_CB6AC8(p__9__1672_0, _9__1672_0);
  }
  v15 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>(
                                                               factionBases,
                                                               _9__1672_0,
                                                               (const MethodInfo_1312B34 *)Method$System.Linq.Enumerable.OrderBy<FactionBase, string>());
  v16 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionBase, AdminBaseCooldown>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v16,
    v3,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1672_0.<AdminBaseCooldowns>b__1()`,
    0);
  v17 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v15,
                                                               v16,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionBase, AdminBaseCooldown>());
  return (Cordon_Domain_AdminBaseCooldown_array *)System.Linq.Enumerable$$ToArray<object>(
                                                    v17,
                                                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminBaseCooldown>());
}

