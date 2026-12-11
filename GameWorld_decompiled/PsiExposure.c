// Function: PsiExposure
// Signature: private int PsiExposure(Player p) { }
// Resolved:  0x00FB41AC (via va)
// Source:    RVA 0xFB41AC, Offset 0xFB01AC, VA 0xFB41AC

int32_t Cordon.Domain.GameWorld$$PsiExposure(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v5; // q0
  float v6; // s8
  unsigned int v7; // w8
  int32_t v8; // w1
  int32_t v9; // w0

  if ( (byte_2076FB9 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2076FB9 = 1;
  }
  *(float *)&v5 = Cordon.Domain.GameWorld$$PsiStrength(this, p, method);
  v6 = *(float *)&v5;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  v7 = 5 * vcvtps_s32_f32(v6 * 20.0);
  if ( ceilf(v6 * 20.0) == INFINITY )
    v8 = 0x80000000;
  else
    v8 = v7;
  v9 = System.Math$$Min_27420944(100, v8, nullptr);
  return System.Math$$Max_27420712(0, v9, nullptr);
}

