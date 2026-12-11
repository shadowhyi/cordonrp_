// Function: AdaptiveNaturalTarget
// Signature: public int AdaptiveNaturalTarget(AdaptiveChannel c, int original, int low, int high) { }
// Resolved:  0x0104C3B8 (via va)
// Source:    RVA 0x104C3B8, Offset 0x10483B8, VA 0x104C3B8

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$AdaptiveNaturalTarget(
        Cordon_Domain_GameWorld_o *this,
        int32_t c,
        int32_t original,
        int32_t low,
        int32_t high,
        const MethodInfo *method)
{
  int32_t v11; // w22
  long double v12; // q0

  if ( (byte_207704A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    byte_207704A = 1;
  }
  v11 = Cordon.Domain.GameWorld$$AdaptiveEcologyFactor(this, c, *(const MethodInfo **)&original);
  if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v12);
  return Cordon.Domain.AdaptiveWorldRules$$Target(original, low, high, v11, nullptr);
}

