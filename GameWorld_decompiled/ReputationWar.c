// Function: ReputationWar
// Signature: private bool ReputationWar(Player a, Player b) { }
// Resolved:  0x0108D3A8 (via va)
// Source:    RVA 0x108D3A8, Offset 0x10893A8, VA 0x108D3A8

bool Cordon.Domain.GameWorld$$ReputationWar(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  const MethodInfo *v7; // x3
  System_String_o *v8; // x0

  v6 = this;
  if ( (byte_2077346 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10412);
    byte_2077346 = 1;
  }
  if ( a == nullptr || b == nullptr )
    sub_CB6D80(this);
  if ( !System.String$$op_Inequality(a->fields.faction, b->fields.faction, nullptr) )
    return false;
  v8 = Cordon.Domain.GameWorld$$Relation(v6, a->fields.faction, b->fields.faction, v7);
  return System.String$$op_Equality(v8, (System_String_o *)StringLiteral_10412, nullptr);
}

