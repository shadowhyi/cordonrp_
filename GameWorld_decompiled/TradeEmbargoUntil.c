// Function: TradeEmbargoUntil
// Signature: private long TradeEmbargoUntil(Player p, string faction) { }
// Resolved:  0x01089B24 (via va)
// Source:    RVA 0x1089B24, Offset 0x1085B24, VA 0x1089B24

int64_t Cordon.Domain.GameWorld$$TradeEmbargoUntil(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        const MethodInfo *method)
{
  int64_t *p_merchantEmbargoUntil; // x8
  int64_t result; // x0
  bool v8; // w8

  if ( (byte_207721A & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    byte_207721A = 1;
  }
  if ( p == nullptr )
    return 0;
  if ( System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr) )
  {
    p_merchantEmbargoUntil = &p->fields.merchantEmbargoUntil;
  }
  else
  {
    v8 = System.String$$op_Equality(faction, (System_String_o *)StringLiteral_9566, nullptr);
    result = 0;
    if ( !v8 )
      return result;
    p_merchantEmbargoUntil = &p->fields.scienceEmbargoUntil;
  }
  return *p_merchantEmbargoUntil;
}

