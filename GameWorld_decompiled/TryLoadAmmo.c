// Function: TryLoadAmmo
// Signature: private bool TryLoadAmmo(Player p, Stack gun, ItemDef weapon, int maximum = 2147483647) { }
// Resolved:  0x00FAB788 (via va)
// Source:    RVA 0xFAB788, Offset 0xFA7788, VA 0xFAB788

bool Cordon.Domain.GameWorld$$TryLoadAmmo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *gun,
        Cordon_Domain_ItemDef_o *weapon,
        int32_t maximum,
        const MethodInfo *method)
{
  return Cordon.Domain.Combat.MagazineAmmo$$TryLoad(
           p,
           gun,
           weapon,
           this->fields.Catalog,
           this->fields._TesterMode_k__BackingField,
           maximum,
           nullptr);
}

