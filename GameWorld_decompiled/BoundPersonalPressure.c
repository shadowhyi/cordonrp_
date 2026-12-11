// Function: BoundPersonalPressure
// Signature: private int BoundPersonalPressure(AdaptiveChannel channel, int severity) { }
// Resolved:  0x0103F044 (via va)
// Source:    RVA 0x103F044, Offset 0x103B044, VA 0x103F044

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$BoundPersonalPressure(
        Cordon_Domain_GameWorld_o *this,
        int32_t channel,
        int32_t severity,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  _BOOL8 v9; // x0
  long double v10; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  int pressure; // w23
  double v14; // d0
  Cordon_Domain_WorldState_o *v15; // x9
  unsigned int v16; // w8
  Cordon_Domain_AdaptiveWorldState_o *v17; // x9
  System_Int32_array *minimum; // x9
  int32_t v19; // w0

  if ( (byte_207701E & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207701E = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, *(const MethodInfo **)&channel) )
    return 0;
  v9 = Cordon.Domain.GameWorld$$AdaptiveOn(this, channel, v7);
  if ( severity < 1 || !v9 )
    return 0;
  State = this->fields.State;
  if ( State != nullptr )
  {
    adaptive = State->fields.adaptive;
    if ( adaptive != nullptr )
    {
      pressure = adaptive->fields.pressure;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
      if ( byte_207750E == 0 )
      {
        sub_CB6B1C(&System.Math_TypeInfo);
        byte_207750E = 1;
      }
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v10);
      v14 = System.Math$$Round_27421360((double)pressure / 5.0, 0, 1, nullptr);
      v15 = this->fields.State;
      v16 = v14 == INFINITY ? 0x80000000 : (int)v14;
      if ( v15 != nullptr )
      {
        v17 = v15->fields.adaptive;
        if ( v17 != nullptr )
        {
          minimum = v17->fields.minimum;
          if ( minimum != nullptr )
          {
            if ( LODWORD(minimum->max_length) <= channel )
              sub_CB6D88(v9);
            v19 = System.Math$$Min_27420944(100 - minimum->m_Items[channel], v16 + severity, nullptr);
            return System.Math$$Max_27420712(0, v19, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(v9);
}

