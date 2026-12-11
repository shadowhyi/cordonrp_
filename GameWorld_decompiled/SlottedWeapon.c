// Function: SlottedWeapon
// Signature: private bool SlottedWeapon(Player p, string instance) { }
// Resolved:  0x00FB48B4 (via va)
// Source:    RVA 0xFB48B4, Offset 0xFB08B4, VA 0xFB48B4

bool Cordon.Domain.GameWorld$$SlottedWeapon(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  return Cordon.Domain.Combat.EquipmentSelection$$IsSlottedWeapon(p, instance, nullptr);
}

