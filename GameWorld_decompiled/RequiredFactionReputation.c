// Function: RequiredFactionReputation
// Signature: private int RequiredFactionReputation(FactionDef f) { }
// Resolved:  0x0109D784 (via va)
// Source:    RVA 0x109D784, Offset 0x1099784, VA 0x109D784

int32_t Cordon.Domain.GameWorld$$RequiredFactionReputation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionDef_o *f,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0

  if ( (byte_20772C1 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9566);
    byte_20772C1 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)f);
  if ( !v5 )
  {
    if ( f != nullptr )
      return f->fields.entryReputation;
LABEL_9:
    sub_CB6D80(v5);
  }
  if ( f == nullptr )
    goto LABEL_9;
  if ( System.String$$op_Equality(f->fields.id, (System_String_o *)StringLiteral_9566, nullptr) )
    return 0;
  return f->fields.entryReputation;
}

