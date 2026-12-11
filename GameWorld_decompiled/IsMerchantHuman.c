// Function: IsMerchantHuman
// Signature: private bool IsMerchantHuman(Player p) { }
// Resolved:  0x0105BCA4 (via va)
// Source:    RVA 0x105BCA4, Offset 0x1057CA4, VA 0x105BCA4

bool Cordon.Domain.GameWorld$$IsMerchantHuman(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  if ( (byte_20771BF & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_10654);
    byte_20771BF = 1;
  }
  return p != nullptr
      && System.String$$op_Inequality(p->fields.faction, (System_String_o *)StringLiteral_8901, nullptr)
      && System.String$$op_Inequality(p->fields.faction, (System_String_o *)StringLiteral_10654, nullptr);
}

