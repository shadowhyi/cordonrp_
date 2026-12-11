// Function: IsAdditionalEquipped
// Signature: private bool IsAdditionalEquipped(Player p, string id) { }
// Resolved:  0x010ABCE8 (via va)
// Source:    RVA 0x10ABCE8, Offset 0x10A7CE8, VA 0x10ABCE8

bool Cordon.Domain.GameWorld$$IsAdditionalEquipped(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  return Cordon.Domain.Combat.EquipmentSelection$$IsAdditionalEquipped(p, id, nullptr);
}

