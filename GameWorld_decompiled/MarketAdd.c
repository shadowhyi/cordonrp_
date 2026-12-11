// Function: MarketAdd
// Signature: private long MarketAdd(long previous, long value) { }
// Resolved:  0x010672AC (via va)
// Source:    RVA 0x10672AC, Offset 0x10632AC, VA 0x10672AC

int64_t Cordon.Domain.GameWorld$$MarketAdd(
        Cordon_Domain_GameWorld_o *this,
        int64_t previous,
        int64_t value,
        const MethodInfo *method)
{
  long double v4; // q0
  int64_t v7; // x0
  int64_t v8; // x1

  if ( (byte_207710B & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207710B = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v7 = System.Math$$Max_27420724(0, value, nullptr);
  v8 = System.Math$$Min_27420956(1000000000000LL, v7, nullptr) + previous;
  return System.Math$$Min_27420956(1000000000000LL, v8, nullptr);
}

