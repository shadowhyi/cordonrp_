// Function: AuctionAudience
// Signature: private bool AuctionAudience(Player p, string f) { }
// Resolved:  0x0106E29C (via va)
// Source:    RVA 0x106E29C, Offset 0x106A29C, VA 0x106E29C

bool Cordon.Domain.GameWorld$$AuctionAudience(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  _BOOL8 IsMerchantHuman; // x0
  const MethodInfo *v8; // x3
  const MethodInfo *v9; // x3
  System_String_o *v10; // x0

  v6 = this;
  if ( (byte_207712E & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10412);
    byte_207712E = 1;
  }
  if ( p == nullptr )
    return false;
  IsMerchantHuman = Cordon.Domain.GameWorld$$IsMerchantHuman(this, p, (const MethodInfo *)f);
  if ( !IsMerchantHuman
    || !Cordon.Domain.GameWorld$$TradeAudience((Cordon_Domain_GameWorld_o *)IsMerchantHuman, p, f, v8) )
  {
    return false;
  }
  v10 = Cordon.Domain.GameWorld$$Relation(v6, p->fields.faction, f, v9);
  return System.String$$op_Inequality(v10, (System_String_o *)StringLiteral_10412, nullptr);
}

