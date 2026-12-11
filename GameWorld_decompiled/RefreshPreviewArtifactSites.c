// Function: RefreshPreviewArtifactSites
// Signature: public void RefreshPreviewArtifactSites() { }
// Resolved:  0x010A901C (via va)
// Source:    RVA 0x10A901C, Offset 0x10A501C, VA 0x10A901C

void Cordon.Domain.GameWorld$$RefreshPreviewArtifactSites(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  const MethodInfo *v4; // x1

  Cordon.Domain.GameWorld$$InitializeArtifactSites(this, true, v2);
  Cordon.Domain.GameWorld$$RepairRadiationArtifactSites(this, v4);
}

