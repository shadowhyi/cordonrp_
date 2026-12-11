// Function: WorkshopPartsPrice
// Signature: private int WorkshopPartsPrice(Player p, ItemDef d) { }
// Resolved:  0x010A8A68 (via va)
// Source:    RVA 0x10A8A68, Offset 0x10A4A68, VA 0x10A8A68

int32_t Cordon.Domain.GameWorld$$WorkshopPartsPrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  long double v4; // q0
  int32_t v8; // w22
  const MethodInfo *v9; // x2
  Cordon_Domain_GameWorld_o *v10; // x0
  const MethodInfo *v11; // x4
  int32_t v12; // w3
  const MethodInfo *v13; // x4

  if ( (byte_2077373 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    byte_2077373 = 1;
  }
  if ( *(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v8 = Cordon.Domain.WorkshopPartsPolicy$$BasePrice(d, nullptr);
  v10 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptivePurchasePercent(this, d, v9);
  v12 = Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(v10, v8, (int32_t)v10, true, v11);
  return Cordon.Domain.GameWorld$$SanctionPrice(this, p, (System_String_o *)StringLiteral_10155, v12, v13);
}

