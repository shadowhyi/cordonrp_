// Function: MutantPackSpacingAt
// Signature: public float MutantPackSpacingAt(Point at) { }
// Resolved:  0x010473F8 (via va)
// Source:    RVA 0x10473F8, Offset 0x10433F8, VA 0x10473F8

float Cordon.Domain.GameWorld$$MutantPackSpacingAt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  return (float)((float)Cordon.Domain.GameWorld$$MutantPackChanceAt(this, at, method) / -10.0) + 12.0;
}

