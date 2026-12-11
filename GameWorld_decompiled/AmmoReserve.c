// Function: AmmoReserve
// Signature: private int AmmoReserve(Player p, string id) { }
// Resolved:  0x00FA9678 (via va)
// Source:    RVA 0xFA9678, Offset 0xFA5678, VA 0xFA9678

int32_t Cordon.Domain.GameWorld$$AmmoReserve(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  return Cordon.Domain.Combat.MagazineAmmo$$Reserve(p, id, this->fields._TesterMode_k__BackingField, nullptr);
}

