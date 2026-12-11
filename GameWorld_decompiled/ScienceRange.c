// Function: ScienceRange
// Signature: private bool ScienceRange(Player p, Point pos) { }
// Resolved:  0x010A78E0 (via va)
// Source:    RVA 0x10A78E0, Offset 0x10A38E0, VA 0x10A78E0

bool Cordon.Domain.GameWorld$$ScienceRange(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Point_o pos,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  float v8; // s2
  const MethodInfo *v9; // x2
  Cordon_Domain_Point_o v11; // 0:s0.4,4:s1.4

  z = pos.fields.z;
  x = pos.fields.x;
  v8 = Cordon.Domain.GameWorld$$ScienceScanRange(this, p, method);
  v11.fields.x = x;
  v11.fields.z = z;
  return Cordon.Domain.GameWorld$$ScienceRange_17463588(this, p, v11, v8, v9);
}

