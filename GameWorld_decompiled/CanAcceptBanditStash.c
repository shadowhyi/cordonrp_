// Function: CanAcceptBanditStash
// Signature: private bool CanAcceptBanditStash(Player p) { }
// Resolved:  0x010C4588 (via va)
// Source:    RVA 0x10C4588, Offset 0x10C0588, VA 0x10C4588

bool Cordon.Domain.GameWorld$$CanAcceptBanditStash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_String_o *v5; // x0

  if ( (byte_2077426 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_2077426 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$BanditStashAcceptError(this, p, method);
  return System.String$$op_Equality(v5, (System_String_o *)StringLiteral_1, nullptr);
}

