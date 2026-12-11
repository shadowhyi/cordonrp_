// Function: NpcMarketEligible
// Signature: private bool NpcMarketEligible(TraderDef t) { }
// Resolved:  0x01066F7C (via va)
// Source:    RVA 0x1066F7C, Offset 0x1062F7C, VA 0x1066F7C

bool Cordon.Domain.GameWorld$$NpcMarketEligible(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  bool result; // w0
  const MethodInfo *v6; // x2
  _BOOL8 v7; // x0
  System_String_array *stock; // x8

  if ( (byte_2077108 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_10619);
    sub_CB6B1C(&StringLiteral_9565);
    sub_CB6B1C(&StringLiteral_10151);
    byte_2077108 = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)t) )
  {
    result = false;
    if ( t == nullptr || this->fields._TesterMode_k__BackingField )
      return result;
    if ( !t->fields.retired && !t->fields.technician && !Cordon.Domain.EconomyRules$$EmergencyVendor(t, nullptr) )
    {
      if ( Cordon.Domain.GameWorld$$ScienceMarket(this, t, v6)
        || System.String$$op_Equality(t->fields.serviceRole, (System_String_o *)StringLiteral_10151, nullptr) )
      {
        return true;
      }
      if ( System.String$$IsNullOrEmpty(t->fields.serviceRole, nullptr)
        && System.String$$op_Inequality(t->fields.faction, (System_String_o *)StringLiteral_9566, nullptr)
        && System.String$$op_Inequality(t->fields.id, (System_String_o *)StringLiteral_9565, nullptr) )
      {
        v7 = System.String$$op_Inequality(t->fields.id, (System_String_o *)StringLiteral_10619, nullptr);
        if ( v7 )
        {
          stock = t->fields.stock;
          if ( stock == nullptr )
            sub_CB6D80(v7);
          return LODWORD(stock->max_length) != 0;
        }
      }
    }
  }
  return false;
}

