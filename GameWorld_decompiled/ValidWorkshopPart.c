// Function: ValidWorkshopPart
// Signature: private bool ValidWorkshopPart(string faction, ItemDef item) { }
// Resolved:  0x010A89D8 (via va)
// Source:    RVA 0x10A89D8, Offset 0x10A49D8, VA 0x10A89D8

bool Cordon.Domain.GameWorld$$ValidWorkshopPart(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        Cordon_Domain_ItemDef_o *item,
        const MethodInfo *method)
{
  _BOOL8 v6; // x0
  long double v7; // q0
  System_String_o *id; // x20

  if ( (byte_2077372 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo);
    byte_2077372 = 1;
  }
  v6 = Cordon.Domain.EconomyRules$$Tradable(item, nullptr);
  if ( !v6 )
    return false;
  if ( item == nullptr )
    sub_CB6D80(v6);
  id = item->fields.id;
  if ( *(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  return Cordon.Domain.WorkshopPartsPolicy$$Limit(faction, id, nullptr) > 0;
}

