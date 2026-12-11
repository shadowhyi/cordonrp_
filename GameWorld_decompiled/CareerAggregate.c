// Function: CareerAggregate
// Signature: public FactionCareerSummary[] CareerAggregate(bool anonymous = True) { }
// Resolved:  0x01044944 (via va)
// Source:    RVA 0x1044944, Offset 0x1040944, VA 0x1044944

Cordon_Domain_FactionCareerSummary_array *Cordon.Domain.GameWorld$$CareerAggregate(
        Cordon_Domain_GameWorld_o *this,
        bool anonymous,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1131_0_o *v5; // x21
  __int64 v6; // x0
  const MethodInfo *v7; // x1
  long double v8; // q0
  Cordon_Domain_FactionCareerRules_c *v9; // x0
  System_Collections_Generic_IEnumerable_TSource__o *Factions; // x19
  System_Func_TSource__TResult__o *v11; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x19
  long double v13; // q0
  Cordon_Domain_GameWorld___c_c *v14; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__1131_1; // x20
  Cordon_Domain_GameWorld___c_o *v17; // x21
  System_Func_FactionCareerSummary__bool__o **p__9__1131_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0
  _QWORD *v21; // x19
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (byte_207724E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<FactionCareerSummary>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<string, FactionCareerSummary>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionCareerSummary>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionCareerSummary>());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Func<FactionCareerSummary, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, FactionCareerSummary>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CareerAggregate>b__1131_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1131_0.<CareerAggregate>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1131_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207724E = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1131_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1131_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1131_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    sub_CB6D80(v6);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.anonymous = anonymous;
  if ( Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, v7) )
  {
    v9 = Cordon.Domain.FactionCareerRules_TypeInfo;
    if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v8);
      v9 = Cordon.Domain.FactionCareerRules_TypeInfo;
    }
    Factions = (System_Collections_Generic_IEnumerable_TSource__o *)v9->static_fields->Factions;
    v11 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<string, FactionCareerSummary>_TypeInfo);
    System.Func<object, object>$$.ctor(
      v11,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1131_0.<CareerAggregate>b__0()`,
      0);
    v12 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                 Factions,
                                                                 v11,
                                                                 (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<string, FactionCareerSummary>());
    v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
      v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v14->static_fields;
    _9__1131_1 = (System_Func_TSource__bool__o *)static_fields->__9__1131_1;
    if ( _9__1131_1 == nullptr )
    {
      if ( *(&v14->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v13);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v17 = static_fields->__9;
      _9__1131_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionCareerSummary, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__1131_1,
        v17,
        `Method$Cordon.Domain.GameWorld.<>c.<CareerAggregate>b__1131_1()`,
        0);
      p__9__1131_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1131_1;
      *p__9__1131_1 = (System_Func_FactionCareerSummary__bool__o *)_9__1131_1;
      sub_CB6AC8(p__9__1131_1, _9__1131_1);
    }
    v19 = System.Linq.Enumerable$$Where<object>(
            v12,
            _9__1131_1,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionCareerSummary>());
    return (Cordon_Domain_FactionCareerSummary_array *)System.Linq.Enumerable$$ToArray<object>(
                                                         v19,
                                                         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionCareerSummary>());
  }
  else
  {
    v21 = Method$System.Array.Empty<FactionCareerSummary>();
    v22 = *((_QWORD *)Method$System.Array.Empty<FactionCareerSummary>() + 7);
    if ( v22 == 0 )
    {
      sub_CEE064(Method$System.Array.Empty<FactionCareerSummary>());
      v22 = v21[7];
    }
    v23 = *(_QWORD *)(v22 + 16);
    if ( (*(_WORD *)(v23 + 309) & 1) == 0 )
      v23 = sub_CEE008(v8);
    if ( *(_DWORD *)(v23 + 228) == 0 )
      *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
    v24 = *(_QWORD *)(v21[7] + 16LL);
    if ( (*(_WORD *)(v24 + 309) & 1) == 0 )
      v24 = sub_CEE008(v8);
    return **(Cordon_Domain_FactionCareerSummary_array ***)(v24 + 184);
  }
}

