// Function: CreditFactionNpc
// Signature: private void CreditFactionNpc(Player p, Npc npc, NpcDef d) { }
// Resolved:  0x010331E0 (via va)
// Source:    RVA 0x10331E0, Offset 0x102F1E0, VA 0x10331E0

void Cordon.Domain.GameWorld$$CreditFactionNpc(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Npc_o *npc,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x20
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x3
  System_String_o *faction; // x22
  System_String_o *v13; // x0
  const MethodInfo *v14; // x3
  System_String_o *v15; // x0

  v8 = this;
  if ( (byte_207723D & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10412);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_207723D = 1;
  }
  if ( p != nullptr )
  {
    if ( d == nullptr )
      sub_CB6D80(this);
    if ( System.String$$op_Equality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
    {
      if ( !Cordon.Domain.GameWorld$$RewardableMutant(v8, npc, d, v10) )
        return;
LABEL_9:
      Cordon.Domain.GameWorld$$CreditFactionKill(v8, p, nullptr, v11);
      return;
    }
    faction = p->fields.faction;
    v13 = Cordon.Domain.GameWorld$$NpcFaction(v8, npc, v9);
    v15 = Cordon.Domain.GameWorld$$Relation(v8, faction, v13, v14);
    if ( System.String$$op_Equality(v15, (System_String_o *)StringLiteral_10412, nullptr) )
      goto LABEL_9;
  }
}

