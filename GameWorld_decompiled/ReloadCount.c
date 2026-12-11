// Function: ReloadCount
// Signature: private int ReloadCount(Player p, Stack gun, ItemDef weapon, int maximum = 2147483647) { }
// Resolved:  0x00FAB4D8 (via va)
// Source:    RVA 0xFAB4D8, Offset 0xFA74D8, VA 0xFAB4D8

int32_t Cordon.Domain.GameWorld$$ReloadCount(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *gun,
        Cordon_Domain_ItemDef_o *weapon,
        int32_t maximum,
        const MethodInfo *method)
{
  return Cordon.Domain.Combat.MagazineAmmo$$ReloadCount(
           p,
           gun,
           weapon,
           this->fields.Catalog,
           this->fields._TesterMode_k__BackingField,
           maximum,
           nullptr);
}

