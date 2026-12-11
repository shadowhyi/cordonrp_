// Function: OperationOrderAcceptable
// Signature: private bool OperationOrderAcceptable(FactionServiceOrder order, long now) { }
// Resolved:  0x01065498 (via va)
// Source:    RVA 0x1065498, Offset 0x1061498, VA 0x1065498

bool Cordon.Domain.GameWorld$$OperationOrderAcceptable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionServiceOrder_o *order,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  const MethodInfo *v7; // x2
  Cordon_Domain_ZoneOperation_o *v9; // x21
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x3

  v6 = this;
  if ( (byte_20770F5 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20770F5 = 1;
  }
  if ( order == nullptr )
    sub_CB6D80(this);
  if ( System.String$$op_Equality(order->fields.operationId, (System_String_o *)StringLiteral_1, nullptr) )
    return true;
  v9 = Cordon.Domain.GameWorld$$Operation(v6, order->fields.operationId, v7);
  return Cordon.Domain.GameWorld$$OperationCurrent(v6, v9, now, v10)
      && Cordon.Domain.GameWorld$$HuntTargetsAvailable(v6, v9, nullptr, v11);
}

