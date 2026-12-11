// Function: FacilityProductionAggregate
// Signature: public object FacilityProductionAggregate() { }
// Resolved:  0x010CC9A0 (via va)
// Source:    RVA 0x10CC9A0, Offset 0x10C89A0, VA 0x10CC9A0

Il2CppObject *Cordon.Domain.GameWorld$$FacilityProductionAggregate(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v4; // x0
  long double v5; // q0
  Cordon_Domain_GameWorld___c_c *v6; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v7; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__1823_0; // x21
  Cordon_Domain_GameWorld___c_o *v10; // x22
  System_Func_FactionFacilityState__bool__o **p__9__1823_0; // x0
  Cordon_Domain_WorldState_o *v12; // x8
  int32_t v13; // w20
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v14; // x0
  long double v15; // q0
  Cordon_Domain_GameWorld___c_c *v16; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v18; // x9
  System_Func_TSource__long__o *_9__1823_1; // x22
  Cordon_Domain_GameWorld___c_o *v20; // x23
  System_Func_FactionFacilityState__long__o **p__9__1823_1; // x0
  Cordon_Domain_WorldState_o *v22; // x8
  Cordon_Domain_GameWorld_o *v23; // x21
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v24; // x0
  long double v25; // q0
  Cordon_Domain_GameWorld___c_c *v26; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v27; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v28; // x9
  System_Func_TSource__long__o *_9__1823_2; // x23
  Cordon_Domain_GameWorld___c_o *v30; // x24
  System_Func_FactionFacilityState__long__o **p__9__1823_2; // x0
  Cordon_Domain_WorldState_o *v32; // x8
  Cordon_Domain_GameWorld_o *v33; // x19
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v34; // x0
  long double v35; // q0
  Cordon_Domain_GameWorld___c_c *v36; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v38; // x9
  System_Func_TSource__long__o *_9__1823_3; // x23
  Cordon_Domain_GameWorld___c_o *v40; // x24
  System_Func_FactionFacilityState__long__o **p__9__1823_3; // x0
  int64_t v42; // x22
  __f__AnonymousType10_int__long__long__long__o *v43; // x23

  v2 = this;
  if ( (byte_2077462 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<FactionFacilityState>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<FactionFacilityState>());
    sub_CB6B1C(&System.Func<FactionFacilityState, long>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionFacilityState, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FacilityProductionAggregate>b__1823_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FacilityProductionAggregate>b__1823_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FacilityProductionAggregate>b__1823_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FacilityProductionAggregate>b__1823_3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$<>f__AnonymousType10<int, long, long, long>..ctor());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`<>f__AnonymousType10<int, long, long, long>_TypeInfo`);
    byte_2077462 = 1;
  }
  State = v2->fields.State;
  if ( State != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)State->fields.factionFacilities;
    if ( this != nullptr )
    {
      v4 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
             (System_Collections_Generic_Dictionary_object__object__o *)this,
             (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.get_Values());
      v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v7 = (System_Collections_Generic_IEnumerable_TSource__o *)v4;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
        v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v6->static_fields;
      _9__1823_0 = (System_Func_TSource__bool__o *)static_fields->__9__1823_0;
      if ( _9__1823_0 == nullptr )
      {
        if ( *(&v6->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v5);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v10 = static_fields->__9;
        _9__1823_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionFacilityState, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__1823_0,
          v10,
          `Method$Cordon.Domain.GameWorld.<>c.<FacilityProductionAggregate>b__1823_0()`,
          0);
        p__9__1823_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1823_0;
        *p__9__1823_0 = (System_Func_FactionFacilityState__bool__o *)_9__1823_0;
        sub_CB6AC8(p__9__1823_0, _9__1823_0);
      }
      this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>_19972364(
                                            v7,
                                            _9__1823_0,
                                            (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<FactionFacilityState>());
      v12 = v2->fields.State;
      if ( v12 != nullptr )
      {
        v13 = (int)this;
        this = (Cordon_Domain_GameWorld_o *)v12->fields.factionFacilities;
        if ( this != nullptr )
        {
          v14 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                  (System_Collections_Generic_Dictionary_object__object__o *)this,
                  (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.get_Values());
          v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          v17 = (System_Collections_Generic_IEnumerable_TSource__o *)v14;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
            v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v18 = v16->static_fields;
          _9__1823_1 = (System_Func_TSource__long__o *)v18->__9__1823_1;
          if ( _9__1823_1 == nullptr )
          {
            if ( *(&v16->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v15);
              v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v20 = v18->__9;
            _9__1823_1 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<FactionFacilityState, long>_TypeInfo);
            System.Func<object, long>$$.ctor(
              _9__1823_1,
              v20,
              `Method$Cordon.Domain.GameWorld.<>c.<FacilityProductionAggregate>b__1823_1()`,
              0);
            p__9__1823_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1823_1;
            *p__9__1823_1 = (System_Func_FactionFacilityState__long__o *)_9__1823_1;
            sub_CB6AC8(p__9__1823_1, _9__1823_1);
          }
          this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Sum<object>_20048928(
                                                v17,
                                                _9__1823_1,
                                                (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<FactionFacilityState>());
          v22 = v2->fields.State;
          if ( v22 != nullptr )
          {
            v23 = this;
            this = (Cordon_Domain_GameWorld_o *)v22->fields.factionFacilities;
            if ( this != nullptr )
            {
              v24 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                      (System_Collections_Generic_Dictionary_object__object__o *)this,
                      (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.get_Values());
              v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              v27 = (System_Collections_Generic_IEnumerable_TSource__o *)v24;
              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v25 = j_il2cpp_runtime_class_init(v25);
                v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v28 = v26->static_fields;
              _9__1823_2 = (System_Func_TSource__long__o *)v28->__9__1823_2;
              if ( _9__1823_2 == nullptr )
              {
                if ( *(&v26->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v25);
                  v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v30 = v28->__9;
                _9__1823_2 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<FactionFacilityState, long>_TypeInfo);
                System.Func<object, long>$$.ctor(
                  _9__1823_2,
                  v30,
                  `Method$Cordon.Domain.GameWorld.<>c.<FacilityProductionAggregate>b__1823_2()`,
                  0);
                p__9__1823_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1823_2;
                *p__9__1823_2 = (System_Func_FactionFacilityState__long__o *)_9__1823_2;
                sub_CB6AC8(p__9__1823_2, _9__1823_2);
              }
              this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Sum<object>_20048928(
                                                    v27,
                                                    _9__1823_2,
                                                    (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<FactionFacilityState>());
              v32 = v2->fields.State;
              if ( v32 != nullptr )
              {
                v33 = this;
                this = (Cordon_Domain_GameWorld_o *)v32->fields.factionFacilities;
                if ( this != nullptr )
                {
                  v34 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                          (System_Collections_Generic_Dictionary_object__object__o *)this,
                          (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.get_Values());
                  v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  v37 = (System_Collections_Generic_IEnumerable_TSource__o *)v34;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v35 = j_il2cpp_runtime_class_init(v35);
                    v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  v38 = v36->static_fields;
                  _9__1823_3 = (System_Func_TSource__long__o *)v38->__9__1823_3;
                  if ( _9__1823_3 == nullptr )
                  {
                    if ( *(&v36->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v35);
                      v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v40 = v38->__9;
                    _9__1823_3 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<FactionFacilityState, long>_TypeInfo);
                    System.Func<object, long>$$.ctor(
                      _9__1823_3,
                      v40,
                      `Method$Cordon.Domain.GameWorld.<>c.<FacilityProductionAggregate>b__1823_3()`,
                      0);
                    p__9__1823_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1823_3;
                    *p__9__1823_3 = (System_Func_FactionFacilityState__long__o *)_9__1823_3;
                    sub_CB6AC8(p__9__1823_3, _9__1823_3);
                  }
                  v42 = System.Linq.Enumerable$$Sum<object>_20048928(
                          v37,
                          _9__1823_3,
                          (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<FactionFacilityState>());
                  v43 = (__f__AnonymousType10_int__long__long__long__o *)sub_CB6D70(`<>f__AnonymousType10<int, long, long, long>_TypeInfo`);
                  `<>f__AnonymousType10<int, long, long, long>$$.ctor`(
                    v43,
                    v13,
                    (int64_t)v23,
                    (int64_t)v33,
                    v42,
                    (const MethodInfo_133094C *)Method$<>f__AnonymousType10<int, long, long, long>..ctor());
                  return (Il2CppObject *)v43;
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(this);
}

