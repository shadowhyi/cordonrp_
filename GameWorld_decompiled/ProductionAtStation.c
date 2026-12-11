// Function: ProductionAtStation
// Signature: private bool ProductionAtStation(Player p, ProductionOrder o) { }
// Resolved:  0x010935D8 (via va)
// Source:    RVA 0x10935D8, Offset 0x108F5D8, VA 0x10935D8

bool Cordon.Domain.GameWorld$$ProductionAtStation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  const MethodInfo *v7; // x2

  v6 = this;
  if ( (byte_207726F & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7785);
    byte_207726F = 1;
  }
  if ( o == nullptr )
    sub_CB6D80(this);
  if ( System.String$$op_Equality(o->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr) )
    return Cordon.Domain.GameWorld$$ExoBase(v6, p, v7);
  else
    return Cordon.Domain.GameWorld$$ProductionStation(v6, p, v7);
}

