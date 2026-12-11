// Function: WorkshopNear
// Signature: private bool WorkshopNear(Player tech, Player customer) { }
// Resolved:  0x0108F814 (via va)
// Source:    RVA 0x108F814, Offset 0x108B814, VA 0x108F814

bool Cordon.Domain.GameWorld$$WorkshopNear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_Player_o *customer,
        const MethodInfo *method)
{
  bool v7; // w0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x1
  bool result; // w0

  result = tech != nullptr
        && (v7 = Cordon.Domain.GameWorld$$FactionTechnician(this, tech, (const MethodInfo *)customer),
            customer != nullptr)
        && v7
        && System.String$$op_Equality(tech->fields.faction, customer->fields.faction, nullptr)
        && Cordon.Domain.GameWorld$$Present(this, tech, v8)
        && Cordon.Domain.GameWorld$$Present(this, customer, v9)
        && Cordon.Domain.GameWorld$$WorkshopStation(this, tech, v10)
        && Cordon.Domain.GameWorld$$FactionService(this, customer, v11)
        && Cordon.Domain.Point$$Distance(tech->fields.position, customer->fields.position, nullptr) <= 5.0
        && Cordon.Domain.GameWorld$$Sight(this, tech->fields.position, customer->fields.position, v12);
  return result;
}

