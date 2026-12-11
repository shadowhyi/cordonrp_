// Function: AdaptiveCacheRefillAllowed
// Signature: private bool AdaptiveCacheRefillAllowed() { }
// Resolved:  0x0104CA98 (via va)
// Source:    RVA 0x104CA98, Offset 0x1048A98, VA 0x104CA98

bool Cordon.Domain.GameWorld$$AdaptiveCacheRefillAllowed(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  const MethodInfo *v4; // x2

  return !Cordon.Domain.GameWorld$$AdaptiveOn(this, 6, v2) || !Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 6, v4);
}

