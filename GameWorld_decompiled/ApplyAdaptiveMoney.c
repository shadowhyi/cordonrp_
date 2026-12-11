// Function: ApplyAdaptiveMoney
// Signature: private int ApplyAdaptiveMoney(int value, int percent, bool ceil) { }
// Resolved:  0x0104166C (via va)
// Source:    RVA 0x104166C, Offset 0x103D66C, VA 0x104166C

int32_t Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(
        Cordon_Domain_GameWorld_o *this,
        int32_t value,
        int32_t percent,
        bool ceil,
        const MethodInfo *method)
{
  long double v5; // q0
  int v9; // w8
  double v10; // d8
  double v11; // d8
  double v12; // d0
  double v13; // d0

  if ( (byte_2077033 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077033 = 1;
  }
  if ( value >= 1 && percent != 100 )
  {
    *(double *)&v5 = (double)value * (double)percent;
    v9 = *(&System.Math_TypeInfo->_2.cctor_finished + 1);
    v10 = *(double *)&v5 / 100.0;
    if ( ceil )
    {
      if ( v9 == 0 )
        *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
      v11 = ceil(v10);
    }
    else
    {
      if ( v9 == 0 )
        *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
      v11 = floor(v10);
    }
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v5);
    v12 = System.Math$$Max_27420684(1.0, v11, nullptr);
    v13 = System.Math$$Min_27420916(2147483647.0, v12, nullptr);
    if ( v13 == INFINITY )
      return 0x80000000;
    else
      return (int)v13;
  }
  return value;
}

