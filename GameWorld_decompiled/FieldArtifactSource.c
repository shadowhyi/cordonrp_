// Function: FieldArtifactSource
// Signature: private bool FieldArtifactSource(AnomalyDef d) { }
// Resolved:  0x01056B38 (via va)
// Source:    RVA 0x1056B38, Offset 0x1052B38, VA 0x1056B38

bool Cordon.Domain.GameWorld$$FieldArtifactSource(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AnomalyDef_o *d,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  if ( d == nullptr )
    sub_CB6D80(this);
  return !System.String$$IsNullOrEmpty(d->fields.artifact, nullptr)
      && !Cordon.Domain.GameWorld$$RadiationProfile(this, d->fields.kind, v5);
}

