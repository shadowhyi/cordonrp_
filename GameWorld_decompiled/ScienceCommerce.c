// Function: ScienceCommerce
// Signature: private bool ScienceCommerce(string a, string b, ItemDef d) { }
// Resolved:  0x01085EDC (via va)
// Source:    RVA 0x1085EDC, Offset 0x1081EDC, VA 0x1085EDC

bool Cordon.Domain.GameWorld$$ScienceCommerce(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *a,
        System_String_o *b,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  return !Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)a)
      || Cordon.Domain.ScienceCommerceRules$$Between(a, b, d, nullptr);
}

