// Function: BeltCapacity
// Signature: private int BeltCapacity(Player p) { }
// Resolved:  0x0100F128 (via va)
// Source:    RVA 0x100F128, Offset 0x100B128, VA 0x100F128

int32_t Cordon.Domain.GameWorld$$BeltCapacity(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_ItemDef_o *v5; // x21
  const MethodInfo *v6; // x3
  Cordon_Domain_ArmorUpgradeEffects_o v8; // [xsp+8h] [xbp-98h] BYREF

  if ( p == nullptr )
    sub_CB6D80(this);
  v5 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.armor, this->fields.Catalog, nullptr);
  Cordon.Domain.GameWorld$$ArmorEffects(&v8, this, p, p->fields.armor, v6);
  return Cordon.Domain.EquipmentRules$$Capacity(v5, v8.fields.slots, nullptr);
}

