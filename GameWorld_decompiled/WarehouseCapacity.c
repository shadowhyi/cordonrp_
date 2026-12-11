// Function: WarehouseCapacity
// Signature: private float WarehouseCapacity(string faction) { }
// Resolved:  0x0107EB8C (via va)
// Source:    RVA 0x107EB8C, Offset 0x107AB8C, VA 0x107EB8C

float Cordon.Domain.GameWorld$$WarehouseCapacity(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  int32_t v5; // w20
  bool v6; // w19
  long double v7; // q0

  if ( (byte_20774A5 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.WarehouseRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    byte_20774A5 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$WarehouseLevel(this, faction, method);
  v6 = System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr);
  if ( *(&Cordon.Domain.WarehouseRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  return Cordon.Domain.WarehouseRules$$Capacity(v5, v6, nullptr);
}

