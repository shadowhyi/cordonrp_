// Function: RevealedJunkArtifact
// Signature: private bool RevealedJunkArtifact(Player p, EmissionFind a) { }
// Resolved:  0x0105B178 (via va)
// Source:    RVA 0x105B178, Offset 0x1057178, VA 0x105B178

bool Cordon.Domain.GameWorld$$RevealedJunkArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_EmissionFind_o *a,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  _BOOL8 valid; // x0
  const MethodInfo *v9; // x2
  float v10; // s8
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x3

  if ( !Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, p, (const MethodInfo *)a) )
    return false;
  valid = Cordon.Domain.GameWorld$$ValidJunkSite(this, a, v7);
  if ( !valid )
    return false;
  if ( a == nullptr )
    sub_CB6D80(valid);
  v10 = Cordon.Domain.GameWorld$$DetectorScanDistance(this, p, a->fields.position, v9);
  return v10 <= Cordon.Domain.GameWorld$$ArtifactRevealRange(this, p, v11)
      && Cordon.Domain.GameWorld$$ArtifactManifestGeometry(this, p, a->fields.id, a->fields.position, v12);
}

