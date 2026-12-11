// Function: HuntTargetsAvailable
// Signature: private bool HuntTargetsAvailable(ZoneOperation op, FactionServiceOrder order) { }
// Resolved:  0x01064E04 (via va)
// Source:    RVA 0x1064E04, Offset 0x1060E04, VA 0x1064E04

bool Cordon.Domain.GameWorld$$HuntTargetsAvailable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ZoneOperation_o *op,
        Cordon_Domain_FactionServiceOrder_o *order,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass644_0_o *v7; // x19
  _BOOL8 v8; // x0
  Cordon_Domain_ZoneOperation_o **p_op; // x21
  System_Collections_Generic_IEnumerable_TSource__o *targets; // x20
  System_Func_TSource__bool__o *v12; // x21

  if ( (byte_20770F2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<ZoneOperationTarget>());
    sub_CB6B1C(&System.Func<ZoneOperationTarget, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass644_0.<HuntTargetsAvailable>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass644_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8209);
    byte_20770F2 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass644_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass644_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass644_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.order = order;
    sub_CB6AC8(&v7->fields, order);
    v7->fields.__4__this = this;
    sub_CB6AC8(&v7->fields.__4__this, this);
    v7->fields.op = op;
    p_op = &v7->fields.op;
    sub_CB6AC8(&v7->fields.op, op);
    if ( v7->fields.op != nullptr )
    {
      v8 = System.String$$op_Inequality(v7->fields.op->fields.kind, (System_String_o *)StringLiteral_8209, nullptr);
      if ( v8 )
        return true;
      if ( *p_op != nullptr )
      {
        targets = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_op)->fields.targets;
        v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperationTarget, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v12,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass644_0.<HuntTargetsAvailable>b__0()`,
          0);
        return System.Linq.Enumerable$$All<object>(
                 targets,
                 v12,
                 (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<ZoneOperationTarget>());
      }
    }
  }
  sub_CB6D80(v8);
}

