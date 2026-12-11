// Function: Safe
// Signature: public bool Safe(Point position) { }
// Resolved:  0x00FAB090 (via va)
// Source:    RVA 0xFAB090, Offset 0xFA7090, VA 0xFAB090

bool Cordon.Domain.GameWorld$$Safe(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o position,
        const MethodInfo *method)
{
  float v3; // s2
  float v4; // s3
  float z; // s8
  float x; // s9
  System_Func_Point__bool__o *PreviewStationSafe; // x8
  char v9; // w0
  Cordon_Domain_Point_o v11; // [xsp+8h] [xbp-28h] BYREF
  Cordon_Domain_Point_o v12; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4

  z = position.fields.z;
  x = position.fields.x;
  v12.fields.x = 0.0;
  v12.fields.z = 0.0;
  v11 = 0;
  Cordon.Domain.Point$$.ctor(v12, v3, v4, (const MethodInfo *)&v11);
  a.fields.x = x;
  a.fields.z = z;
  if ( Cordon.Domain.Point$$Distance(a, v11, nullptr) < 14.0 )
  {
    v9 = 1;
  }
  else
  {
    PreviewStationSafe = this->fields.PreviewStationSafe;
    if ( PreviewStationSafe != nullptr )
      v9 = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))PreviewStationSafe->fields.invoke_impl)(
             PreviewStationSafe->fields.method_code,
             PreviewStationSafe->fields.method,
             x,
             z);
    else
      v9 = 0;
  }
  return v9 & 1;
}

