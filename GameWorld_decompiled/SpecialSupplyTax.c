// Function: SpecialSupplyTax
// Signature: public static int SpecialSupplyTax(int price) { }
// Resolved:  0x01085F24 (via va)
// Source:    RVA 0x1085F24, Offset 0x1081F24, VA 0x1085F24

int32_t Cordon.Domain.GameWorld$$SpecialSupplyTax(int32_t price, const MethodInfo *method)
{
  return (10LL * price + 99) / 100;
}

