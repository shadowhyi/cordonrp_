// Function: ScienceRange
// Signature: private bool ScienceRange(Player p, Point pos, float range) { }
// Resolved:  0x010A7924 (via va)
// Source:    RVA 0x10A7924, Offset 0x10A3924, VA 0x10A7924

bool Cordon.Domain.GameWorld$$ScienceRange_17463588(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Point_o pos,
        float range,
        const MethodInfo *method)
{
  float x; // s4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( p == nullptr )
    sub_CB6D80(this);
  b.fields.z = pos.fields.z;
  x = pos.fields.x;
  a = p->fields.position;
  if ( (float)((float)((float)(x - a.fields.x) * (float)(x - a.fields.x))
             + (float)((float)(b.fields.z - a.fields.z) * (float)(b.fields.z - a.fields.z))) > (float)(range * range) )
    return false;
  b.fields.x = x;
  return Cordon.Domain.GameWorld$$Sight(this, a, b, (const MethodInfo *)p);
}

