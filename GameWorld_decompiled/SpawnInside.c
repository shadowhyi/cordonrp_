// Function: SpawnInside
// Signature: public bool SpawnInside(Point at, float radius = 0) { }
// Resolved:  0x00FAA790 (via va)
// Source:    RVA 0xFAA790, Offset 0xFA6790, VA 0xFAA790

bool Cordon.Domain.GameWorld$$SpawnInside(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        float radius,
        const MethodInfo *method)
{
  System_Func_Point__float__bool__o *PreviewSpawnBoundary; // x8
  char v7; // w0
  Cordon_Domain_Point_o v9; // [xsp+8h] [xbp-18h] BYREF

  v9 = at;
  if ( Cordon.Domain.Point$$get_Finite(at, (const MethodInfo *)&v9) )
  {
    PreviewSpawnBoundary = this->fields.PreviewSpawnBoundary;
    if ( PreviewSpawnBoundary != nullptr )
      v7 = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float, float))PreviewSpawnBoundary->fields.invoke_impl)(
             PreviewSpawnBoundary->fields.method_code,
             PreviewSpawnBoundary->fields.method,
             v9.fields.x,
             v9.fields.z,
             radius);
    else
      v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  return v7 & 1;
}

