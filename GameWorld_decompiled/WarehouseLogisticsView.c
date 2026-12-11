// Function: WarehouseLogisticsView
// Signature: private void WarehouseLogisticsView(Player p, FactionRosterView v) { }
// Resolved:  0x0108A0D0 (via va)
// Source:    RVA 0x108A0D0, Offset 0x10860D0, VA 0x108A0D0

void Cordon.Domain.GameWorld$$WarehouseLogisticsView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionRosterView_o *v,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1077_0_o *v7; // x20
  __int64 v8; // x0
  Cordon_Domain_Player_o **p_p; // x23
  Cordon_Domain_Player_o *v10; // x22
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x2
  bool CanWithdrawFaction; // w0
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionRequisitions; // x21
  System_Func_TSource__bool__o *v20; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x21
  long double v22; // q0
  Cordon_Domain_GameWorld___c_c *v23; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1077_1; // x22
  Cordon_Domain_GameWorld___c_o *v26; // x23
  System_Func_WarehouseRequisition__long__o **p__9__1077_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x21
  System_Func_TSource__TResult__o *v29; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  System_Object_array *v31; // x1

  if ( (byte_2077225 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<WarehouseRequisition, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<WarehouseRequisition, WarehouseRequisitionView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<WarehouseRequisitionView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<WarehouseRequisition>());
    sub_CB6B1C(&System.Func<WarehouseRequisition, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WarehouseRequisition, long>_TypeInfo);
    sub_CB6B1C(&System.Func<WarehouseRequisition, WarehouseRequisitionView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WarehouseLogisticsView>b__1077_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1077_0.<WarehouseLogisticsView>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1077_0.<WarehouseLogisticsView>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1077_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077225 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1077_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1077_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1077_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_23;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  v10 = v7->fields.p;
  v8 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v11);
  if ( (v8 & 1) == 0 )
  {
    if ( v != nullptr )
    {
      v->fields.logisticsEnabled = false;
      return;
    }
LABEL_23:
    sub_CB6D80(v8);
  }
  v8 = Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v8, v10, v12);
  if ( v == nullptr )
    goto LABEL_23;
  v->fields.logisticsEnabled = v8 & 1;
  if ( (v8 & 1) == 0 )
    return;
  CanWithdrawFaction = Cordon.Domain.GameWorld$$CanWithdrawFaction(this, v7->fields.p, v13);
  v7->fields.manager = CanWithdrawFaction;
  v8 = CanWithdrawFaction
    && Cordon.Domain.GameWorld$$Present(this, *p_p, v15)
    && Cordon.Domain.GameWorld$$WarehouseReach(this, *p_p, v16);
  merchantClock = this->fields.merchantClock;
  v7->fields._near_ = v8 & 1;
  if ( merchantClock == nullptr )
    goto LABEL_23;
  v8 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method);
  State = this->fields.State;
  v7->fields.now = v8;
  if ( State == nullptr )
    goto LABEL_23;
  factionRequisitions = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionRequisitions;
  v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WarehouseRequisition, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v20,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1077_0.<WarehouseLogisticsView>b__0()`,
    0);
  v21 = System.Linq.Enumerable$$Where<object>(
          factionRequisitions,
          v20,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<WarehouseRequisition>());
  v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v22 = j_il2cpp_runtime_class_init(v22);
    v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v23->static_fields;
  _9__1077_1 = (System_Func_TSource__TKey__o *)static_fields->__9__1077_1;
  if ( _9__1077_1 == nullptr )
  {
    if ( *(&v23->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v22);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v26 = static_fields->__9;
    _9__1077_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<WarehouseRequisition, long>_TypeInfo);
    System.Func<object, long>$$.ctor(
      _9__1077_1,
      v26,
      `Method$Cordon.Domain.GameWorld.<>c.<WarehouseLogisticsView>b__1077_1()`,
      0);
    p__9__1077_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1077_1;
    *p__9__1077_1 = (System_Func_WarehouseRequisition__long__o *)_9__1077_1;
    sub_CB6AC8(p__9__1077_1, _9__1077_1);
  }
  v28 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, long>(
                                                               v21,
                                                               _9__1077_1,
                                                               (const MethodInfo_1312AC4 *)Method$System.Linq.Enumerable.OrderBy<WarehouseRequisition, long>());
  v29 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<WarehouseRequisition, WarehouseRequisitionView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v29,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1077_0.<WarehouseLogisticsView>b__2()`,
    0);
  v30 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v28,
                                                               v29,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<WarehouseRequisition, WarehouseRequisitionView>());
  v31 = System.Linq.Enumerable$$ToArray<object>(
          v30,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<WarehouseRequisitionView>());
  v->fields.requisitions = (Cordon_Domain_WarehouseRequisitionView_array *)v31;
  sub_CB6AC8(&v->fields.requisitions, v31);
}

