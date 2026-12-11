// Function: get_CurrentMerchantDepot
// Signature: private Point get_CurrentMerchantDepot() { }
// Resolved:  0x01079648 (via va)
// Source:    RVA 0x1079648, Offset 0x1075648, VA 0x1079648

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$get_CurrentMerchantDepot(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  const MethodInfo *v4; // x1
  Cordon_Domain_FactionBase_o *v5; // x19
  long double v6; // q0
  Cordon_Domain_GameWorld_c *v7; // x0
  int v8; // w8
  Cordon_Domain_GameWorld_StaticFields *static_fields; // x8
  Cordon_Domain_Point_o v12; // 0:kr00_8.8
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  if ( (byte_207746A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    byte_207746A = 1;
  }
  v5 = Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_10155, v2);
  v7 = Cordon.Domain.GameWorld_TypeInfo;
  v8 = *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1);
  if ( v5 != nullptr )
  {
    if ( v8 == 0 )
      j_il2cpp_runtime_class_init(v6);
    v12 = Cordon.Domain.GameWorld$$BaseWarehousePoint(v5, v4);
    result.fields.x = v12.fields.x;
    result.fields.z = v12.fields.z;
  }
  else
  {
    if ( v8 == 0 )
    {
      j_il2cpp_runtime_class_init(v6);
      v7 = Cordon.Domain.GameWorld_TypeInfo;
    }
    static_fields = v7->static_fields;
    result.fields.x = static_fields->MerchantDepot.fields.x;
    result.fields.z = static_fields->MerchantDepot.fields.z;
  }
  return result;
}

