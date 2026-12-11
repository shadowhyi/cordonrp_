// Function: CancelWeaponAction
// Signature: private void CancelWeaponAction(Player p) { }
// Resolved:  0x00FB48C4 (via va)
// Source:    RVA 0xFB48C4, Offset 0xFB08C4, VA 0xFB48C4

void Cordon.Domain.GameWorld$$CancelWeaponAction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon.Domain.Combat.WeaponActionState$$Cancel(p, nullptr);
}

