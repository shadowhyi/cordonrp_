// Function: OperationReady
// Signature: private bool OperationReady(FactionServiceOrder order, QuestProgress progress) { }
// Resolved:  0x01065AA8 (via va)
// Source:    RVA 0x1065AA8, Offset 0x1061AA8, VA 0x1065AA8

bool Cordon.Domain.GameWorld$$OperationReady(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionServiceOrder_o *order,
        Cordon_Domain_QuestProgress_o *progress,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass650_0_o *v7; // x20
  _BOOL8 v8; // x0
  Cordon_Domain_FactionServiceOrder_o **p_order; // x23
  const MethodInfo *v10; // x2
  Cordon_Domain_ZoneOperation_o *v12; // x0
  Cordon_Domain_GameWorld___c__DisplayClass650_0_Fields *p_fields; // x21
  long double v14; // q0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_FactionServiceOrder_o *v16; // x22
  int64_t v17; // x0
  const MethodInfo *v18; // x3
  System_Collections_Generic_IEnumerable_TSource__o *targets; // x19
  System_Func_TSource__bool__o *v20; // x21

  if ( (byte_20770F8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<ZoneOperationTarget>());
    sub_CB6B1C(&System.Func<ZoneOperationTarget, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass650_0.<OperationReady>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass650_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770F8 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass650_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass650_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass650_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_13;
  v7->fields.order = order;
  p_order = &v7->fields.order;
  sub_CB6AC8(&v7->fields.order, order);
  v7->fields.progress = progress;
  sub_CB6AC8(&v7->fields.progress, progress);
  if ( v7->fields.order == nullptr )
    return true;
  v8 = System.String$$op_Equality(v7->fields.order->fields.operationId, (System_String_o *)StringLiteral_1, nullptr);
  if ( v8 )
    return true;
  if ( *p_order == nullptr )
    goto LABEL_13;
  v12 = Cordon.Domain.GameWorld$$Operation(this, (*p_order)->fields.operationId, v10);
  v7->fields.op = v12;
  p_fields = &v7->fields;
  *(__n128 *)&v14 = sub_CB6AC8(&v7->fields, v12);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_13;
  v16 = *p_order;
  v17 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v14);
  v8 = Cordon.Domain.GameWorld$$OperationOrderCurrent(this, v16, v17, v18);
  if ( v8 )
  {
    if ( p_fields->op != nullptr )
    {
      targets = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->op->fields.targets;
      v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperationTarget, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v20,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass650_0.<OperationReady>b__0()`,
        0);
      return System.Linq.Enumerable$$All<object>(
               targets,
               v20,
               (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<ZoneOperationTarget>());
    }
LABEL_13:
    sub_CB6D80(v8);
  }
  return false;
}

