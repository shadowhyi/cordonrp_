// Function: HostilePlayer
// Signature: private bool HostilePlayer(Player a, Player b) { }
// Resolved:  0x01083580 (via va)
// Source:    RVA 0x1083580, Offset 0x107F580, VA 0x1083580

bool Cordon.Domain.GameWorld$$HostilePlayer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        const MethodInfo *method)
{
  _BOOL8 CanPlayerFight; // x0
  const MethodInfo *v8; // x3
  System_String_o *v9; // x0
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x2
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_20771D8 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10412);
    byte_20771D8 = 1;
  }
  CanPlayerFight = Cordon.Domain.GameWorld$$CanPlayerFight(this, a, b, method);
  if ( CanPlayerFight )
  {
    if ( a == nullptr || b == nullptr )
LABEL_14:
      sub_CB6D80(CanPlayerFight);
    v9 = Cordon.Domain.GameWorld$$Relation(this, a->fields.faction, b->fields.faction, v8);
    if ( System.String$$op_Equality(v9, (System_String_o *)StringLiteral_10412, nullptr) )
      return true;
    if ( !System.String$$op_Equality(a->fields.faction, b->fields.faction, nullptr) )
    {
      if ( Cordon.Domain.GameWorld$$MerchantRisk(this, b, v11) )
        return true;
      CanPlayerFight = Cordon.Domain.GameWorld$$MerchantRisk(this, a, v12);
      if ( CanPlayerFight )
      {
        State = this->fields.State;
        if ( State == nullptr )
          goto LABEL_14;
        return b->fields.merchantAggressorUntil > State->fields.time;
      }
    }
  }
  return false;
}

