// Function: CanFactionSupply
// Signature: private bool CanFactionSupply(Player p) { }
// Resolved:  0x010797EC (via va)
// Source:    RVA 0x10797EC, Offset 0x10757EC, VA 0x10797EC

bool Cordon.Domain.GameWorld$$CanFactionSupply(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  _BOOL8 v6; // x0

  v4 = this;
  if ( (byte_20772A8 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10151);
    byte_20772A8 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$Structured(this, p, method) )
    return false;
  v6 = Cordon.Domain.GameWorld$$FactionManagement(v4, p, v5);
  if ( v6 )
    return true;
  if ( p == nullptr )
    sub_CB6D80(v6);
  return System.String$$op_Equality(p->fields.factionPost, (System_String_o *)StringLiteral_10151, nullptr);
}

