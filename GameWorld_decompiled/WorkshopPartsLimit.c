// Function: WorkshopPartsLimit
// Signature: private int WorkshopPartsLimit(string faction, string id) { }
// Resolved:  0x010A8B18 (via va)
// Source:    RVA 0x10A8B18, Offset 0x10A4B18, VA 0x10A8B18

int32_t Cordon.Domain.GameWorld$$WorkshopPartsLimit(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        System_String_o *id,
        const MethodInfo *method)
{
  long double v4; // q0
  int32_t v8; // w20
  const MethodInfo *v9; // x2
  int32_t v10; // w19
  long double v11; // q0

  if ( (byte_2077374 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo);
    byte_2077374 = 1;
  }
  if ( *(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v8 = Cordon.Domain.WorkshopPartsPolicy$$Limit(faction, id, nullptr);
  v10 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 1, v9);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  return System.Math$$Max_27420712(1, v10 * v8 / 100, nullptr);
}

