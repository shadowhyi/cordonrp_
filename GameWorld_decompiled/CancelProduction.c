// Function: CancelProduction
// Signature: private Result CancelProduction(Player p, string id) { }
// Resolved:  0x00FD9A58 (via va)
// Source:    RVA 0xFD9A58, Offset 0xFD5A58, VA 0xFD9A58

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelProduction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_ProductionOrder_o *v7; // x0
  Cordon_Domain_ProductionOrder_o *v8; // x20
  const MethodInfo *v9; // x2

  if ( (byte_2077299 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7289);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_13637);
    sub_CB6B1C(&StringLiteral_11938);
    sub_CB6B1C(&StringLiteral_9062);
    byte_2077299 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$ProductionFind(this, id, (const MethodInfo *)id);
  if ( v7 == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9062,
             (System_String_o *)StringLiteral_13637,
             nullptr);
  if ( p == nullptr )
    sub_CB6D80(v7);
  v8 = v7;
  if ( System.String$$op_Inequality(p->fields.id, v7->fields.customer, nullptr)
    && System.String$$op_Inequality(p->fields.id, v8->fields.technician, nullptr) )
  {
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9062,
             (System_String_o *)StringLiteral_13637,
             nullptr);
  }
  if ( System.String$$op_Inequality(v8->fields.status, (System_String_o *)StringLiteral_9032, nullptr)
    && System.String$$op_Inequality(v8->fields.status, (System_String_o *)StringLiteral_7289, nullptr) )
  {
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9062,
             (System_String_o *)StringLiteral_13637,
             nullptr);
  }
  Cordon.Domain.GameWorld$$CancelProductionOrder(this, v8, v9);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11938, nullptr);
}

