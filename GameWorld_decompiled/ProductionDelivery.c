// Function: ProductionDelivery
// Signature: private bool ProductionDelivery(Player p, ProductionOrder o) { }
// Resolved:  0x010948B4 (via va)
// Source:    RVA 0x10948B4, Offset 0x10908B4, VA 0x10948B4

bool Cordon.Domain.GameWorld$$ProductionDelivery(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  System_String_o *v7; // x0

  if ( (byte_2077283 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_2077283 = 1;
  }
  if ( p == nullptr || o == nullptr )
    return false;
  v7 = Cordon.Domain.GameWorld$$ProductionDeliveryBlock(this, p, o, method);
  return System.String$$op_Equality(v7, (System_String_o *)StringLiteral_1, nullptr);
}

