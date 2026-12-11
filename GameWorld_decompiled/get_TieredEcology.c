// Function: get_TieredEcology
// Signature: private bool get_TieredEcology() { }
// Resolved:  0x00FBD1A0 (via va)
// Source:    RVA 0xFBD1A0, Offset 0xFB91A0, VA 0xFBD1A0

bool Cordon.Domain.GameWorld$$get_TieredEcology(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  if ( (byte_20773CD & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8464);
    byte_20773CD = 1;
  }
  return System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
}

