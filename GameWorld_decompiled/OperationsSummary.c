// Function: OperationsSummary
// Signature: public ZoneOperationSummary OperationsSummary() { }
// Resolved:  0x01046404 (via va)
// Source:    RVA 0x1046404, Offset 0x1042404, VA 0x1046404

Cordon_Domain_ZoneOperationSummary_o *Cordon.Domain.GameWorld$$OperationsSummary(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass663_0_o *v3; // x19
  __int64 v4; // x0
  long double v5; // q0
  Cordon_Domain_WorldState_o *State; // x9
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x24
  System_Collections_Generic_IEnumerable_TSource__o *active; // x20
  System_Func_TSource__bool__o *v10; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x20
  __int64 v13; // x19
  long double v14; // q0
  Cordon_Domain_WorldState_o *v15; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionServiceOrders; // x21
  Cordon_Domain_GameWorld___c_c *v17; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__663_1; // x22
  Cordon_Domain_GameWorld___c_o *v20; // x23
  System_Func_FactionServiceOrder__bool__o **p__9__663_1; // x0
  int32_t v22; // w0
  long double v23; // q0
  Cordon_Domain_GameWorld___c_c *v24; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v25; // x9
  System_Func_TSource__bool__o *_9__663_2; // x21
  Cordon_Domain_GameWorld___c_o *v27; // x22
  System_Func_ZoneOperation__bool__o **p__9__663_2; // x0
  int32_t v29; // w0
  long double v30; // q0
  Cordon_Domain_GameWorld___c_c *v31; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v32; // x9
  System_Func_TSource__bool__o *_9__663_3; // x21
  Cordon_Domain_GameWorld___c_o *v34; // x22
  System_Func_ZoneOperation__bool__o **p__9__663_3; // x0
  int32_t v36; // w0
  long double v37; // q0
  Cordon_Domain_GameWorld___c_c *v38; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v39; // x9
  System_Func_TSource__bool__o *_9__663_4; // x21
  Cordon_Domain_GameWorld___c_o *v41; // x22
  System_Func_ZoneOperation__bool__o **p__9__663_4; // x0
  int32_t v43; // w0
  long double v44; // q0
  Cordon_Domain_GameWorld___c_c *v45; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v46; // x9
  System_Func_TSource__bool__o *_9__663_5; // x21
  Cordon_Domain_GameWorld___c_o *v48; // x22
  System_Func_ZoneOperation__bool__o **p__9__663_5; // x0
  int32_t v50; // w0
  __int128 v51; // q0

  if ( (byte_2077104 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<ZoneOperation>()_33213984);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ZoneOperation>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ZoneOperation>());
    sub_CB6B1C(&System.Func<ZoneOperation, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass663_0.<OperationsSummary>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass663_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.ZoneOperationSummary_TypeInfo);
    byte_2077104 = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass663_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass663_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass663_0$$.ctor`(v3, nullptr);
  if ( v3 != nullptr )
  {
    v3->fields.__4__this = this;
    *(__n128 *)&v5 = sub_CB6AC8(&v3->fields, this);
    State = this->fields.State;
    if ( State != nullptr )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock != nullptr )
      {
        zoneOperations = State->fields.zoneOperations;
        v4 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
               merchantClock->fields.method_code,
               merchantClock->fields.method,
               v5);
        v3->fields.now = v4;
        if ( zoneOperations != nullptr )
        {
          active = (System_Collections_Generic_IEnumerable_TSource__o *)zoneOperations->fields.active;
          v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperation, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v10,
            v3,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass663_0.<OperationsSummary>b__0()`,
            0);
          v11 = System.Linq.Enumerable$$Where<object>(
                  active,
                  v10,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ZoneOperation>());
          v12 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                       v11,
                                                                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ZoneOperation>());
          v13 = sub_CB6D70(Cordon.Domain.ZoneOperationSummary_TypeInfo);
          Cordon.Domain.ZoneOperationSummary$$.ctor((Cordon_Domain_ZoneOperationSummary_o *)v13, nullptr);
          if ( v12 != nullptr && v13 != 0 )
          {
            v15 = this->fields.State;
            *(_DWORD *)(v13 + 16) = v12[1].klass;
            if ( v15 != nullptr )
            {
              factionServiceOrders = (System_Collections_Generic_IEnumerable_TSource__o *)v15->fields.factionServiceOrders;
              v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
                v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              static_fields = v17->static_fields;
              _9__663_1 = (System_Func_TSource__bool__o *)static_fields->__9__663_1;
              if ( _9__663_1 == nullptr )
              {
                if ( *(&v17->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v14);
                  static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v20 = static_fields->__9;
                _9__663_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  _9__663_1,
                  v20,
                  `Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_1()`,
                  0);
                p__9__663_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__663_1;
                *p__9__663_1 = (System_Func_FactionServiceOrder__bool__o *)_9__663_1;
                sub_CB6AC8(p__9__663_1, _9__663_1);
              }
              v22 = System.Linq.Enumerable$$Count<object>_19972364(
                      factionServiceOrders,
                      _9__663_1,
                      (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
              v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              *(_DWORD *)(v13 + 20) = v22;
              if ( *(&v24->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
                v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v25 = v24->static_fields;
              _9__663_2 = (System_Func_TSource__bool__o *)v25->__9__663_2;
              if ( _9__663_2 == nullptr )
              {
                if ( *(&v24->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v23);
                  v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v27 = v25->__9;
                _9__663_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperation, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  _9__663_2,
                  v27,
                  `Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_2()`,
                  0);
                p__9__663_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__663_2;
                *p__9__663_2 = (System_Func_ZoneOperation__bool__o *)_9__663_2;
                sub_CB6AC8(p__9__663_2, _9__663_2);
              }
              v29 = System.Linq.Enumerable$$Count<object>_19972364(
                      v12,
                      _9__663_2,
                      (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ZoneOperation>()_33213984);
              v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              *(_DWORD *)(v13 + 24) = v29;
              if ( *(&v31->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v30 = j_il2cpp_runtime_class_init(v30);
                v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v32 = v31->static_fields;
              _9__663_3 = (System_Func_TSource__bool__o *)v32->__9__663_3;
              if ( _9__663_3 == nullptr )
              {
                if ( *(&v31->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v30);
                  v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v34 = v32->__9;
                _9__663_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperation, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  _9__663_3,
                  v34,
                  `Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_3()`,
                  0);
                p__9__663_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__663_3;
                *p__9__663_3 = (System_Func_ZoneOperation__bool__o *)_9__663_3;
                sub_CB6AC8(p__9__663_3, _9__663_3);
              }
              v36 = System.Linq.Enumerable$$Count<object>_19972364(
                      v12,
                      _9__663_3,
                      (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ZoneOperation>()_33213984);
              v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              *(_DWORD *)(v13 + 28) = v36;
              if ( *(&v38->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v37 = j_il2cpp_runtime_class_init(v37);
                v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v39 = v38->static_fields;
              _9__663_4 = (System_Func_TSource__bool__o *)v39->__9__663_4;
              if ( _9__663_4 == nullptr )
              {
                if ( *(&v38->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v37);
                  v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v41 = v39->__9;
                _9__663_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperation, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  _9__663_4,
                  v41,
                  `Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_4()`,
                  0);
                p__9__663_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__663_4;
                *p__9__663_4 = (System_Func_ZoneOperation__bool__o *)_9__663_4;
                sub_CB6AC8(p__9__663_4, _9__663_4);
              }
              v43 = System.Linq.Enumerable$$Count<object>_19972364(
                      v12,
                      _9__663_4,
                      (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ZoneOperation>()_33213984);
              v45 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              *(_DWORD *)(v13 + 32) = v43;
              if ( *(&v45->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v44 = j_il2cpp_runtime_class_init(v44);
                v45 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v46 = v45->static_fields;
              _9__663_5 = (System_Func_TSource__bool__o *)v46->__9__663_5;
              if ( _9__663_5 == nullptr )
              {
                if ( *(&v45->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v44);
                  v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v48 = v46->__9;
                _9__663_5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperation, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  _9__663_5,
                  v48,
                  `Method$Cordon.Domain.GameWorld.<>c.<OperationsSummary>b__663_5()`,
                  0);
                p__9__663_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__663_5;
                *p__9__663_5 = (System_Func_ZoneOperation__bool__o *)_9__663_5;
                sub_CB6AC8(p__9__663_5, _9__663_5);
              }
              v50 = System.Linq.Enumerable$$Count<object>_19972364(
                      v12,
                      _9__663_5,
                      (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ZoneOperation>()_33213984);
              v51 = *(_OWORD *)&zoneOperations->fields.published;
              *(_DWORD *)(v13 + 36) = v50;
              *(_OWORD *)(v13 + 40) = v51;
              *(_OWORD *)(v13 + 56) = *(_OWORD *)&zoneOperations->fields.expired;
              return (Cordon_Domain_ZoneOperationSummary_o *)v13;
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v4);
}

