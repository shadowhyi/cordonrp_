// Function: ProductionActive
// Signature: private bool ProductionActive(ProductionOrder o) { }
// Resolved:  0x01093278 (via va)
// Source:    RVA 0x1093278, Offset 0x108F278, VA 0x1093278

bool Cordon.Domain.GameWorld$$ProductionActive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  if ( (byte_207726D & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7289);
    sub_CB6B1C(&StringLiteral_9032);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10470);
    byte_207726D = 1;
  }
  if ( o == nullptr )
    sub_CB6D80(this);
  return System.String$$op_Equality(o->fields.status, (System_String_o *)StringLiteral_9032, nullptr)
      || System.String$$op_Equality(o->fields.status, (System_String_o *)StringLiteral_7289, nullptr)
      || System.String$$op_Equality(o->fields.status, (System_String_o *)StringLiteral_10470, nullptr);
}

