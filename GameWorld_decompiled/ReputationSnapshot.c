// Function: ReputationSnapshot
// Signature: private ReputationView ReputationSnapshot(Player p) { }
// Resolved:  0x0109E35C (via va)
// Source:    RVA 0x109E35C, Offset 0x109A35C, VA 0x109E35C

Cordon_Domain_ReputationView_o *Cordon.Domain.GameWorld$$ReputationSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_PublicReputation_o *publicReputation; // x21
  Cordon_Domain_ReputationView_o *v6; // x19
  System_Func_long__o *merchantClock; // x8
  int64_t day; // x20
  long double v9; // q0
  int32_t earnedToday; // w8
  Cordon_Domain_GameWorld___c_c *v11; // x0
  System_Collections_Generic_IEnumerable_TSource__o *history; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__1443_0; // x21
  Cordon_Domain_GameWorld___c_o *v15; // x22
  System_Func_ReputationChange__ReputationChange__o **p__9__1443_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x0
  System_Object_array *v18; // x0

  v4 = this;
  if ( (byte_2077340 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ReputationChange, ReputationChange>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ReputationChange>());
    sub_CB6B1C(&System.Func<ReputationChange, ReputationChange>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ReputationView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ReputationSnapshot>b__1443_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077340 = 1;
  }
  if ( p == nullptr
    || (publicReputation = p->fields.publicReputation,
        v6 = (Cordon_Domain_ReputationView_o *)sub_CB6D70(Cordon.Domain.ReputationView_TypeInfo),
        Cordon.Domain.ReputationView$$.ctor(v6, nullptr),
        publicReputation == nullptr)
    || v6 == nullptr
    || (merchantClock = v4->fields.merchantClock,
        v6->fields.score = publicReputation->fields.score,
        merchantClock == nullptr) )
  {
    sub_CB6D80(this);
  }
  day = publicReputation->fields.day;
  if ( day == ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                merchantClock->fields.method_code,
                merchantClock->fields.method)
            / 86400 )
    earnedToday = publicReputation->fields.earnedToday;
  else
    earnedToday = 0;
  v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  history = (System_Collections_Generic_IEnumerable_TSource__o *)publicReputation->fields.history;
  v6->fields.earnedToday = earnedToday;
  if ( *(&v11->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v9 = j_il2cpp_runtime_class_init(v9);
    v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v11->static_fields;
  _9__1443_0 = (System_Func_TSource__TResult__o *)static_fields->__9__1443_0;
  if ( _9__1443_0 == nullptr )
  {
    if ( *(&v11->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v9);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v15 = static_fields->__9;
    _9__1443_0 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ReputationChange, ReputationChange>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1443_0,
      v15,
      `Method$Cordon.Domain.GameWorld.<>c.<ReputationSnapshot>b__1443_0()`,
      0);
    p__9__1443_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1443_0;
    *p__9__1443_0 = (System_Func_ReputationChange__ReputationChange__o *)_9__1443_0;
    sub_CB6AC8(p__9__1443_0, _9__1443_0);
  }
  v17 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               history,
                                                               _9__1443_0,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ReputationChange, ReputationChange>());
  v18 = System.Linq.Enumerable$$ToArray<object>(
          v17,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ReputationChange>());
  v6->fields.history = (Cordon_Domain_ReputationChange_array *)v18;
  sub_CB6AC8(&v6->fields.history, v18);
  return v6;
}

