// Function: ProductionRoles
// Signature: private bool ProductionRoles(ProductionOrder o) { }
// Resolved:  0x010933F0 (via va)
// Source:    RVA 0x10933F0, Offset 0x108F3F0, VA 0x10933F0

bool Cordon.Domain.GameWorld$$ProductionRoles(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v6; // x2
  Cordon_Domain_Player_o *v7; // x20
  Cordon_Domain_Player_o *v8; // x0
  Cordon_Domain_Player_o *v9; // x21
  const MethodInfo *v10; // x2
  _BOOL8 CanFactionTrade; // x0
  const MethodInfo *v12; // x2
  bool result; // w0

  if ( o == nullptr )
    sub_CB6D80(this);
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.customer, method);
  result = Player != nullptr
        && (v7 = Player, (v8 = Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.technician, v6)) != nullptr)
        && (v9 = v8, System.String$$op_Equality(v7->fields.faction, o->fields.faction, nullptr))
        && System.String$$op_Equality(v9->fields.faction, o->fields.faction, nullptr)
        && (CanFactionTrade = Cordon.Domain.GameWorld$$CanFactionTrade(this, v7, v10))
        && Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)CanFactionTrade, v9, v12);
  return result;
}

