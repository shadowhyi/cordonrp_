// Function: WireTime
// Signature: private float WireTime(double absolute) { }
// Resolved:  0x00FCB6E4 (via va)
// Source:    RVA 0xFCB6E4, Offset 0xFC76E4, VA 0xFCB6E4

float Cordon.Domain.GameWorld$$WireTime(Cordon_Domain_GameWorld_o *this, double absolute, const MethodInfo *method)
{
  return absolute - Cordon.Domain.GameWorld$$get_WireEpoch(this, method);
}

