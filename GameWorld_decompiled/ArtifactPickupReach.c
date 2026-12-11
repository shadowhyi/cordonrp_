// Function: ArtifactPickupReach
// Signature: private bool ArtifactPickupReach(Player p, string id, Point at) { }
// Resolved:  0x0103814C (via va)
// Source:    RVA 0x103814C, Offset 0x103414C, VA 0x103814C

bool Cordon.Domain.GameWorld$$ArtifactPickupReach(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  const MethodInfo *v10; // x3
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( Cordon.Domain.GameWorld$$DetectorScanDistance(this, p, at, (const MethodInfo *)id) > 2.3f )
    return false;
  point.fields.x = x;
  point.fields.z = z;
  return Cordon.Domain.GameWorld$$ReachObject(this, p, id, point, v10);
}

