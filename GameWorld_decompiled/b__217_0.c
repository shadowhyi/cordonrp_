// Function: b__217_0
// Signature: private bool <NpcTick>b__217_0(WorldEvent e) { }
// Resolved:  0x010D149C (via va)
// Source:    RVA 0x10D149C, Offset 0x10CD49C, VA 0x10D149C

bool Cordon.Domain.GameWorld$$<NpcTick>b__217_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x2

  v4 = this;
  if ( (byte_20774BB & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7731);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6588);
    byte_20774BB = 1;
  }
  if ( e == nullptr )
    sub_CB6D80(this);
  return System.String$$op_Equality(e->fields.kind, (System_String_o *)StringLiteral_7731, nullptr)
      && System.String$$op_Equality(e->fields.status, (System_String_o *)StringLiteral_6588, nullptr)
      && Cordon.Domain.GameWorld$$EmissionStartsIn(v4, e, v5) <= 20.0
      && Cordon.Domain.GameWorld$$EmissionEndsIn(v4, e, v6) > 0.0;
}

