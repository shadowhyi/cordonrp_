// Function: FactionTechnician
// Signature: private bool FactionTechnician(Player p) { }
// Resolved:  0x0108F6C4 (via va)
// Source:    RVA 0x108F6C4, Offset 0x108B6C4, VA 0x108F6C4

bool Cordon.Domain.GameWorld$$FactionTechnician(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0

  if ( (byte_2077255 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10036);
    byte_2077255 = 1;
  }
  v4 = Cordon.Domain.GameWorld$$Structured(this, p, method);
  if ( !v4 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v4);
  return System.String$$op_Equality(p->fields.factionPost, (System_String_o *)StringLiteral_10036, nullptr);
}

