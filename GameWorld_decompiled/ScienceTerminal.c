// Function: ScienceTerminal
// Signature: private bool ScienceTerminal(Player p) { }
// Resolved:  0x010694AC (via va)
// Source:    RVA 0x10694AC, Offset 0x10654AC, VA 0x10694AC

bool Cordon.Domain.GameWorld$$ScienceTerminal(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_String_o *v5; // x0

  if ( (byte_2077350 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_2077350 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$ScienceTerminalReason(this, p, method);
  return System.String$$op_Equality(v5, (System_String_o *)StringLiteral_1, nullptr);
}

