// Function: DeathDropValid
// Signature: private bool DeathDropValid(ItemDef d, DeathDropOverride v) { }
// Resolved:  0x00FB162C (via va)
// Source:    RVA 0xFB162C, Offset 0xFAD62C, VA 0xFB162C

bool Cordon.Domain.GameWorld$$DeathDropValid(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        Cordon_Domain_DeathDropOverride_o *v,
        const MethodInfo *method)
{
  bool result; // w0
  int32_t quantity; // w8

  if ( d == nullptr || d->fields.bound || d->fields.legacyDisabled )
    return false;
  result = false;
  if ( v != nullptr && !d->fields.visualOnly )
  {
    if ( v->fields.percent > 0x64u )
      return false;
    quantity = v->fields.quantity;
    if ( quantity < 0 )
      return false;
    return quantity <= d->fields.maxStack;
  }
  return result;
}

