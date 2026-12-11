// Function: BankFee
// Signature: public static int BankFee(int amount) { }
// Resolved:  0x0107F0CC (via va)
// Source:    RVA 0x107F0CC, Offset 0x107B0CC, VA 0x107F0CC

int32_t Cordon.Domain.GameWorld$$BankFee(int32_t amount, const MethodInfo *method)
{
  if ( amount >= 2 )
    return (amount + 199) / 200;
  else
    return 0;
}

