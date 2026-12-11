// Function: b__866_3
// Signature: private bool <ValidateTradeCommerce>b__866_3(string f) { }
// Resolved:  0x010D3794 (via va)
// Source:    RVA 0x10D3794, Offset 0x10CF794, VA 0x10D3794

bool Cordon.Domain.GameWorld$$<ValidateTradeCommerce>b__866_3(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  long double v3; // q0
  const MethodInfo *v6; // x2

  if ( (byte_20774E9 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20774E9 = 1;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  return !Cordon.Domain.GameWorld$$CommercialFaction(f, (const MethodInfo *)f)
      || !Cordon.Domain.GameWorld$$TradeFaction(this, f, v6);
}

