// Function: TradeBlacklistBlocked
// Signature: private bool TradeBlacklistBlocked(Player p, string f) { }
// Resolved:  0x01070B90 (via va)
// Source:    RVA 0x1070B90, Offset 0x106CB90, VA 0x1070B90

bool Cordon.Domain.GameWorld$$TradeBlacklistBlocked(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  System_String_o *v9; // x0

  if ( (byte_2077216 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_2077216 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( !v7 )
    return false;
  v9 = Cordon.Domain.GameWorld$$TradeBlacklistReason((Cordon_Domain_GameWorld_o *)v7, p, f, v8);
  return System.String$$op_Inequality(v9, (System_String_o *)StringLiteral_1, nullptr);
}

