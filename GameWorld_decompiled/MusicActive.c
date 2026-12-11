// Function: MusicActive
// Signature: private bool MusicActive(GameWorld.CampPose p) { }
// Resolved:  0x010C30E4 (via va)
// Source:    RVA 0x10C30E4, Offset 0x10BF0E4, VA 0x10C30E4

bool Cordon.Domain.GameWorld$$MusicActive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_GameWorld_CampPose_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  const MethodInfo *v5; // x2

  v4 = Cordon.Domain.GameWorld$$GuitarActive(this, p, method);
  return v4 || Cordon.Domain.GameWorld$$HarmonicaActive((Cordon_Domain_GameWorld_o *)v4, p, v5);
}

