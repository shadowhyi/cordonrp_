// Function: ProductionMarkAllowed
// Signature: private bool ProductionMarkAllowed(Player p, ProductionOrder o) { }
// Resolved:  0x01096F9C (via va)
// Source:    RVA 0x1096F9C, Offset 0x1092F9C, VA 0x1096F9C

bool Cordon.Domain.GameWorld$$ProductionMarkAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  const MethodInfo *v9; // x3
  long double v10; // q0
  System_String_o *faction; // x20
  System_String_o *v12; // x0
  const MethodInfo *v13; // x3

  if ( (byte_2077292 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_7785);
    byte_2077292 = 1;
  }
  if ( o == nullptr )
    return false;
  v7 = System.String$$op_Equality(o->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr);
  if ( !v7 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v7);
  if ( !System.String$$op_Equality(o->fields.technician, p->fields.id, nullptr)
    || !Cordon.Domain.GameWorld$$ProductionDelivery(this, p, o, v8)
    || !Cordon.Domain.GameWorld$$ProductionEligible(this, p, o->fields.recipe, v9) )
  {
    return false;
  }
  faction = o->fields.faction;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  v12 = Cordon.Domain.ProductionRules$$Patch(faction, nullptr);
  return Cordon.Domain.GameWorld$$ProductionCount((Cordon_Domain_GameWorld_o *)v12, o, v12, v13) == 0;
}

