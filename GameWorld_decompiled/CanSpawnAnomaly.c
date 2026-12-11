// Function: CanSpawnAnomaly
// Signature: public bool CanSpawnAnomaly(Point at, float reach) { }
// Resolved:  0x0102107C (via va)
// Source:    RVA 0x102107C, Offset 0x101D07C, VA 0x102107C

bool Cordon.Domain.GameWorld$$CanSpawnAnomaly(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        float reach,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  const MethodInfo *v8; // x1
  long double v9; // q0
  bool result; // w0
  const MethodInfo *v11; // x1
  float v12; // s2
  float v13; // s3
  System_Func_Point__float__bool__o *PreviewAnomalySpawnSurface; // x8
  Cordon_Domain_Point_o v15; // [xsp+8h] [xbp-38h] BYREF
  Cordon_Domain_Point_o p; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v17; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v18; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v19; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770D2 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20770D2 = 1;
  }
  p.fields.x = x;
  p.fields.z = z;
  if ( !Cordon.Domain.GameWorld$$ArenaPoint(this, p, method) )
    return false;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  result = false;
  if ( reach > 0.0 && (LODWORD(reach) & 0x7FFFFFFFu) >> 23 != 255 )
  {
    v17.fields.z = z;
    v17.fields.x = x;
    if ( Cordon.Domain.GameWorld$$SpawnInside(this, v17, reach + 1.0, v8) )
    {
      v18.fields.z = z;
      v18.fields.x = x;
      if ( !Cordon.Domain.GameWorld$$SpawnProtected(this, v18, reach + 6.0, v11) )
      {
        v19.fields.x = -55.0;
        v19.fields.z = 40.0;
        v15 = 0;
        Cordon.Domain.Point$$.ctor(v19, v12, v13, (const MethodInfo *)&v15);
        a.fields.x = x;
        a.fields.z = z;
        if ( Cordon.Domain.Point$$Distance(a, v15, nullptr) > (float)(reach + 10.0) )
        {
          PreviewAnomalySpawnSurface = this->fields.PreviewAnomalySpawnSurface;
          if ( PreviewAnomalySpawnSurface == nullptr
            || (((__int64 (__fastcall *)(intptr_t, intptr_t, float, float, float))PreviewAnomalySpawnSurface->fields.invoke_impl)(
                  PreviewAnomalySpawnSurface->fields.method_code,
                  PreviewAnomalySpawnSurface->fields.method,
                  x,
                  z,
                  reach)
              & 1) != 0 )
          {
            return true;
          }
        }
      }
    }
    return false;
  }
  return result;
}

