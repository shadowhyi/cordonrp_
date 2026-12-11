// Function: FarmDelay
// Signature: private float FarmDelay(float original, AdaptiveChannel c) { }
// Resolved:  0x01040C5C (via va)
// Source:    RVA 0x1040C5C, Offset 0x103CC5C, VA 0x1040C5C

// local variable allocation has failed, the output may be wrong!
float Cordon.Domain.GameWorld$$FarmDelay(
        Cordon_Domain_GameWorld_o *this,
        float original,
        int32_t c,
        const MethodInfo *method)
{
  float v7; // s8
  const MethodInfo *v8; // x2

  if ( (byte_207702A & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207702A = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&original);
  v7 = System.Math$$Max_27420736(0.0, original, nullptr);
  return (float)(v7 * (float)Cordon.Domain.GameWorld$$FarmCooldownPercent(this, c, v8)) / 100.0;
}

