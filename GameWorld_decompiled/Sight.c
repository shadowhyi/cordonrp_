// Function: Sight
// Signature: public bool Sight(Point a, Point b) { }
// Resolved:  0x00FB7578 (via va)
// Source:    RVA 0xFB7578, Offset 0xFB3578, VA 0xFB7578

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$Sight(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o a,
        Cordon_Domain_Point_o b,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  System_Func_Point__Point__bool__o *PreviewSight; // x8
  float v7; // s10
  float v8; // s11
  Cordon_Domain_Point_o v11; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v12; // 0:s2.4,4:s3.4

  z = b.fields.z;
  x = b.fields.x;
  PreviewSight = this->fields.PreviewSight;
  v7 = a.fields.z;
  v8 = a.fields.x;
  if ( PreviewSight != nullptr
    && (((__int64 (__fastcall *)(intptr_t, intptr_t, long double, long double, long double, long double))PreviewSight->fields.invoke_impl)(
          PreviewSight->fields.method_code,
          PreviewSight->fields.method,
          *(long double *)&a.fields.x,
          *(long double *)&a.fields.z,
          *(long double *)&b.fields.x,
          *(long double *)&b.fields.z)
      & 1) == 0 )
  {
    return false;
  }
  v12.fields.x = x;
  v12.fields.z = z;
  v11.fields.x = v8;
  v11.fields.z = v7;
  return Cordon.Domain.GameWorld$$CatalogSight(this, v11, v12, method);
}

