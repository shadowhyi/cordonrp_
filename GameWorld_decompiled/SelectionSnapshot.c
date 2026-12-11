// Function: SelectionSnapshot
// Signature: private SelectionView SelectionSnapshot(Player p) { }
// Resolved:  0x0109F6DC (via va)
// Source:    RVA 0x109F6DC, Offset 0x109B6DC, VA 0x109F6DC

Cordon_Domain_SelectionView_o *Cordon.Domain.GameWorld$$SelectionSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1566_0_o *v5; // x20
  Cordon_Domain_SelectionView_o *result; // x0
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_SelectionView_o *v8; // x23
  const MethodInfo *v9; // x2
  Cordon_Domain_SelectionView_o **p_v; // x21
  long double v11; // q0
  System_Func_long__o *merchantClock; // x8
  __int64 v13; // x0
  Cordon_Domain_Player_o *v14; // x1
  Cordon_Domain_SelectionView_o *v; // x24
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x2
  Cordon_Domain_SelectionView_o *v18; // x23
  const MethodInfo *v19; // x2
  int32_t v20; // w8
  int64_t now; // x1
  Cordon_Domain_SelectionView_o *v22; // x24
  Cordon_Domain_SelectionView_o *v23; // x8
  System_Collections_Generic_Dictionary_int__ArtifactSelectionRules_ServiceCost__o *v24; // x23
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8
  System_Collections_Generic_IEnumerable_TSource__o *orders; // x23
  System_Func_TSource__bool__o *v28; // x24
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_SelectionView_o *v30; // x22
  System_Collections_Generic_IEnumerable_TSource__o *items; // x23
  System_Func_TSource__bool__o *v32; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v33; // x23
  System_Func_TSource__TResult__o *v34; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x23
  long double v36; // q0
  Cordon_Domain_GameWorld___c_c *v37; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__1566_4; // x24
  Cordon_Domain_GameWorld___c_o *v40; // x25
  System_Func_SelectionCandidateView__bool__o **p__9__1566_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x0
  Cordon_Domain_WorldState_o *v43; // x8
  Cordon_Domain_SelectionState_o *v44; // x8
  Cordon_Domain_SelectionView_o *v45; // x19
  System_Collections_Generic_IEnumerable_TSource__o *v46; // x22
  System_Func_TSource__bool__o *v47; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v48; // x22
  System_Func_TSource__TResult__o *v49; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x0

  if ( (byte_20773A0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<int, ArtifactSelectionRules.ServiceCost>..ctor());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<int, ArtifactSelectionRules.ServiceCost>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<SelectionOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<SelectionOrder, SelectionOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, SelectionCandidateView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<SelectionCandidateView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<SelectionOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<SelectionCandidateView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<SelectionOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, SelectionCandidateView>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<SelectionOrder, SelectionOrderView>_TypeInfo);
    sub_CB6B1C(&System.Func<SelectionOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<SelectionCandidateView, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SelectionView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SelectionSnapshot>b__1566_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1566_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9566);
    byte_20773A0 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1566_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1566_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1566_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_33;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  v8 = (Cordon_Domain_SelectionView_o *)sub_CB6D70(Cordon.Domain.SelectionView_TypeInfo);
  Cordon.Domain.SelectionView$$.ctor(v8, nullptr);
  result = (Cordon_Domain_SelectionView_o *)Cordon.Domain.GameWorld$$SelectionCustomer(this, v5->fields.p, v9);
  if ( v8 == nullptr )
    goto LABEL_33;
  v5->fields.v = v8;
  p_v = &v5->fields.v;
  v8->fields.enabled = (unsigned __int8)result & 1;
  *(__n128 *)&v11 = sub_CB6AC8(&v5->fields.v, v8);
  result = v5->fields.v;
  if ( result == nullptr )
    goto LABEL_33;
  if ( !result->fields.enabled )
    return result;
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_33;
  v13 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v11);
  v14 = v5->fields.p;
  v = v5->fields.v;
  v5->fields.now = v13;
  result = (Cordon_Domain_SelectionView_o *)Cordon.Domain.GameWorld$$SelectionOperator(this, v14, v16);
  if ( v == nullptr )
    goto LABEL_33;
  v18 = *p_v;
  v->fields.operatorRole = (unsigned __int8)result & 1;
  result = (Cordon_Domain_SelectionView_o *)Cordon.Domain.GameWorld$$Facility(
                                              this,
                                              (System_String_o *)StringLiteral_9566,
                                              v17);
  if ( result != nullptr )
  {
    v20 = *(_DWORD *)&result->fields.enabled;
    if ( v18 == nullptr )
      goto LABEL_33;
  }
  else
  {
    v20 = 0;
    if ( v18 == nullptr )
      goto LABEL_33;
  }
  v22 = v5->fields.v;
  now = v5->fields.now;
  v18->fields.level = v20;
  result = (Cordon_Domain_SelectionView_o *)Cordon.Domain.GameWorld$$SelectionToday(this, now, v19);
  if ( v22 == nullptr )
    goto LABEL_33;
  v23 = *p_v;
  v22->fields.today = (int)result;
  if ( v23 == nullptr )
    goto LABEL_33;
  v23->fields.limit = 12;
  v24 = (System_Collections_Generic_Dictionary_int__ArtifactSelectionRules_ServiceCost__o *)sub_CB6D70(System.Collections.Generic.Dictionary<int, ArtifactSelectionRules.ServiceCost>_TypeInfo);
  System.Collections.Generic.Dictionary<int, ArtifactSelectionRules.ServiceCost>$$.ctor(
    v24,
    (const MethodInfo_186F95C *)Method$System.Collections.Generic.Dictionary<int, ArtifactSelectionRules.ServiceCost>..ctor());
  v5->fields.costs = v24;
  sub_CB6AC8(&v5->fields, v24);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_33;
  selection = State->fields.selection;
  if ( selection == nullptr )
    goto LABEL_33;
  orders = (System_Collections_Generic_IEnumerable_TSource__o *)selection->fields.orders;
  v28 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<SelectionOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v28,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__1()`,
    0);
  result = (Cordon_Domain_SelectionView_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                              orders,
                                              v28,
                                              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<SelectionOrder>());
  if ( ((unsigned __int8)result & 1) == 0 )
  {
    if ( *p_p != nullptr )
    {
      bag = (*p_p)->fields.bag;
      if ( bag != nullptr )
      {
        v30 = *p_v;
        items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
        v32 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v32,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__2()`,
          0);
        v33 = System.Linq.Enumerable$$Where<object>(
                items,
                v32,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
        v34 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, SelectionCandidateView>_TypeInfo);
        System.Func<object, object>$$.ctor(
          v34,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__3()`,
          0);
        v35 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                     v33,
                                                                     v34,
                                                                     (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, SelectionCandidateView>());
        v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v36 = j_il2cpp_runtime_class_init(v36);
          v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = v37->static_fields;
        _9__1566_4 = (System_Func_TSource__bool__o *)static_fields->__9__1566_4;
        if ( _9__1566_4 == nullptr )
        {
          if ( *(&v37->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v36);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v40 = static_fields->__9;
          _9__1566_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<SelectionCandidateView, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            _9__1566_4,
            v40,
            `Method$Cordon.Domain.GameWorld.<>c.<SelectionSnapshot>b__1566_4()`,
            0);
          p__9__1566_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1566_4;
          *p__9__1566_4 = (System_Func_SelectionCandidateView__bool__o *)_9__1566_4;
          sub_CB6AC8(p__9__1566_4, _9__1566_4);
        }
        v42 = System.Linq.Enumerable$$Where<object>(
                v35,
                _9__1566_4,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<SelectionCandidateView>());
        result = (Cordon_Domain_SelectionView_o *)System.Linq.Enumerable$$ToArray<object>(
                                                    v42,
                                                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<SelectionCandidateView>());
        if ( v30 != nullptr )
        {
          v30->fields.candidates = (Cordon_Domain_SelectionCandidateView_array *)result;
          sub_CB6AC8(&v30->fields.candidates, result);
          goto LABEL_28;
        }
      }
    }
LABEL_33:
    sub_CB6D80(result);
  }
LABEL_28:
  v43 = this->fields.State;
  if ( v43 == nullptr )
    goto LABEL_33;
  v44 = v43->fields.selection;
  if ( v44 == nullptr )
    goto LABEL_33;
  v45 = *p_v;
  v46 = (System_Collections_Generic_IEnumerable_TSource__o *)v44->fields.orders;
  v47 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<SelectionOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v47,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__5()`,
    0);
  v48 = System.Linq.Enumerable$$Where<object>(
          v46,
          v47,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<SelectionOrder>());
  v49 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<SelectionOrder, SelectionOrderView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v49,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1566_0.<SelectionSnapshot>b__6()`,
    0);
  v50 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v48,
                                                               v49,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<SelectionOrder, SelectionOrderView>());
  result = (Cordon_Domain_SelectionView_o *)System.Linq.Enumerable$$ToArray<object>(
                                              v50,
                                              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<SelectionOrderView>());
  if ( v45 == nullptr )
    goto LABEL_33;
  v45->fields.orders = (Cordon_Domain_SelectionOrderView_array *)result;
  sub_CB6AC8(&v45->fields.orders, result);
  return *p_v;
}

