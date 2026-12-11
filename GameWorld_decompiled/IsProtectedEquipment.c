// Function: IsProtectedEquipment
// Signature: private bool IsProtectedEquipment(Player p, string id) { }
// Resolved:  0x0105AA44 (via va)
// Source:    RVA 0x105AA44, Offset 0x1056A44, VA 0x105AA44

bool Cordon.Domain.GameWorld$$IsProtectedEquipment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  return Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(p, id, nullptr);
}

