// Function: ProtectedEquipment
// Signature: private string[] ProtectedEquipment(Player p) { }
// Resolved:  0x0108E4E4 (via va)
// Source:    RVA 0x108E4E4, Offset 0x108A4E4, VA 0x108E4E4

System_String_array *Cordon.Domain.GameWorld$$ProtectedEquipment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  return Cordon.Domain.Combat.EquipmentSelection$$ProtectedEquipment(p, nullptr);
}

