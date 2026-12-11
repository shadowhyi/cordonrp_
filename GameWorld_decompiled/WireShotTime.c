// Function: WireShotTime
// Signature: private float WireShotTime(double absolute) { }
// Resolved:  0x00FCB708 (via va)
// Source:    RVA 0xFCB708, Offset 0xFC7708, VA 0xFCB708

float Cordon.Domain.GameWorld$$WireShotTime(Cordon_Domain_GameWorld_o *this, double absolute, const MethodInfo *method)
{
  long double v6; // q0
  float v7; // s8

  if ( (byte_2076FD2 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2076FD2 = 1;
  }
  if ( absolute < 0.0 )
    return absolute;
  *(double *)&v6 = absolute - Cordon.Domain.GameWorld$$get_WireEpoch(this, method);
  v7 = *(double *)&v6;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  return System.Math$$Max_27420736(-100.0, v7, nullptr);
}

