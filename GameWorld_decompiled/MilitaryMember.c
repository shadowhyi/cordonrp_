// Function: MilitaryMember
// Signature: private bool MilitaryMember(Player p) { }
// Resolved:  0x010A0BAC (via va)
// Source:    RVA 0x10A0BAC, Offset 0x109CBAC, VA 0x10A0BAC

bool Cordon.Domain.GameWorld$$MilitaryMember(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  if ( (byte_20772EA & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8781);
    byte_20772EA = 1;
  }
  return p != nullptr
      && System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_8781, nullptr)
      && p->fields.health > 0.0;
}

