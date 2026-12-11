// Function: b__176_0
// Signature: private bool <Weather>b__176_0(WorldEvent e) { }
// Resolved:  0x010D13F8 (via va)
// Source:    RVA 0x10D13F8, Offset 0x10CD3F8, VA 0x10D13F8

bool Cordon.Domain.GameWorld$$<Weather>b__176_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2

  v4 = this;
  if ( (byte_20774B9 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7731);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6588);
    byte_20774B9 = 1;
  }
  if ( e == nullptr )
    sub_CB6D80(this);
  return System.String$$op_Equality(e->fields.kind, (System_String_o *)StringLiteral_7731, nullptr)
      && System.String$$op_Equality(e->fields.status, (System_String_o *)StringLiteral_6588, nullptr)
      && Cordon.Domain.GameWorld$$EmissionEndsIn(v4, e, v5) > 0.0;
}

