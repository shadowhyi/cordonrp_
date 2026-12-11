// Function: AdaptiveCacheRoll
// Signature: private float AdaptiveCacheRoll(float roll) { }
// Resolved:  0x0100A41C (via va)
// Source:    RVA 0x100A41C, Offset 0x100641C, VA 0x100A41C

float Cordon.Domain.GameWorld$$AdaptiveCacheRoll(Cordon_Domain_GameWorld_o *this, float roll, const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  int32_t v6; // w0
  long double v7; // q0
  int v8; // w19
  float v10; // s0

  if ( (byte_207704E & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207704E = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, method) )
    return roll;
  v6 = Cordon.Domain.GameWorld$$AdaptiveEcologyFactor(this, 6, v5);
  v8 = v6 - 100;
  if ( v6 == 100 )
    return roll;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  v10 = System.Math$$Min_27420968(0.999999f, (float)((float)v8 / 200.0) + roll, nullptr);
  return System.Math$$Max_27420736(0.0, v10, nullptr);
}

