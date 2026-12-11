// Function: ExoTechnician
// Signature: private bool ExoTechnician(Player buyer, Player tech) { }
// Resolved:  0x01093664 (via va)
// Source:    RVA 0x1093664, Offset 0x108F664, VA 0x1093664

bool Cordon.Domain.GameWorld$$ExoTechnician(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *buyer,
        Cordon_Domain_Player_o *tech,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  const MethodInfo *v7; // x3

  v6 = this;
  if ( (byte_2077270 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7785);
    byte_2077270 = 1;
  }
  if ( tech == nullptr || tech == buyer )
    return false;
  if ( buyer == nullptr )
    sub_CB6D80(this);
  return System.String$$op_Equality(tech->fields.faction, buyer->fields.faction, nullptr)
      && Cordon.Domain.GameWorld$$ProductionEligible(v6, tech, (System_String_o *)StringLiteral_7785, v7);
}

