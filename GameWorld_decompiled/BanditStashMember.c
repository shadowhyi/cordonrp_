// Function: BanditStashMember
// Signature: private bool BanditStashMember(Player p) { }
// Resolved:  0x010C4104 (via va)
// Source:    RVA 0x10C4104, Offset 0x10C0104, VA 0x10C4104

bool Cordon.Domain.GameWorld$$BanditStashMember(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  bool v5; // w8
  bool result; // w0

  if ( (byte_2077422 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_6917);
    sub_CB6B1C(&StringLiteral_9390);
    byte_2077422 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  result = false;
  if ( p != nullptr && v5 )
    return System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_6917, nullptr)
        || System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_9390, nullptr);
  return result;
}

