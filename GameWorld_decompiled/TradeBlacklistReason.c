// Function: TradeBlacklistReason
// Signature: private string TradeBlacklistReason(Player p, string f) { }
// Resolved:  0x01084B20 (via va)
// Source:    RVA 0x1084B20, Offset 0x1080B20, VA 0x1084B20

System_String_o *Cordon.Domain.GameWorld$$TradeBlacklistReason(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  System_String_o **p_merchantBlacklistReason; // x8
  bool v8; // w0
  System_String_o *v9; // x8

  if ( (byte_2077215 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077215 = 1;
  }
  if ( p == nullptr )
    return (System_String_o *)StringLiteral_1;
  if ( System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr) )
  {
    p_merchantBlacklistReason = &p->fields.merchantBlacklistReason;
  }
  else
  {
    v8 = System.String$$op_Equality(f, (System_String_o *)StringLiteral_9566, nullptr);
    p_merchantBlacklistReason = &p->fields.scienceBlacklistReason;
    if ( !v8 )
      p_merchantBlacklistReason = (System_String_o **)&StringLiteral_1;
  }
  v9 = *p_merchantBlacklistReason;
  if ( v9 != nullptr )
    return v9;
  else
    return (System_String_o *)StringLiteral_1;
}

