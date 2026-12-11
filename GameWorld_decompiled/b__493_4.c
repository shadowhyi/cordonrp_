// Function: b__493_4
// Signature: private bool <RotateUnobservedArtifacts>b__493_4(EmissionFind f) { }
// Resolved:  0x010D2858 (via va)
// Source:    RVA 0x10D2858, Offset 0x10CE858, VA 0x10D2858

bool Cordon.Domain.GameWorld$$<RotateUnobservedArtifacts>b__493_4(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_EmissionFind_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1

  if ( f == nullptr )
    sub_CB6D80(this);
  return !Cordon.Domain.GameWorld$$ZoneSignalFind(this, f->fields.id, method)
      && Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(this, f->fields.position, 0.0, v5);
}

