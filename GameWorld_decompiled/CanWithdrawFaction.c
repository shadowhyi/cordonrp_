// Function: CanWithdrawFaction
// Signature: private bool CanWithdrawFaction(Player p) { }
// Resolved:  0x01089EA8 (via va)
// Source:    RVA 0x1089EA8, Offset 0x1085EA8, VA 0x1089EA8

bool Cordon.Domain.GameWorld$$CanWithdrawFaction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  _BOOL8 v6; // x0

  v4 = this;
  if ( (byte_20772A7 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9280);
    byte_20772A7 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$Structured(this, p, method) )
    return false;
  v6 = Cordon.Domain.GameWorld$$FactionManagement(v4, p, v5);
  if ( v6 )
    return true;
  if ( p == nullptr )
    sub_CB6D80(v6);
  return System.String$$op_Equality(p->fields.factionPost, (System_String_o *)StringLiteral_9280, nullptr);
}

