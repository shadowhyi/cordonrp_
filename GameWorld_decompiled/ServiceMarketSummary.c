// Function: ServiceMarketSummary
// Signature: public FactionServiceMarketSummary ServiceMarketSummary() { }
// Resolved:  0x01044BD8 (via va)
// Source:    RVA 0x1044BD8, Offset 0x1040BD8, VA 0x1044BD8

Cordon_Domain_FactionServiceMarketSummary_o *Cordon.Domain.GameWorld$$ServiceMarketSummary(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  __int64 v3; // x20
  __int64 v4; // x0
  long double v5; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionServiceOrders; // x21
  Cordon_Domain_GameWorld___c_c *v8; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__777_0; // x22
  Cordon_Domain_GameWorld___c_o *v11; // x23
  System_Func_FactionServiceOrder__bool__o **p__9__777_0; // x0
  long double v13; // q0
  Cordon_Domain_WorldState_o *v14; // x8
  Cordon_Domain_GameWorld___c_c *v15; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v17; // x8
  System_Func_TSource__bool__o *_9__777_1; // x22
  Cordon_Domain_GameWorld___c_o *v19; // x23
  System_Func_FactionServiceOrder__bool__o **p__9__777_1; // x0
  long double v21; // q0
  Cordon_Domain_WorldState_o *v22; // x8
  Cordon_Domain_GameWorld___c_c *v23; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v25; // x8
  System_Func_TSource__bool__o *_9__777_2; // x22
  Cordon_Domain_GameWorld___c_o *v27; // x23
  System_Func_FactionServiceOrder__bool__o **p__9__777_2; // x0
  long double v29; // q0
  Cordon_Domain_WorldState_o *v30; // x8
  Cordon_Domain_GameWorld___c_c *v31; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v32; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v33; // x8
  System_Func_TSource__int__o *_9__777_3; // x22
  Cordon_Domain_GameWorld___c_o *v35; // x23
  System_Func_FactionServiceOrder__int__o **p__9__777_3; // x0
  long double v37; // q0
  Cordon_Domain_WorldState_o *v38; // x8
  System_Collections_Generic_List_FactionServiceReceipt__o *factionServiceReceipts; // x21
  Cordon_Domain_GameWorld___c_c *v40; // x0
  int v41; // w9
  Cordon_Domain_GameWorld___c_StaticFields *v42; // x8
  System_Func_TSource__int__o *_9__777_4; // x22
  Cordon_Domain_GameWorld___c_o *v44; // x23
  System_Func_FactionServiceReceipt__int__o **p__9__777_4; // x0
  Cordon_Domain_WorldState_o *v46; // x8

  if ( (byte_2077156 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<FactionServiceOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<FactionServiceReceipt>());
    sub_CB6B1C(&Cordon.Domain.FactionServiceMarketSummary_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceReceipt, int>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, int>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceReceipt>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077156 = 1;
  }
  v3 = sub_CB6D70(Cordon.Domain.FactionServiceMarketSummary_TypeInfo);
  Cordon.Domain.FactionServiceMarketSummary$$.ctor((Cordon_Domain_FactionServiceMarketSummary_o *)v3, nullptr);
  State = this->fields.State;
  if ( State != nullptr )
  {
    factionServiceOrders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionServiceOrders;
    v8 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
      v8 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v8->static_fields;
    _9__777_0 = (System_Func_TSource__bool__o *)static_fields->__9__777_0;
    if ( _9__777_0 == nullptr )
    {
      if ( *(&v8->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v5);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v11 = static_fields->__9;
      _9__777_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__777_0,
        v11,
        `Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_0()`,
        0);
      p__9__777_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__777_0;
      *p__9__777_0 = (System_Func_FactionServiceOrder__bool__o *)_9__777_0;
      sub_CB6AC8(p__9__777_0, _9__777_0);
    }
    v4 = System.Linq.Enumerable$$Count<object>_19972364(
           factionServiceOrders,
           _9__777_0,
           (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
    if ( v3 != 0 )
    {
      v14 = this->fields.State;
      *(_DWORD *)(v3 + 16) = v4;
      if ( v14 != nullptr )
      {
        v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v16 = (System_Collections_Generic_IEnumerable_TSource__o *)v14->fields.factionServiceOrders;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
          v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v17 = v15->static_fields;
        _9__777_1 = (System_Func_TSource__bool__o *)v17->__9__777_1;
        if ( _9__777_1 == nullptr )
        {
          if ( *(&v15->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v13);
            v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v19 = v17->__9;
          _9__777_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            _9__777_1,
            v19,
            `Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_1()`,
            0);
          p__9__777_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__777_1;
          *p__9__777_1 = (System_Func_FactionServiceOrder__bool__o *)_9__777_1;
          sub_CB6AC8(p__9__777_1, _9__777_1);
        }
        v4 = System.Linq.Enumerable$$Count<object>_19972364(
               v16,
               _9__777_1,
               (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
        v22 = this->fields.State;
        *(_DWORD *)(v3 + 20) = v4;
        if ( v22 != nullptr )
        {
          v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          v24 = (System_Collections_Generic_IEnumerable_TSource__o *)v22->fields.factionServiceOrders;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
            v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v25 = v23->static_fields;
          _9__777_2 = (System_Func_TSource__bool__o *)v25->__9__777_2;
          if ( _9__777_2 == nullptr )
          {
            if ( *(&v23->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v21);
              v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v27 = v25->__9;
            _9__777_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__777_2,
              v27,
              `Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_2()`,
              0);
            p__9__777_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__777_2;
            *p__9__777_2 = (System_Func_FactionServiceOrder__bool__o *)_9__777_2;
            sub_CB6AC8(p__9__777_2, _9__777_2);
          }
          v4 = System.Linq.Enumerable$$Count<object>_19972364(
                 v24,
                 _9__777_2,
                 (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
          v30 = this->fields.State;
          *(_DWORD *)(v3 + 24) = v4;
          if ( v30 != nullptr )
          {
            v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            v32 = (System_Collections_Generic_IEnumerable_TSource__o *)v30->fields.factionServiceOrders;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
              v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            v33 = v31->static_fields;
            _9__777_3 = (System_Func_TSource__int__o *)v33->__9__777_3;
            if ( _9__777_3 == nullptr )
            {
              if ( *(&v31->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v29);
                v33 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v35 = v33->__9;
              _9__777_3 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<FactionServiceOrder, int>_TypeInfo);
              System.Func<object, int>$$.ctor(
                _9__777_3,
                v35,
                `Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_3()`,
                0);
              p__9__777_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__777_3;
              *p__9__777_3 = (System_Func_FactionServiceOrder__int__o *)_9__777_3;
              sub_CB6AC8(p__9__777_3, _9__777_3);
            }
            v4 = System.Linq.Enumerable$$Sum<object>(
                   v32,
                   _9__777_3,
                   (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<FactionServiceOrder>());
            v38 = this->fields.State;
            *(_DWORD *)(v3 + 28) = v4;
            if ( v38 != nullptr )
            {
              factionServiceReceipts = v38->fields.factionServiceReceipts;
              if ( factionServiceReceipts != nullptr )
              {
                v40 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                v41 = *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1);
                *(_DWORD *)(v3 + 32) = factionServiceReceipts->fields._size;
                if ( v41 == 0 )
                {
                  *(__n128 *)&v37 = j_il2cpp_runtime_class_init(v37);
                  v40 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                v42 = v40->static_fields;
                _9__777_4 = (System_Func_TSource__int__o *)v42->__9__777_4;
                if ( _9__777_4 == nullptr )
                {
                  if ( *(&v40->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v37);
                    v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v44 = v42->__9;
                  _9__777_4 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<FactionServiceReceipt, int>_TypeInfo);
                  System.Func<object, int>$$.ctor(
                    _9__777_4,
                    v44,
                    `Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSummary>b__777_4()`,
                    0);
                  p__9__777_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__777_4;
                  *p__9__777_4 = (System_Func_FactionServiceReceipt__int__o *)_9__777_4;
                  sub_CB6AC8(p__9__777_4, _9__777_4);
                }
                v4 = System.Linq.Enumerable$$Sum<object>(
                       (System_Collections_Generic_IEnumerable_TSource__o *)factionServiceReceipts,
                       _9__777_4,
                       (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<FactionServiceReceipt>());
                v46 = this->fields.State;
                *(_DWORD *)(v3 + 36) = v4;
                if ( v46 != nullptr )
                {
                  *(_OWORD *)(v3 + 40) = *(_OWORD *)&v46->fields.factionServiceTotalCompleted;
                  return (Cordon_Domain_FactionServiceMarketSummary_o *)v3;
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v4);
}

