// Function: TestVendor
// Signature: private bool TestVendor(TraderDef t) { }
// Resolved:  0x00FB763C (via va)
// Source:    RVA 0xFB763C, Offset 0xFB363C, VA 0xFB763C

bool Cordon.Domain.GameWorld$$TestVendor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_String_o *v5; // x0

  v4 = this;
  if ( (byte_2076FCB & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8001);
    byte_2076FCB = 1;
  }
  if ( !v4->fields._TesterMode_k__BackingField || !v4->fields._TesterTradeMode_k__BackingField )
    return false;
  v5 = Cordon.Domain.GameWorld$$TradeProfile(this, t, method);
  return System.String$$op_Equality(v5, (System_String_o *)StringLiteral_8001, nullptr);
}

