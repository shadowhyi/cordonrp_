// Function: CanPlayerFight
// Signature: private bool CanPlayerFight(Player a, Player b) { }
// Resolved:  0x00FAED60 (via va)
// Source:    RVA 0xFAED60, Offset 0xFAAD60, VA 0xFAED60

bool Cordon.Domain.GameWorld$$CanPlayerFight(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        const MethodInfo *method)
{
  bool v4; // w8
  const MethodInfo *v7; // x1

  v4 = false;
  if ( a != b && a != nullptr && b != nullptr )
    return a->fields.health > 0.0
        && b->fields.health > 0.0
        && !Cordon.Domain.GameWorld$$Safe(this, a->fields.position, (const MethodInfo *)a)
        && !Cordon.Domain.GameWorld$$Safe(this, b->fields.position, v7);
  return v4;
}

