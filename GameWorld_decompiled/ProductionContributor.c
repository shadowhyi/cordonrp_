// Function: ProductionContributor
// Signature: private bool ProductionContributor(Player p, ProductionOrder o, Player tech) { }
// Resolved:  0x010947C8 (via va)
// Source:    RVA 0x10947C8, Offset 0x10907C8, VA 0x10947C8

bool Cordon.Domain.GameWorld$$ProductionContributor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        Cordon_Domain_Player_o *tech,
        const MethodInfo *method)
{
  bool result; // w0
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x3

  if ( (byte_2077282 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7785);
    byte_2077282 = 1;
  }
  result = false;
  if ( p != nullptr && tech != nullptr )
  {
    if ( p == tech )
      return true;
    if ( o == nullptr )
      sub_CB6D80(0);
    v10 = System.String$$op_Equality(o->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr);
    return v10
        && Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v10, p, v11)
        && System.String$$op_Equality(p->fields.faction, o->fields.faction, nullptr)
        || (o->fields.rate > 0 || System.String$$op_Equality(p->fields.faction, o->fields.faction, nullptr))
        && Cordon.Domain.GameWorld$$TradePartner(this, p, tech, v12);
  }
  return result;
}

