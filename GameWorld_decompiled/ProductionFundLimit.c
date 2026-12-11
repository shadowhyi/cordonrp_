// Function: ProductionFundLimit
// Signature: private int ProductionFundLimit(ProductionOrder o) { }
// Resolved:  0x01094390 (via va)
// Source:    RVA 0x1094390, Offset 0x1090390, VA 0x1094390

int32_t Cordon.Domain.GameWorld$$ProductionFundLimit(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3
  Cordon_Domain_GameWorld_o *v5; // x20
  int32_t v6; // w21
  const MethodInfo *v7; // x3
  int32_t v8; // w0

  v5 = this;
  if ( (byte_207727A & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9220);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7785);
    byte_207727A = 1;
  }
  if ( o == nullptr )
    sub_CB6D80(this);
  v6 = Cordon.Domain.GameWorld$$ProductionFund(v5, o, o->fields.rate, v3);
  if ( System.String$$op_Equality(o->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr) )
    v8 = Cordon.Domain.GameWorld$$ProductionUnit(v5, (System_String_o *)StringLiteral_9220, o->fields.rate, v7);
  else
    v8 = 0;
  return v8 + v6;
}

