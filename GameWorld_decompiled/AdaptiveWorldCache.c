// Function: AdaptiveWorldCache
// Signature: private bool AdaptiveWorldCache(Container c) { }
// Resolved:  0x0104CA3C (via va)
// Source:    RVA 0x104CA3C, Offset 0x1048A3C, VA 0x104CA3C

bool Cordon.Domain.GameWorld$$AdaptiveWorldCache(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  if ( (byte_207704F & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7112);
    byte_207704F = 1;
  }
  if ( c == nullptr || (this = (Cordon_Domain_GameWorld_o *)c->fields.source) == nullptr )
    sub_CB6D80(this);
  return System.String$$StartsWith_26007228((System_String_o *)this, (System_String_o *)StringLiteral_7112, 4, nullptr);
}

