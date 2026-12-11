// Function: AdaptiveArtifactDelay
// Signature: private float AdaptiveArtifactDelay(float delay) { }
// Resolved:  0x0104C208 (via va)
// Source:    RVA 0x104C208, Offset 0x1048208, VA 0x104C208

float Cordon.Domain.GameWorld$$AdaptiveArtifactDelay(
        Cordon_Domain_GameWorld_o *this,
        float delay,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x2

  return Cordon.Domain.GameWorld$$FarmDelay(this, delay, 5, v3);
}

