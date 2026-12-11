// Function: get_MutantPackSpacing
// Signature: public float get_MutantPackSpacing() { }
// Resolved:  0x01047000 (via va)
// Source:    RVA 0x1047000, Offset 0x1043000, VA 0x1047000

float Cordon.Domain.GameWorld$$get_MutantPackSpacing(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  return (float)((float)((float)Cordon.Domain.GameWorld$$get_MutantPackChancePercent(this, method) * -6.0) / 60.0)
       + 12.0;
}

