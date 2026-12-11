// Function: DeviceSecurityWarning
// Signature: public void DeviceSecurityWarning(Player p, string message) { }
// Resolved:  0x01086E08 (via va)
// Source:    RVA 0x1086E08, Offset 0x1082E08, VA 0x1086E08

void Cordon.Domain.GameWorld$$DeviceSecurityWarning(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *message,
        const MethodInfo *method)
{
  const MethodInfo *v4; // x7

  if ( (byte_20771FC & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9600);
    sub_CB6B1C(&StringLiteral_7594);
    sub_CB6B1C(&StringLiteral_11030);
    byte_20771FC = 1;
  }
  Cordon.Domain.GameWorld$$TradeNotify(
    this,
    p,
    (System_String_o *)StringLiteral_7594,
    (System_String_o *)StringLiteral_11030,
    message,
    (System_String_o *)StringLiteral_9600,
    false,
    v4);
}

