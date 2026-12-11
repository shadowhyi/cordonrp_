// Function: b__969_0
// Signature: private bool <TickMerchantEconomy>b__969_0(MerchantSale x) { }
// Resolved:  0x010D3AB4 (via va)
// Source:    RVA 0x10D3AB4, Offset 0x10CFAB4, VA 0x10D3AB4

bool Cordon.Domain.GameWorld$$<TickMerchantEconomy>b__969_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MerchantSale_o *x,
        const MethodInfo *method)
{
  return !Cordon.Domain.GameWorld$$SaleStillValid(this, x, method);
}

