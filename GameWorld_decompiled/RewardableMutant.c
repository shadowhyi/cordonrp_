// Function: RewardableMutant
// Signature: private bool RewardableMutant(Npc n, NpcDef def) { }
// Resolved:  0x0103277C (via va)
// Source:    RVA 0x103277C, Offset 0x102E77C, VA 0x103277C

bool Cordon.Domain.GameWorld$$RewardableMutant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *def,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  const MethodInfo *v7; // x2

  v6 = this;
  if ( (byte_2077331 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_2077331 = 1;
  }
  if ( def != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          def->fields.faction,
                                          (System_String_o *)StringLiteral_8901,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
      return false;
    if ( n != nullptr )
      return !n->fields.eventNpc || Cordon.Domain.GameWorld$$ZoneEventNpc(v6, n, v7);
  }
  sub_CB6D80(this);
}

