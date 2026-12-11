// Function: RevealedArtifact
// Signature: private bool RevealedArtifact(Player p, Anomaly a, AnomalyDef d) { }
// Resolved:  0x01037FFC (via va)
// Source:    RVA 0x1037FFC, Offset 0x1033FFC, VA 0x1037FFC

bool Cordon.Domain.GameWorld$$RevealedArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Anomaly_o *a,
        Cordon_Domain_AnomalyDef_o *d,
        const MethodInfo *method)
{
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x3
  System_String_o *v13; // x0
  const MethodInfo *v14; // x3
  const MethodInfo *v15; // x1
  const MethodInfo *v16; // x1
  const MethodInfo *v17; // x2
  float v18; // s8
  const MethodInfo *v19; // x2
  System_String_o *v21; // x0
  const MethodInfo *v22; // x3

  if ( (byte_207738D & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_6800);
    byte_207738D = 1;
  }
  v9 = Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, p, (const MethodInfo *)a);
  if ( !v9 )
    return false;
  if ( a != nullptr )
  {
    if ( !a->fields.artifactAvailable )
      return false;
    if ( !a->fields.artifactPlaced )
      return false;
    v11 = Cordon.Domain.GameWorld$$FieldArtifactSource(this, d, v10);
    if ( !v11 )
      return false;
    v13 = Cordon.Domain.GameWorld$$ArtifactItem((Cordon_Domain_GameWorld_o *)v11, a, d, v12);
    v9 = Cordon.Domain.GameWorld$$DetectorRecognizes(this, p, v13, v14);
    if ( !v9 )
      return false;
    if ( d != nullptr )
    {
      if ( Cordon.Domain.Point$$Distance(a->fields.artifactPosition, d->fields.position, nullptr) > d->fields.radius
        || Cordon.Domain.GameWorld$$get_TieredEcology(this, v15)
        && Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(this, a->fields.artifactPosition, v16) )
      {
        return false;
      }
      v18 = Cordon.Domain.GameWorld$$DetectorScanDistance(this, p, a->fields.artifactPosition, v17);
      if ( v18 > Cordon.Domain.GameWorld$$ArtifactRevealRange(this, p, v19) )
        return false;
      v21 = System.String$$Concat((System_String_o *)StringLiteral_6800, a->fields.id, nullptr);
      return Cordon.Domain.GameWorld$$ArtifactManifestGeometry(this, p, v21, a->fields.artifactPosition, v22);
    }
  }
  sub_CB6D80(v9);
}

