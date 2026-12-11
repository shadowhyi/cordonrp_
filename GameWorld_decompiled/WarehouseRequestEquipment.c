// Function: WarehouseRequestEquipment
// Signature: private bool WarehouseRequestEquipment(Player p, ItemDef d) { }
// Resolved:  0x01089D58 (via va)
// Source:    RVA 0x1089D58, Offset 0x1085D58, VA 0x1089D58

bool Cordon.Domain.GameWorld$$WarehouseRequestEquipment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  _BOOL8 v6; // x0
  const MethodInfo *v7; // x3

  v6 = Cordon.Domain.WarehouseLogisticsRules$$Eligible(d, nullptr);
  return v6 && Cordon.Domain.GameWorld$$ScienceEquipmentAllowed((Cordon_Domain_GameWorld_o *)v6, p, d, v7);
}

