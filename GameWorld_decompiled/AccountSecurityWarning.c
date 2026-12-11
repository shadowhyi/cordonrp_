// Function: AccountSecurityWarning
// Signature: public void AccountSecurityWarning(Player p, string message) { }
// Resolved:  0x01086D6C (via va)
// Source:    RVA 0x1086D6C, Offset 0x1082D6C, VA 0x1086D6C

void Cordon.Domain.GameWorld$$AccountSecurityWarning(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *message,
        const MethodInfo *method)
{
  const MethodInfo *v4; // x7

  if ( (byte_20771FB & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9600);
    sub_CB6B1C(&StringLiteral_14261);
    sub_CB6B1C(&StringLiteral_8875);
    byte_20771FB = 1;
  }
  Cordon.Domain.GameWorld$$TradeNotify(
    this,
    p,
    (System_String_o *)StringLiteral_8875,
    (System_String_o *)StringLiteral_14261,
    message,
    (System_String_o *)StringLiteral_9600,
    false,
    v4);
}

