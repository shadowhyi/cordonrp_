// Function: PublicQuestGiver
// Signature: private bool PublicQuestGiver(TraderDef t) { }
// Resolved:  0x010A31D8 (via va)
// Source:    RVA 0x10A31D8, Offset 0x109F1D8, VA 0x10A31D8

bool Cordon.Domain.GameWorld$$PublicQuestGiver(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  bool v6; // w8
  bool result; // w0

  if ( (byte_2077315 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10619);
    sub_CB6B1C(&StringLiteral_10618);
    byte_2077315 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)t) )
    return false;
  v6 = Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, v5);
  result = false;
  if ( t != nullptr && !v6 )
  {
    if ( t->fields.retired )
      return false;
    return System.String$$op_Equality(t->fields.id, (System_String_o *)StringLiteral_10618, nullptr)
        || System.String$$op_Equality(t->fields.id, (System_String_o *)StringLiteral_10619, nullptr);
  }
  return result;
}

