// Function: SelectionCustomer
// Signature: private bool SelectionCustomer(Player p) { }
// Resolved:  0x010AA504 (via va)
// Source:    RVA 0x10AA504, Offset 0x10A6504, VA 0x10AA504

bool Cordon.Domain.GameWorld$$SelectionCustomer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  bool v7; // w8
  const MethodInfo *v8; // x3
  System_String_o *v9; // x0
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x3

  if ( (byte_2077390 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077390 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_SelectionEnabled(this, (const MethodInfo *)p);
  v7 = false;
  if ( p != nullptr && v5 )
  {
    if ( p->fields.health > 0.0
      && Cordon.Domain.GameWorld$$TradeOrderParticipant((Cordon_Domain_GameWorld_o *)v5, p, v6)
      && !p->fields.starterSelectionPending
      && (v9 = Cordon.Domain.GameWorld$$Relation(this, p->fields.faction, (System_String_o *)StringLiteral_9566, v8),
          System.String$$op_Inequality(v9, (System_String_o *)StringLiteral_10412, nullptr))
      && !Cordon.Domain.GameWorld$$TradeEmbargo(this, p, (System_String_o *)StringLiteral_9566, v10) )
    {
      return !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, (System_String_o *)StringLiteral_9566, v11);
    }
    else
    {
      return false;
    }
  }
  return v7;
}

