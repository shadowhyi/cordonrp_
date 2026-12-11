// Function: TradeCanBuyFrom
// Signature: private bool TradeCanBuyFrom(Player p, string f) { }
// Resolved:  0x01079878 (via va)
// Source:    RVA 0x1079878, Offset 0x1075878, VA 0x1079878

bool Cordon.Domain.GameWorld$$TradeCanBuyFrom(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x2
  _BOOL8 HasStock; // x0
  const MethodInfo *v12; // x3
  System_String_o *v13; // x0

  v6 = this;
  if ( (byte_2077173 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10412);
    byte_2077173 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$TradeOrderParticipant(this, p, (const MethodInfo *)f);
  if ( !v7 )
    return false;
  if ( !Cordon.Domain.GameWorld$$TradeAudience((Cordon_Domain_GameWorld_o *)v7, p, f, v8) )
    return false;
  if ( Cordon.Domain.GameWorld$$TradeEmbargo(v6, p, f, v9) )
    return false;
  HasStock = Cordon.Domain.GameWorld$$TradeHasStock(v6, f, v10);
  if ( !HasStock )
    return false;
  if ( p == nullptr )
    sub_CB6D80(HasStock);
  v13 = Cordon.Domain.GameWorld$$Relation(v6, p->fields.faction, f, v12);
  return System.String$$op_Inequality(v13, (System_String_o *)StringLiteral_10412, nullptr);
}

