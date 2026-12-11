// Function: SettleCommercialCommission
// Signature: public static int SettleCommercialCommission(int gross, long cost, int remainder, out int nextRemainder) { }
// Resolved:  0x0106BF0C (via va)
// Source:    RVA 0x106BF0C, Offset 0x1067F0C, VA 0x106BF0C

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$SettleCommercialCommission(
        int32_t gross,
        int64_t cost,
        int32_t remainder,
        int32_t *nextRemainder,
        const MethodInfo *method)
{
  long double v5; // q0
  int64_t v10; // x9
  __int64 v12; // x0
  System_ArgumentOutOfRangeException_o *v13; // x19
  System_String_o *v14; // x0
  __int64 v15; // x0

  if ( (byte_20771EA & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20771EA = 1;
  }
  if ( (unsigned int)remainder >= 0x64 )
  {
    v12 = sub_CB6B30(&System.ArgumentOutOfRangeException_TypeInfo);
    v13 = (System_ArgumentOutOfRangeException_o *)sub_CB6D70(v12);
    v14 = (System_String_o *)sub_CB6B30(&StringLiteral_9379);
    System.ArgumentOutOfRangeException$$.ctor_26969384(v13, v14, nullptr);
    v15 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.SettleCommercialCommission());
    sub_CB6C44(v13, v15);
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  v10 = Cordon.Domain.GameWorld$$CommercialExportCommissionCents(gross, cost, *(const MethodInfo **)&remainder)
      + (unsigned int)remainder;
  *nextRemainder = v10 % 100;
  return v10 / 100;
}

