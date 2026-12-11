// Function: WorkshopEligible
// Signature: private bool WorkshopEligible(Player tech, Stack s) { }
// Resolved:  0x0108FB90 (via va)
// Source:    RVA 0x108FB90, Offset 0x108BB90, VA 0x108FB90

bool Cordon.Domain.GameWorld$$WorkshopEligible(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *IsProtectedEquipment; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v9; // x19
  long double v10; // q0

  if ( (byte_2077259 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    byte_2077259 = 1;
  }
  if ( s != nullptr && s->fields.count == 1 && System.String$$IsNullOrEmpty(s->fields.contractId, nullptr) )
  {
    IsProtectedEquipment = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(
                                                                                        tech,
                                                                                        s->fields.instanceId,
                                                                                        nullptr);
    if ( ((unsigned __int8)IsProtectedEquipment & 1) == 0 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_15;
      IsProtectedEquipment = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
      if ( IsProtectedEquipment == nullptr )
        goto LABEL_15;
      v9 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             IsProtectedEquipment,
             (Il2CppObject *)s->fields.itemId,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      if ( Cordon.Domain.EconomyRules$$Tradable((Cordon_Domain_ItemDef_o *)v9, nullptr) )
      {
        if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v10);
        IsProtectedEquipment = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.WorkshopRules$$Branches(
                                                                                            (Cordon_Domain_ItemDef_o *)v9,
                                                                                            nullptr);
        if ( IsProtectedEquipment != nullptr )
          return LODWORD(IsProtectedEquipment->fields._entries) != 0;
LABEL_15:
        sub_CB6D80(IsProtectedEquipment);
      }
    }
  }
  return false;
}

