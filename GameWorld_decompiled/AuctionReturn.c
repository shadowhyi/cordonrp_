// Function: AuctionReturn
// Signature: private void AuctionReturn(AuctionLot l) { }
// Resolved:  0x0106E814 (via va)
// Source:    RVA 0x106E814, Offset 0x106A814, VA 0x106E814

void Cordon.Domain.GameWorld$$AuctionReturn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AuctionLot_o *l,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v6; // x4
  int total; // w3
  System_String_o *v8; // x1
  System_String_o *seller; // x1
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *v11; // x1
  const MethodInfo *v12; // x7

  v4 = this;
  if ( (byte_2077134 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7253);
    sub_CB6B1C(&StringLiteral_6858);
    sub_CB6B1C(&StringLiteral_6845);
    sub_CB6B1C(&StringLiteral_11268);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_12165);
    byte_2077134 = 1;
  }
  if ( l == nullptr )
    sub_CB6D80(this);
  Player = Cordon.Domain.GameWorld$$FindPlayer(v4, l->fields.bidder, method);
  if ( Player != nullptr )
  {
    total = l->fields.total;
    if ( total >= 1 )
      Cordon.Domain.GameWorld$$RefundPayment((Cordon_Domain_GameWorld_o *)Player, Player, l->fields.payment, total, v6);
  }
  v8 = (System_String_o *)StringLiteral_7253;
  l->fields.total = 0;
  l->fields.status = v8;
  sub_CB6AC8(&l->fields.status, v8);
  seller = l->fields.seller;
  l->fields.claimant = seller;
  sub_CB6AC8(&l->fields.claimant, seller);
  v11 = Cordon.Domain.GameWorld$$FindPlayer(v4, l->fields.seller, v10);
  Cordon.Domain.GameWorld$$TradeNotify(
    v4,
    v11,
    (System_String_o *)StringLiteral_6858,
    (System_String_o *)StringLiteral_11268,
    (System_String_o *)StringLiteral_12165,
    (System_String_o *)StringLiteral_6845,
    false,
    v12);
}

