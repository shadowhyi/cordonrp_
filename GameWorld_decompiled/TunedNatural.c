// Function: TunedNatural
// Signature: private bool TunedNatural(NativeZone z) { }
// Resolved:  0x010212C8 (via va)
// Source:    RVA 0x10212C8, Offset 0x101D2C8, VA 0x10212C8

bool Cordon.Domain.GameWorld$$TunedNatural(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0

  if ( (byte_2077002 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8464);
    byte_2077002 = 1;
  }
  v5 = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
  if ( !v5 )
    return false;
  if ( z == nullptr )
    sub_CB6D80(v5);
  return !z->fields.temporary && System.String$$IsNullOrEmpty(z->fields.owner, nullptr);
}

