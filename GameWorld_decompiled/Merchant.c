// Function: Merchant
// Signature: private bool Merchant(Player p) { }
// Resolved:  0x00FB20BC (via va)
// Source:    RVA 0xFB20BC, Offset 0xFAE0BC, VA 0xFB20BC

bool Cordon.Domain.GameWorld$$Merchant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  if ( (byte_20771BE & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_20771BE = 1;
  }
  return p != nullptr && System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_10155, nullptr);
}

