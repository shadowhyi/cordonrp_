// Function: MusicCurrent
// Signature: private bool MusicCurrent(Player p, GameWorld.CampPose pose) { }
// Resolved:  0x010C3190 (via va)
// Source:    RVA 0x10C3190, Offset 0x10BF190, VA 0x10C3190

bool Cordon.Domain.GameWorld$$MusicCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_GameWorld_CampPose_o *pose,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x3

  if ( Cordon.Domain.GameWorld$$GuitarActive(this, pose, (const MethodInfo *)pose) )
    return Cordon.Domain.GameWorld$$GuitarCurrent(this, p, pose, v7);
  else
    return Cordon.Domain.GameWorld$$HarmonicaCurrent(this, p, pose, v7);
}

