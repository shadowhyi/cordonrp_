// Function: ArtifactFieldDelay
// Signature: private float ArtifactFieldDelay(float original) { }
// Resolved:  0x01040CF8 (via va)
// Source:    RVA 0x1040CF8, Offset 0x103CCF8, VA 0x1040CF8

float Cordon.Domain.GameWorld$$ArtifactFieldDelay(
        Cordon_Domain_GameWorld_o *this,
        float original,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x2
  const MethodInfo *v6; // x2

  if ( Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, v3) )
    return Cordon.Domain.GameWorld$$FarmDelay(this, original, 5, v6);
  else
    return original;
}

