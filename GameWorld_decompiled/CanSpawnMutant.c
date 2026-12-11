// Function: CanSpawnMutant
// Signature: public bool CanSpawnMutant(Point at, int tier = 1) { }
// Resolved:  0x00FCB3BC (via va)
// Source:    RVA 0xFCB3BC, Offset 0xFC73BC, VA 0xFCB3BC

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$CanSpawnMutant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        int32_t tier,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x1
  float v11; // s2
  const MethodInfo *v12; // x2
  float v13; // s2
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x1
  System_Func_Point__bool__o *PreviewMutantSpawnSurface; // x8
  Cordon_Domain_Point_o p; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v19; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v20; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v21; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( !Cordon.Domain.GameWorld$$SpawnInside(this, at, 1.0, *(const MethodInfo **)&tier) )
    return false;
  p.fields.x = x;
  p.fields.z = z;
  if ( !Cordon.Domain.GameWorld$$ArenaPoint(this, p, v8) )
    return false;
  v11 = ((tier > 2) & Cordon.Domain.GameWorld$$get_TieredEcology(this, v9)) != 0 ? 180.0 : 2.0;
  v19.fields.x = x;
  v19.fields.z = z;
  if ( Cordon.Domain.GameWorld$$FixedSpawnProtected(this, v19, v11, v10) )
    return false;
  v13 = Cordon.Domain.GameWorld$$MutantBaseClearance(this, tier, v12);
  v20.fields.x = x;
  v20.fields.z = z;
  if ( Cordon.Domain.GameWorld$$CampSpawnProtected(this, v20, v13, v14) )
    return false;
  v21.fields.x = x;
  v21.fields.z = z;
  if ( Cordon.Domain.GameWorld$$NearHazard(this, v21, 1.0, v15) )
    return false;
  PreviewMutantSpawnSurface = this->fields.PreviewMutantSpawnSurface;
  return PreviewMutantSpawnSurface == nullptr
      || (((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))PreviewMutantSpawnSurface->fields.invoke_impl)(
            PreviewMutantSpawnSurface->fields.method_code,
            PreviewMutantSpawnSurface->fields.method,
            x,
            z)
        & 1) != 0;
}

