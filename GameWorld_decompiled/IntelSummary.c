// Function: IntelSummary
// Signature: public IntelMarketSummary IntelSummary() { }
// Resolved:  0x01046160 (via va)
// Source:    RVA 0x1046160, Offset 0x1042160, VA 0x1046160

Cordon_Domain_IntelMarketSummary_o *Cordon.Domain.GameWorld$$IntelSummary(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass920_0_o *v3; // x19
  __int64 v4; // x0
  long double v5; // q0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_IntelMarketState_o *intelligenceMarket; // x24
  __int64 v9; // x20
  System_Collections_Generic_List_IntelReport__o *reports; // x21
  System_Func_IntelReport__bool__c *v11; // x0
  System_Func_TSource__bool__o *v12; // x22
  int32_t v13; // w8
  long double v14; // q0
  Cordon_Domain_GameWorld___c_c *v15; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x21
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__int__o *_9__920_1; // x22
  Cordon_Domain_GameWorld___c_o *v19; // x23
  System_Func_IntelReport__int__o **p__9__920_1; // x0
  int32_t v21; // w0
  System_Func_IntelReport__bool__c *v22; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x21
  System_Func_TSource__bool__o *v24; // x22
  int32_t v25; // w0
  __int128 v26; // q0

  if ( (byte_20771BA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<IntelReport>()_33213792);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<IntelReport>());
    sub_CB6B1C(&System.Func<IntelReport, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IntelReport, int>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.IntelMarketSummary_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelReport>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<IntelSummary>b__920_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass920_0.<IntelSummary>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass920_0.<IntelSummary>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass920_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20771BA = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass920_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass920_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass920_0$$.ctor`(v3, nullptr);
  if ( v3 != nullptr )
  {
    v3->fields.__4__this = this;
    *(__n128 *)&v5 = sub_CB6AC8(&v3->fields, this);
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v4 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method,
             v5);
      State = this->fields.State;
      v3->fields.now = v4;
      if ( State != nullptr )
      {
        intelligenceMarket = State->fields.intelligenceMarket;
        v9 = sub_CB6D70(Cordon.Domain.IntelMarketSummary_TypeInfo);
        Cordon.Domain.IntelMarketSummary$$.ctor((Cordon_Domain_IntelMarketSummary_o *)v9, nullptr);
        if ( intelligenceMarket != nullptr )
        {
          reports = intelligenceMarket->fields.reports;
          if ( reports != nullptr && v9 != 0 )
          {
            v11 = System.Func<IntelReport, bool>_TypeInfo;
            *(_DWORD *)(v9 + 16) = reports->fields._size;
            v12 = (System_Func_TSource__bool__o *)sub_CB6D70(v11);
            System.Func<object, bool>$$.ctor(
              v12,
              v3,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass920_0.<IntelSummary>b__0()`,
              0);
            v13 = System.Linq.Enumerable$$Count<object>_19972364(
                    (System_Collections_Generic_IEnumerable_TSource__o *)reports,
                    v12,
                    (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<IntelReport>()_33213792);
            v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            v16 = (System_Collections_Generic_IEnumerable_TSource__o *)intelligenceMarket->fields.reports;
            *(_DWORD *)(v9 + 20) = v13;
            if ( *(&v15->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
              v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            static_fields = v15->static_fields;
            _9__920_1 = (System_Func_TSource__int__o *)static_fields->__9__920_1;
            if ( _9__920_1 == nullptr )
            {
              if ( *(&v15->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v14);
                static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v19 = static_fields->__9;
              _9__920_1 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<IntelReport, int>_TypeInfo);
              System.Func<object, int>$$.ctor(
                _9__920_1,
                v19,
                `Method$Cordon.Domain.GameWorld.<>c.<IntelSummary>b__920_1()`,
                0);
              p__9__920_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__920_1;
              *p__9__920_1 = (System_Func_IntelReport__int__o *)_9__920_1;
              sub_CB6AC8(p__9__920_1, _9__920_1);
            }
            v21 = System.Linq.Enumerable$$Sum<object>(
                    v16,
                    _9__920_1,
                    (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<IntelReport>());
            v22 = System.Func<IntelReport, bool>_TypeInfo;
            v23 = (System_Collections_Generic_IEnumerable_TSource__o *)intelligenceMarket->fields.reports;
            *(_DWORD *)(v9 + 24) = v21;
            v24 = (System_Func_TSource__bool__o *)sub_CB6D70(v22);
            System.Func<object, bool>$$.ctor(
              v24,
              v3,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass920_0.<IntelSummary>b__2()`,
              0);
            v25 = System.Linq.Enumerable$$Count<object>_19972364(
                    v23,
                    v24,
                    (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<IntelReport>()_33213792);
            v26 = *(_OWORD *)&intelligenceMarket->fields.published;
            *(_DWORD *)(v9 + 28) = v25;
            *(_OWORD *)(v9 + 32) = v26;
            *(_QWORD *)(v9 + 48) = intelligenceMarket->fields.turnover;
            return (Cordon_Domain_IntelMarketSummary_o *)v9;
          }
        }
      }
    }
  }
  sub_CB6D80(v4);
}

