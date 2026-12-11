// Function: WholesaleItem
// Signature: private bool WholesaleItem(Player buyer, string seller, Stack s) { }
// Resolved:  0x01079BE0 (via va)
// Source:    RVA 0x1079BE0, Offset 0x1075BE0, VA 0x1079BE0

bool Cordon.Domain.GameWorld$$WholesaleItem(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *buyer,
        System_String_o *seller,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x4

  if ( (byte_2077177 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8403);
    byte_2077177 = 1;
  }
  v9 = Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, s, nullptr);
  if ( v9 )
  {
    if ( s == nullptr )
      goto LABEL_9;
    v9 = System.String$$op_Inequality(s->fields.itemId, (System_String_o *)StringLiteral_8403, nullptr);
    if ( v9 )
    {
      if ( buyer != nullptr )
        return Cordon.Domain.GameWorld$$ScienceCommerce_17209268(this, buyer->fields.faction, seller, s, v10);
LABEL_9:
      sub_CB6D80(v9);
    }
  }
  return false;
}

