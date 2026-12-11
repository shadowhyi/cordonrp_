// Function: ScienceCommerceDenied
// Signature: private Result ScienceCommerceDenied() { }
// Resolved:  0x0106E69C (via va)
// Source:    RVA 0x106E69C, Offset 0x106A69C, VA 0x106E69C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceCommerceDenied(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  if ( (byte_20771E3 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9562);
    sub_CB6B1C(&StringLiteral_15526);
    byte_20771E3 = 1;
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_9562,
           (System_String_o *)StringLiteral_15526,
           nullptr);
}

