// Function: SelectionOperator
// Signature: private bool SelectionOperator(Player p) { }
// Resolved:  0x010AA5E4 (via va)
// Source:    RVA 0x10AA5E4, Offset 0x10A65E4, VA 0x10AA5E4

bool Cordon.Domain.GameWorld$$SelectionOperator(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  return Cordon.Domain.GameWorld$$Scientist(this, p, method) && Cordon.Domain.GameWorld$$FacilityOperator(this, p, v5);
}

