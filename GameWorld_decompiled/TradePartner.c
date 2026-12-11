// Function: TradePartner
// Signature: private bool TradePartner(Player seller, Player buyer) { }
// Resolved:  0x01069710 (via va)
// Source:    RVA 0x1069710, Offset 0x1065710, VA 0x1069710

bool Cordon.Domain.GameWorld$$TradePartner(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *seller,
        Cordon_Domain_Player_o *buyer,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  _BOOL8 IsMerchantHuman; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x3
  System_String_o *v10; // x0

  v6 = this;
  if ( (byte_2077206 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10412);
    byte_2077206 = 1;
  }
  if ( seller == buyer )
    return false;
  if ( seller == nullptr )
    return false;
  if ( buyer == nullptr )
    return false;
  IsMerchantHuman = Cordon.Domain.GameWorld$$IsMerchantHuman(this, seller, (const MethodInfo *)buyer);
  if ( !IsMerchantHuman
    || !Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)IsMerchantHuman, buyer, v8) )
  {
    return false;
  }
  v10 = Cordon.Domain.GameWorld$$Relation(v6, seller->fields.faction, buyer->fields.faction, v9);
  return System.String$$op_Inequality(v10, (System_String_o *)StringLiteral_10412, nullptr);
}

