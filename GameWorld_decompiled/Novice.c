// Function: Novice
// Signature: public bool Novice(Player p) { }
// Resolved:  0x00FCDAAC (via va)
// Source:    RVA 0xFCDAAC, Offset 0xFC9AAC, VA 0xFCDAAC

bool Cordon.Domain.GameWorld$$Novice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  if ( (byte_2077304 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8995);
    byte_2077304 = 1;
  }
  return p != nullptr && System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_8995, nullptr);
}

