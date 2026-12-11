// Function: AdaptivePrice
// Signature: private int AdaptivePrice(int original, bool expense) { }
// Resolved:  0x0104C8EC (via va)
// Source:    RVA 0x104C8EC, Offset 0x10488EC, VA 0x104C8EC

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$AdaptivePrice(
        Cordon_Domain_GameWorld_o *this,
        int32_t original,
        bool expense,
        const MethodInfo *method)
{
  int32_t v7; // w0
  long double v8; // q0
  int v9; // w21
  double v10; // d0
  double v11; // d0
  double v12; // d0

  if ( (byte_207704C & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207704C = 1;
  }
  v7 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 0, (const MethodInfo *)expense);
  if ( original >= 1 )
  {
    v9 = v7;
    if ( v7 != 100 )
    {
      if ( expense )
        v9 = 30 * (100 - v7) / 20 + 100;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
      if ( byte_207750E == 0 )
      {
        sub_CB6B1C(&System.Math_TypeInfo);
        byte_207750E = 1;
      }
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v8);
      v10 = System.Math$$Round_27421360((double)(v9 * original) / 100.0, 0, 1, nullptr);
      v11 = System.Math$$Max_27420684(1.0, v10, nullptr);
      v12 = System.Math$$Min_27420916(2147483647.0, v11, nullptr);
      if ( v12 == INFINITY )
        return 0x80000000;
      else
        return (int)v12;
    }
  }
  return original;
}

