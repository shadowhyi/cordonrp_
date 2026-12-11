// Function: RespawnAreaClear
// Signature: public bool RespawnAreaClear(Point at) { }
// Resolved:  0x010A17BC (via va)
// Source:    RVA 0x10A17BC, Offset 0x109D7BC, VA 0x10A17BC

bool Cordon.Domain.GameWorld$$RespawnAreaClear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  const MethodInfo *v6; // x1
  const MethodInfo *v7; // x1
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v11; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( Cordon.Domain.GameWorld$$SpawnInside(this, at, 0.5, method)
    && (point.fields.x = x, point.fields.z = z, Cordon.Domain.GameWorld$$Walkable(this, point, v6)) )
  {
    v11.fields.x = x;
    v11.fields.z = z;
    return !Cordon.Domain.GameWorld$$NearHazard(this, v11, 2.0, v7);
  }
  else
  {
    return false;
  }
}

