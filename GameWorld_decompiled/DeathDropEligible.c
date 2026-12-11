// Function: DeathDropEligible
// Signature: private bool DeathDropEligible(ItemDef d) { }
// Resolved:  0x00FB1434 (via va)
// Source:    RVA 0xFB1434, Offset 0xFAD434, VA 0xFB1434

bool Cordon.Domain.GameWorld$$DeathDropEligible(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  return d != nullptr && !d->fields.bound && !d->fields.legacyDisabled && !d->fields.visualOnly;
}

