// Function: JoinFaction
// Signature: private Result JoinFaction(Player p, string faction) { }
// Resolved:  0x00FFA7FC (via va)
// Source:    RVA 0xFFA7FC, Offset 0xFF67FC, VA 0xFFA7FC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$JoinFaction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        const MethodInfo *method)
{
  const MethodInfo *v4; // x5

  if ( (byte_207731F & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_207731F = 1;
  }
  return Cordon.Domain.GameWorld$$Recruit(this, p, faction, (System_String_o *)StringLiteral_1, false, v4);
}

