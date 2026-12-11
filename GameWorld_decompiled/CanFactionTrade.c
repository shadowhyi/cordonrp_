// Function: CanFactionTrade
// Signature: private bool CanFactionTrade(Player p) { }
// Resolved:  0x01069B00 (via va)
// Source:    RVA 0x1069B00, Offset 0x1065B00, VA 0x1069B00

bool Cordon.Domain.GameWorld$$CanFactionTrade(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0

  if ( (byte_20772A9 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10151);
    byte_20772A9 = 1;
  }
  v4 = Cordon.Domain.GameWorld$$Structured(this, p, method);
  if ( !v4 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v4);
  return System.String$$op_Equality(p->fields.factionPost, (System_String_o *)StringLiteral_10151, nullptr);
}

