// Function: ScienceMarket
// Signature: private bool ScienceMarket(TraderDef t) { }
// Resolved:  0x01066EE4 (via va)
// Source:    RVA 0x1066EE4, Offset 0x1062EE4, VA 0x1066EE4

bool Cordon.Domain.GameWorld$$ScienceMarket(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  bool v5; // w0

  if ( (byte_2077107 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_9565);
    byte_2077107 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)t);
  return t != nullptr
      && v5
      && System.String$$op_Equality(t->fields.id, (System_String_o *)StringLiteral_9565, nullptr)
      && System.String$$op_Equality(t->fields.faction, (System_String_o *)StringLiteral_9566, nullptr);
}

