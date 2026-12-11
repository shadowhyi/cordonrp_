// Function: AdaptiveProcurementPrice
// Signature: private int AdaptiveProcurementPrice(int value, ItemDef d) { }
// Resolved:  0x01041764 (via va)
// Source:    RVA 0x1041764, Offset 0x103D764, VA 0x1041764

int32_t Cordon.Domain.GameWorld$$AdaptiveProcurementPrice(
        Cordon_Domain_GameWorld_o *this,
        int32_t value,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v7; // x0
  const MethodInfo *v8; // x4
  int32_t v9; // w20
  bool v10; // w0
  long double v11; // q0

  if ( (byte_2077034 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077034 = 1;
  }
  v7 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptivePurchasePercent(this, d, (const MethodInfo *)d);
  v9 = Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(v7, value, (int32_t)v7, true, v8);
  v10 = Cordon.Domain.EconomyRules$$Tradable(d, nullptr);
  if ( value > 40000 || !v10 )
    return v9;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  return System.Math$$Min_27420944(v9, 40000, nullptr);
}

