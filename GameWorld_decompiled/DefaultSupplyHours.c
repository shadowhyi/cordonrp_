// Function: DefaultSupplyHours
// Signature: private int DefaultSupplyHours(string faction) { }
// Resolved:  0x01074BD4 (via va)
// Source:    RVA 0x1074BD4, Offset 0x1070BD4, VA 0x1074BD4

int32_t Cordon.Domain.GameWorld$$DefaultSupplyHours(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  if ( (byte_207715A & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_207715A = 1;
  }
  if ( System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr) )
    return 1440;
  else
    return 168;
}

