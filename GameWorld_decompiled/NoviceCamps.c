// Function: NoviceCamps
// Signature: private IEnumerable<FactionBase> NoviceCamps() { }
// Resolved:  0x0100922C (via va)
// Source:    RVA 0x100922C, Offset 0x100522C, VA 0x100922C

System_Collections_Generic_IEnumerable_FactionBase__o *Cordon.Domain.GameWorld$$NoviceCamps(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *noviceSquads; // x19
  Cordon_Domain_GameWorld___c_c *v6; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1366_0; // x20
  Cordon_Domain_GameWorld___c_o *v9; // x21
  System_Func_NoviceSquad__bool__o **p__9__1366_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x0
  long double v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v15; // x9
  System_Func_TSource__TResult__o *_9__1366_1; // x20
  Cordon_Domain_GameWorld___c_o *v17; // x21
  System_Func_NoviceSquad__FactionBase__o **p__9__1366_1; // x0

  v3 = this;
  if ( (byte_2077308 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<NoviceSquad, FactionBase>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NoviceSquad>());
    sub_CB6B1C(&System.Func<NoviceSquad, FactionBase>_TypeInfo);
    sub_CB6B1C(&System.Func<NoviceSquad, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<NoviceCamps>b__1366_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<NoviceCamps>b__1366_1()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077308 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  noviceSquads = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.noviceSquads;
  v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
    v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v6->static_fields;
  _9__1366_0 = (System_Func_TSource__bool__o *)static_fields->__9__1366_0;
  if ( _9__1366_0 == nullptr )
  {
    if ( *(&v6->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v2);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v9 = static_fields->__9;
    _9__1366_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NoviceSquad, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__1366_0, v9, `Method$Cordon.Domain.GameWorld.<>c.<NoviceCamps>b__1366_0()`, 0);
    p__9__1366_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1366_0;
    *p__9__1366_0 = (System_Func_NoviceSquad__bool__o *)_9__1366_0;
    sub_CB6AC8(p__9__1366_0, _9__1366_0);
  }
  v11 = System.Linq.Enumerable$$Where<object>(
          noviceSquads,
          _9__1366_0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NoviceSquad>());
  v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v14 = v11;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v15 = v13->static_fields;
  _9__1366_1 = (System_Func_TSource__TResult__o *)v15->__9__1366_1;
  if ( _9__1366_1 == nullptr )
  {
    if ( *(&v13->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v12);
      v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v17 = v15->__9;
    _9__1366_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<NoviceSquad, FactionBase>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1366_1,
      v17,
      `Method$Cordon.Domain.GameWorld.<>c.<NoviceCamps>b__1366_1()`,
      0);
    p__9__1366_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1366_1;
    *p__9__1366_1 = (System_Func_NoviceSquad__FactionBase__o *)_9__1366_1;
    sub_CB6AC8(p__9__1366_1, _9__1366_1);
  }
  return (System_Collections_Generic_IEnumerable_FactionBase__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                    v14,
                                                                    _9__1366_1,
                                                                    (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<NoviceSquad, FactionBase>());
}

