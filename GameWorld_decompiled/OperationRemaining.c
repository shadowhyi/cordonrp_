// Function: OperationRemaining
// Signature: private long OperationRemaining(FactionServiceOrder o, long now) { }
// Resolved:  0x01066AB8 (via va)
// Source:    RVA 0x1066AB8, Offset 0x1062AB8, VA 0x1066AB8

int64_t Cordon.Domain.GameWorld$$OperationRemaining(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionServiceOrder_o *o,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x22
  int64_t *p_expiresUtc; // x20
  int64_t v8; // x21
  int64_t expiresUtc; // t1
  Cordon_Domain_ZoneOperation_o *v10; // x8
  long double v11; // q0
  int64_t *v12; // x8
  int64_t v13; // x20
  int64_t v14; // x1

  v6 = this;
  if ( (byte_2077102 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077102 = 1;
  }
  if ( o == nullptr )
    sub_CB6D80(this);
  expiresUtc = o->fields.expiresUtc;
  p_expiresUtc = &o->fields.expiresUtc;
  v8 = expiresUtc;
  v10 = Cordon.Domain.GameWorld$$Operation(v6, (System_String_o *)*(p_expiresUtc - 3), (const MethodInfo *)now);
  if ( v10 != nullptr )
    v12 = &v10->fields.expiresUtc;
  else
    v12 = p_expiresUtc;
  v13 = *v12;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v14 = System.Math$$Min_27420956(v8, v13, nullptr) - now;
  return System.Math$$Max_27420724(0, v14, nullptr);
}

