// Function: EndSpawnGrace
// Signature: private void EndSpawnGrace(Player p) { }
// Resolved:  0x00FAE1D4 (via va)
// Source:    RVA 0xFAE1D4, Offset 0xFAA1D4, VA 0xFAE1D4

void Cordon.Domain.GameWorld$$EndSpawnGrace(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  if ( p == nullptr )
    sub_CB6D80(this);
  *(_OWORD *)&p->fields.loginProtectionUntil = 0u;
}

