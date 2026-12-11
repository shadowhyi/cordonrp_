// Function: SeasonNpcRefill
// Signature: private int SeasonNpcRefill(NpcMarketState m) { }
// Resolved:  0x01048304 (via va)
// Source:    RVA 0x1048304, Offset 0x1044304, VA 0x1048304

int32_t Cordon.Domain.GameWorld$$SeasonNpcRefill(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcMarketState_o *m,
        const MethodInfo *method)
{
  long double v3; // q0
  int32_t maximumRefillMinutes; // w19
  int32_t minimumRefillMinutes; // w20
  int32_t v7; // w1

  if ( (byte_207710F & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207710F = 1;
  }
  if ( m == nullptr )
    sub_CB6D80(this);
  minimumRefillMinutes = m->fields.minimumRefillMinutes;
  maximumRefillMinutes = m->fields.maximumRefillMinutes;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v7 = System.Math$$Min_27420944(maximumRefillMinutes, 60, nullptr);
  return System.Math$$Max_27420712(minimumRefillMinutes, v7, nullptr);
}

