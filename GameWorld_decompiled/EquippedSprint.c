// Function: EquippedSprint
// Signature: private bool EquippedSprint(Player p) { }
// Resolved:  0x01024728 (via va)
// Source:    RVA 0x1024728, Offset 0x1020728, VA 0x1024728

bool Cordon.Domain.GameWorld$$EquippedSprint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_ItemDef_o *v5; // x0
  const MethodInfo *v6; // x3
  Cordon_Domain_ArmorUpgradeEffects_o v8; // [xsp+8h] [xbp-98h] BYREF

  if ( p == nullptr )
    sub_CB6D80(this);
  v5 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.armor, this->fields.Catalog, nullptr);
  if ( Cordon.Domain.EquipmentRules$$AllowsSprint(v5, nullptr) )
    return true;
  Cordon.Domain.GameWorld$$ArmorEffects(&v8, this, p, p->fields.armor, v6);
  return v8.fields.sprint;
}

