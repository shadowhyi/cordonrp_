// Function: WeaponSlot
// Signature: private int WeaponSlot(Player p, string instance) { }
// Resolved:  0x00FB4868 (via va)
// Source:    RVA 0xFB4868, Offset 0xFB0868, VA 0xFB4868

int32_t Cordon.Domain.GameWorld$$WeaponSlot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_ItemDef_o *v5; // x1

  v5 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, instance, this->fields.Catalog, nullptr);
  return Cordon.Domain.Combat.EquipmentSelection$$WeaponSlot(p, v5, nullptr);
}

