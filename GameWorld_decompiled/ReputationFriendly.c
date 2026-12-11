// Function: ReputationFriendly
// Signature: private bool ReputationFriendly(Player a, Player b) { }
// Resolved:  0x010A5DCC (via va)
// Source:    RVA 0x10A5DCC, Offset 0x10A1DCC, VA 0x10A5DCC

bool Cordon.Domain.GameWorld$$ReputationFriendly(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  System_String_o *v10; // x0

  v6 = this;
  if ( (byte_2077339 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8628);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6680);
    byte_2077339 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$SameTeam(this, a, b, method);
  if ( v7 )
  {
    if ( a == nullptr )
      goto LABEL_12;
    v7 = System.String$$op_Inequality(a->fields.faction, (System_String_o *)StringLiteral_8628, nullptr);
    if ( v7 )
      return true;
  }
  else if ( a == nullptr )
  {
    goto LABEL_12;
  }
  if ( b == nullptr )
LABEL_12:
    sub_CB6D80(v7);
  v10 = Cordon.Domain.GameWorld$$Relation(v6, a->fields.faction, b->fields.faction, v8);
  return System.String$$op_Equality(v10, (System_String_o *)StringLiteral_6680, nullptr)
      && System.String$$op_Inequality(a->fields.faction, b->fields.faction, nullptr);
}

