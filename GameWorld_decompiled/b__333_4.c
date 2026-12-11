// Function: b__333_4
// Signature: private bool <CommitAdaptiveSeasonAfterWipe>b__333_4(string x) { }
// Resolved:  0x010D1D8C (via va)
// Source:    RVA 0x10D1D8C, Offset 0x10CDD8C, VA 0x10D1D8C

bool Cordon.Domain.GameWorld$$<CommitAdaptiveSeasonAfterWipe>b__333_4(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *x,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  if ( (byte_20774C5 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_20774C5 = 1;
  }
  return System.String$$op_Inequality(x, (System_String_o *)StringLiteral_10155, nullptr)
      && Cordon.Domain.GameWorld$$SupplyFaction(this, x, v5);
}

