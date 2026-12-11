// Function: TradeCanOrderFrom
// Signature: private bool TradeCanOrderFrom(Player p, string f) { }
// Resolved:  0x01079AF8 (via va)
// Source:    RVA 0x1079AF8, Offset 0x1075AF8, VA 0x1079AF8

bool Cordon.Domain.GameWorld$$TradeCanOrderFrom(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x3

  return Cordon.Domain.GameWorld$$TradeCanBuyFrom(this, p, f, method)
      || Cordon.Domain.GameWorld$$WholesaleBuyer(this, p, f, v7);
}

