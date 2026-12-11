// Function: WarehouseId
// Signature: private string WarehouseId(Player p) { }
// Resolved:  0x0109A15C (via va)
// Source:    RVA 0x109A15C, Offset 0x109615C, VA 0x109A15C

System_String_o *Cordon.Domain.GameWorld$$WarehouseId(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  System_String_o *result; // x0
  Cordon_Domain_FactionBase_o *v7; // x0

  v4 = this;
  if ( (byte_20772B3 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9833);
    byte_20772B3 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  if ( Cordon.Domain.GameWorld$$MerchantNeedsBase(v4, p->fields.faction, method) )
    return (System_String_o *)StringLiteral_1;
  v7 = Cordon.Domain.GameWorld$$BaseFor(v4, p->fields.faction, v5);
  if ( v7 == nullptr )
    return System.String$$Concat((System_String_o *)StringLiteral_9833, p->fields.faction, nullptr);
  result = v7->fields.id;
  if ( result == nullptr )
    return System.String$$Concat((System_String_o *)StringLiteral_9833, p->fields.faction, nullptr);
  return result;
}

