// Function: TradeProfile
// Signature: private string TradeProfile(TraderDef t) { }
// Resolved:  0x00FB76B0 (via va)
// Source:    RVA 0xFB76B0, Offset 0xFB36B0, VA 0xFB76B0

System_String_o *Cordon.Domain.GameWorld$$TradeProfile(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  __int64 *v4; // x8

  if ( (byte_2077201 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8001);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_10619);
    sub_CB6B1C(&StringLiteral_9565);
    sub_CB6B1C(&StringLiteral_8721);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10036);
    byte_2077201 = 1;
  }
  if ( t == nullptr )
    sub_CB6D80(this);
  if ( System.String$$op_Equality(t->fields.id, (System_String_o *)StringLiteral_10619, nullptr) )
  {
    v4 = &StringLiteral_8721;
  }
  else if ( System.String$$op_Equality(t->fields.faction, (System_String_o *)StringLiteral_9566, nullptr) )
  {
    v4 = &StringLiteral_9565;
  }
  else if ( t->fields.technician )
  {
    v4 = &StringLiteral_10036;
  }
  else
  {
    v4 = &StringLiteral_8001;
  }
  return (System_String_o *)*v4;
}

