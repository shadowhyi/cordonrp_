// Function: MerchantNear
// Signature: private bool MerchantNear(Player a, Player b, float range = 5) { }
// Resolved:  0x0107B900 (via va)
// Source:    RVA 0x107B900, Offset 0x1077900, VA 0x107B900

bool Cordon.Domain.GameWorld$$MerchantNear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        float range,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x1

  return a != nullptr
      && b != nullptr
      && Cordon.Domain.GameWorld$$Present(this, a, (const MethodInfo *)b)
      && Cordon.Domain.GameWorld$$Present(this, b, v9)
      && Cordon.Domain.Point$$Distance(a->fields.position, b->fields.position, nullptr) <= range
      && Cordon.Domain.GameWorld$$Sight(this, a->fields.position, b->fields.position, v10);
}

