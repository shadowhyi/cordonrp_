// Function: WorkshopPartsRemaining
// Signature: private int WorkshopPartsRemaining(string faction, string id, WorkshopPartsQuota quota) { }
// Resolved:  0x010A8D74 (via va)
// Source:    RVA 0x10A8D74, Offset 0x10A4D74, VA 0x10A8D74

int32_t Cordon.Domain.GameWorld$$WorkshopPartsRemaining(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        System_String_o *id,
        Cordon_Domain_WorkshopPartsQuota_o *quota,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x23
  int32_t limit; // w21
  int32_t v10; // w20
  long double v11; // q0
  int32_t v12; // w0

  v8 = this;
  if ( (byte_2077377 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077377 = 1;
  }
  if ( quota == nullptr )
    sub_CB6D80(this);
  limit = quota->fields.limit;
  v10 = Cordon.Domain.GameWorld$$WorkshopPartsLimit(v8, faction, id, (const MethodInfo *)quota);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v12 = System.Math$$Min_27420944(limit, v10, nullptr);
  return System.Math$$Max_27420712(0, v12 - quota->fields.used, nullptr);
}

