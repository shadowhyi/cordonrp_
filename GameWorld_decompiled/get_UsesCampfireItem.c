// Function: get_UsesCampfireItem
// Signature: private bool get_UsesCampfireItem() { }
// Resolved:  0x010C01B4 (via va)
// Source:    RVA 0x10C01B4, Offset 0x10BC1B4, VA 0x10C01B4

bool Cordon.Domain.GameWorld$$get_UsesCampfireItem(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  if ( (byte_2077463 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8465);
    sub_CB6B1C(&StringLiteral_8464);
    byte_2077463 = 1;
  }
  return System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr)
      || System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8465, nullptr);
}

