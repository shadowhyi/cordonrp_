// Function: _0
// Signature: private bool <SteerCore>g__Allowed|222_0(Point q, ref GameWorld.<>c__DisplayClass222_0 ) { }
// Resolved:  0x010D1558 (via va)
// Source:    RVA 0x10D1558, Offset 0x10CD558, VA 0x10D1558

bool `Cordon.Domain.GameWorld$$<SteerCore>g__Allowed|222_0`(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o q,
        Cordon_Domain_GameWorld___c__DisplayClass222_0_o *a3,
        const MethodInfo *method)
{
  const MethodInfo *v6; // x1
  const MethodInfo *v7; // x1
  const MethodInfo_15E7498 *v8; // x2
  System_Nullable_Point__o *p_fleeOrigin; // x19
  _BOOL4 hasValue; // t1
  float x; // s8
  float z; // s9
  Cordon_Domain_Point_o v14; // [xsp+8h] [xbp-38h] BYREF
  System_Nullable_Point__o v15; // 0:x0.12
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  v14 = q;
  if ( (byte_20774BC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<Point>.get_Value());
    byte_20774BC = 1;
  }
  if ( !Cordon.Domain.Point$$get_Finite(q, (const MethodInfo *)&v14) )
    return false;
  if ( a3->fields.mutant )
  {
    if ( Cordon.Domain.GameWorld$$SpawnProtected(this, v14, 1.0, v6) )
      return false;
  }
  else if ( Cordon.Domain.GameWorld$$Safe(this, v14, v6) )
  {
    return false;
  }
  if ( a3->fields.mutant && !Cordon.Domain.GameWorld$$SpawnInside(this, v14, 0.5, v7) )
    return false;
  hasValue = a3->fields.fleeOrigin.fields.hasValue;
  p_fleeOrigin = &a3->fields.fleeOrigin;
  if ( !hasValue )
    return true;
  *(_QWORD *)&v15.fields.hasValue = p_fleeOrigin;
  x = v14.fields.x;
  z = v14.fields.z;
  LODWORD(v15.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  b = System.Nullable<Point>$$get_Value(v15, v8);
  a.fields.x = x;
  a.fields.z = z;
  return Cordon.Domain.Point$$Distance(a, b, nullptr) <= 20.001f;
}

