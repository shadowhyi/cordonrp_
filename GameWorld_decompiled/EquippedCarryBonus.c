// Function: EquippedCarryBonus
// Signature: private float EquippedCarryBonus(Player p) { }
// Resolved:  0x010ABB94 (via va)
// Source:    RVA 0x10ABB94, Offset 0x10A7B94, VA 0x10ABB94

float Cordon.Domain.GameWorld$$EquippedCarryBonus(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_ItemDef_o *v5; // x0
  float v6; // s8
  const MethodInfo *v7; // x3
  Cordon_Domain_ArmorUpgradeEffects_o v9; // [xsp+8h] [xbp-98h] BYREF

  if ( p == nullptr )
    sub_CB6D80(this);
  v5 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.armor, this->fields.Catalog, nullptr);
  v6 = Cordon.Domain.EquipmentRules$$CarryBonus(v5, nullptr);
  Cordon.Domain.GameWorld$$ArmorEffects(&v9, this, p, p->fields.armor, v7);
  return v6 + v9.fields.carry;
}

