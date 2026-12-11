// Function: ALifeTerritoryGoal
// Signature: private static Point ALifeTerritoryGoal(Npc n, Point anchor, int tier) { }
// Resolved:  0x01054200 (via va)
// Source:    RVA 0x1054200, Offset 0x1050200, VA 0x1054200

// local variable allocation has failed, the output may be wrong!
Cordon_Domain_Point_o Cordon.Domain.GameWorld$$ALifeTerritoryGoal(
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_Point_o anchor,
        int32_t tier,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  Cordon_Domain_Npc_o *v7; // x20
  unsigned int waypoint; // w21
  System_String_o *id; // x20
  uint32_t v10; // w0
  double v11; // d10
  long double v12; // q0
  float v13; // s11
  float v14; // s1
  float v15; // s0
  float v16; // s2
  float v17; // s3
  double cosx; // [xsp+8h] [xbp-58h] BYREF
  double sinx; // [xsp+10h] [xbp-50h] BYREF
  unsigned __int64 v22; // [xsp+18h] [xbp-48h] BYREF
  Cordon_Domain_Point_o this; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  z = anchor.fields.z;
  x = anchor.fields.x;
  v7 = n;
  if ( (byte_2077063 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    n = (Cordon_Domain_Npc_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077063 = 1;
  }
  if ( v7 == nullptr )
    sub_CB6D80(n);
  waypoint = v7->fields.waypoint;
  if ( (waypoint & 1) != 0 )
  {
    v22 = __PAIR64__(LODWORD(z), LODWORD(x));
  }
  else
  {
    id = v7->fields.id;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(*(long double *)&anchor.fields.x);
    v10 = Cordon.Domain.GameWorld$$ALifeHash(id, *(const MethodInfo **)&tier);
    *(double *)&v12 = (double)(v10 % 0x168 + 45 * ((waypoint >> 1) & 7)) * 3.141592653589793;
    v11 = *(double *)&v12 / 180.0;
    LODWORD(v12) = 26.0;
    if ( tier == 1 )
      *(float *)&v12 = 18.0;
    v13 = *(float *)&v12 + (float)(v10 % 5);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v12);
    sincos(v11, &sinx, &cosx);
    v22 = 0;
    v14 = cosx;
    v15 = sinx;
    v16 = v13 * v15;
    this.fields.x = x + (float)(v13 * v14);
    this.fields.z = z + v16;
    Cordon.Domain.Point$$.ctor(this, v16, v17, (const MethodInfo *)&v22);
    z = *((float *)&v22 + 1);
    LODWORD(x) = v22;
  }
  result.fields.x = x;
  result.fields.z = z;
  return result;
}

