// Function: TradeAudience
// Signature: private bool TradeAudience(Player p, string f) { }
// Resolved:  0x0106E338 (via va)
// Source:    RVA 0x106E338, Offset 0x106A338, VA 0x106E338

bool Cordon.Domain.GameWorld$$TradeAudience(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  if ( (byte_2077172 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077172 = 1;
  }
  if ( p == nullptr )
    return false;
  if ( System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr)
    || System.String$$op_Equality(f, (System_String_o *)StringLiteral_9566, nullptr) )
  {
    return true;
  }
  return System.String$$op_Equality(p->fields.faction, f, nullptr);
}

