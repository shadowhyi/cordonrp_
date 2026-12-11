// Function: WorkshopActive
// Signature: private static bool WorkshopActive(WorkshopOrder o) { }
// Resolved:  0x010903FC (via va)
// Source:    RVA 0x10903FC, Offset 0x108C3FC, VA 0x10903FC

bool Cordon.Domain.GameWorld$$WorkshopActive(Cordon_Domain_WorkshopOrder_o *o, const MethodInfo *method)
{
  Cordon_Domain_WorkshopOrder_o *v2; // x19

  v2 = o;
  if ( (byte_207725E & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_9406);
    o = (Cordon_Domain_WorkshopOrder_o *)sub_CB6B1C(&StringLiteral_10470);
    byte_207725E = 1;
  }
  if ( v2 == nullptr )
    sub_CB6D80(o);
  return System.String$$op_Equality(v2->fields.status, (System_String_o *)StringLiteral_9406, nullptr)
      || System.String$$op_Equality(v2->fields.status, (System_String_o *)StringLiteral_9032, nullptr)
      || System.String$$op_Equality(v2->fields.status, (System_String_o *)StringLiteral_10470, nullptr);
}

