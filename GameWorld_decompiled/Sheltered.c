// Function: Sheltered
// Signature: public bool Sheltered(Point position, string actorId) { }
// Resolved:  0x010093FC (via va)
// Source:    RVA 0x10093FC, Offset 0x10053FC, VA 0x10093FC

bool Cordon.Domain.GameWorld$$Sheltered(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o position,
        System_String_o *actorId,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  float v8; // s2
  float v9; // s3
  const MethodInfo *v10; // x2
  Cordon_Domain_Point_o v13; // [xsp+18h] [xbp-18h] BYREF
  Cordon_Domain_Point_o v14; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v16; // 0:s0.4,4:s1.4

  z = position.fields.z;
  x = position.fields.x;
  if ( Cordon.Domain.GameWorld$$Safe(this, position, (const MethodInfo *)actorId) )
    return true;
  v14.fields.x = -55.0;
  v14.fields.z = 40.0;
  v13 = 0;
  Cordon.Domain.Point$$.ctor(v14, v8, v9, (const MethodInfo *)&v13);
  a.fields.x = x;
  a.fields.z = z;
  if ( Cordon.Domain.Point$$Distance(a, v13, nullptr) < 8.0 )
  {
    return true;
  }
  else
  {
    v16.fields.x = x;
    v16.fields.z = z;
    return Cordon.Domain.GameWorld$$BaseEmissionSheltered(this, v16, actorId, v10);
  }
}

