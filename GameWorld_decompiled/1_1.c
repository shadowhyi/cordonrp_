// Function: _1
// Signature: private bool <SteerCore>g__AmbientAllowed|222_1(Point q, ref GameWorld.<>c__DisplayClass222_0 ) { }
// Resolved:  0x010D1664 (via va)
// Source:    RVA 0x10D1664, Offset 0x10CD664, VA 0x10D1664

bool `Cordon.Domain.GameWorld$$<SteerCore>g__AmbientAllowed|222_1`(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o q,
        Cordon_Domain_GameWorld___c__DisplayClass222_0_o *a3,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  const MethodInfo *v8; // x1
  const MethodInfo_15E7498 *v9; // x2
  int32_t ambientTier; // w1
  System_Nullable_Point__o v12; // 0:x0.12
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v14; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v16; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v18; // 0:s2.4,4:s3.4

  z = q.fields.z;
  x = q.fields.x;
  if ( (byte_20774BD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<Point>.get_Value());
    byte_20774BD = 1;
  }
  if ( !a3->fields.ambient )
    return true;
  at.fields.x = x;
  at.fields.z = z;
  if ( !Cordon.Domain.GameWorld$$SpawnInside(this, at, 0.5, (const MethodInfo *)a3) )
    return false;
  v14.fields.x = x;
  v14.fields.z = z;
  if ( Cordon.Domain.GameWorld$$NearHazard(this, v14, 1.0, v8) )
    return false;
  b.fields.x = x;
  b.fields.z = z;
  if ( Cordon.Domain.Point$$Distance(a3->fields.from, b, nullptr) > (float)(a3->fields.distance + 0.02f) )
    return false;
  if ( a3->fields.ambientHome.fields.hasValue )
  {
    LODWORD(v12.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
    *(_QWORD *)&v12.fields.hasValue = &a3->fields.ambientHome;
    v18 = System.Nullable<Point>$$get_Value(v12, v9);
    a.fields.x = x;
    a.fields.z = z;
    if ( Cordon.Domain.Point$$Distance(a, v18, nullptr) > a3->fields.ambientRadius )
      return false;
  }
  ambientTier = a3->fields.ambientTier;
  if ( ambientTier == 0 )
    return true;
  v16.fields.x = x;
  v16.fields.z = z;
  return Cordon.Domain.GameWorld$$ALifeTerritoryPointAllowed(this, v16, ambientTier, (const MethodInfo *)v9);
}

