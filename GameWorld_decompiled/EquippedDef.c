// Function: EquippedDef
// Signature: private ItemDef EquippedDef(Player p, string id) { }
// Resolved:  0x00FB489C (via va)
// Source:    RVA 0xFB489C, Offset 0xFB089C, VA 0xFB489C

Cordon_Domain_ItemDef_o *Cordon.Domain.GameWorld$$EquippedDef(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  return Cordon.Domain.Combat.EquipmentSelection$$Definition(p, id, this->fields.Catalog, nullptr);
}

