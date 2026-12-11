// Function: IntelPartners
// Signature: private bool IntelPartners(Player p, IntelReport r) { }
// Resolved:  0x0107FE5C (via va)
// Source:    RVA 0x107FE5C, Offset 0x107BE5C, VA 0x107FE5C

bool Cordon.Domain.GameWorld$$IntelPartners(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_IntelReport_o *r,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  const MethodInfo *v7; // x3
  System_String_o *v8; // x0
  const MethodInfo *v9; // x3

  v6 = this;
  if ( (byte_20771AD & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10412);
    byte_20771AD = 1;
  }
  if ( p == nullptr || r == nullptr )
    sub_CB6D80(this);
  if ( System.String$$op_Inequality(p->fields.faction, r->fields.publisher, nullptr)
    && (v8 = Cordon.Domain.GameWorld$$Relation(v6, p->fields.faction, r->fields.publisher, v7),
        System.String$$op_Inequality(v8, (System_String_o *)StringLiteral_10412, nullptr)) )
  {
    return !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(v6, p, r->fields.publisher, v9);
  }
  else
  {
    return false;
  }
}

