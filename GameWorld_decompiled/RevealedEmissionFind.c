// Function: RevealedEmissionFind
// Signature: private bool RevealedEmissionFind(Player p, EmissionFind a) { }
// Resolved:  0x01057820 (via va)
// Source:    RVA 0x1057820, Offset 0x1053820, VA 0x1057820

bool Cordon.Domain.GameWorld$$RevealedEmissionFind(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_EmissionFind_o *a,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  _BOOL8 v8; // x0
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x2
  float v11; // s8
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x3

  if ( !Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, p, (const MethodInfo *)a) )
    return false;
  v8 = Cordon.Domain.GameWorld$$InsideNativeArtifactSource(this, a, v7);
  if ( !v8 )
    return false;
  if ( a == nullptr )
    sub_CB6D80(v8);
  return Cordon.Domain.GameWorld$$DetectorRecognizes(this, p, a->fields.itemId, v9)
      && (v11 = Cordon.Domain.GameWorld$$DetectorScanDistance(this, p, a->fields.position, v10)) <= Cordon.Domain.GameWorld$$ArtifactRevealRange(this, p, v12)
      && Cordon.Domain.GameWorld$$ArtifactManifestGeometry(this, p, a->fields.id, a->fields.position, v13);
}

