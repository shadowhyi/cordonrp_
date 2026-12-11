// Function: OperationCurrent
// Signature: private bool OperationCurrent(ZoneOperation op, long now) { }
// Resolved:  0x01064C08 (via va)
// Source:    RVA 0x1064C08, Offset 0x1060C08, VA 0x1064C08

bool Cordon.Domain.GameWorld$$OperationCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ZoneOperation_o *op,
        int64_t now,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_ZoneOperationTarget_array *targets; // x20
  System_Func_TSource__bool__o *v11; // x21

  if ( (byte_20770F0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<ZoneOperationTarget>());
    sub_CB6B1C(&System.Func<ZoneOperationTarget, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.OperationSiteCurrent());
    sub_CB6B1C(&StringLiteral_9922);
    sub_CB6B1C(&StringLiteral_8209);
    byte_20770F0 = 1;
  }
  if ( op == nullptr || op->fields.createdUtc > now || op->fields.expiresUtc <= now )
    return false;
  v7 = System.String$$op_Inequality(op->fields.kind, (System_String_o *)StringLiteral_8209, nullptr);
  if ( !v7 || !(v7 = System.String$$op_Inequality(op->fields.kind, (System_String_o *)StringLiteral_9922, nullptr)) )
  {
    State = this->fields.State;
    if ( State == nullptr )
      sub_CB6D80(v7);
    if ( op->fields.epoch != State->fields.scienceEpoch )
      return false;
  }
  if ( System.String$$op_Inequality(op->fields.kind, (System_String_o *)StringLiteral_9922, nullptr) )
    return true;
  targets = op->fields.targets;
  v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperationTarget, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v11, this, Method$Cordon.Domain.GameWorld.OperationSiteCurrent(), 0);
  return System.Linq.Enumerable$$All<object>(
           (System_Collections_Generic_IEnumerable_TSource__o *)targets,
           v11,
           (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<ZoneOperationTarget>());
}

