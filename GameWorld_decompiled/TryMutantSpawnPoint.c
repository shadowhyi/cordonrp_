// Function: TryMutantSpawnPoint
// Signature: private bool TryMutantSpawnPoint(Point desired, out Point at, int tier = 1, bool randomize = False) { }
// Resolved:  0x01035AFC (via va)
// Source:    RVA 0x1035AFC, Offset 0x1031AFC, VA 0x1035AFC

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$TryMutantSpawnPoint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o desired,
        Cordon_Domain_Point_o *at,
        int32_t tier,
        bool randomize,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  System_Func_Point__int__Nullable_Point___o *PreviewMutantRespawn; // x8
  const MethodInfo_15E7498 *v13; // x2
  int v14; // w1
  const MethodInfo *v15; // x2
  const MethodInfo_15E7498 *v16; // x2
  const MethodInfo *v17; // x1
  const MethodInfo_15E7498 *v18; // x2
  bool result; // w0
  int v20; // w23
  long double v21; // q0
  unsigned int v22; // w25
  double v23; // d11
  float v24; // s13
  int i; // w26
  float v26; // s1
  float v27; // s0
  float v28; // s2
  float v29; // s3
  const MethodInfo *v30; // x2
  const MethodInfo *v31; // x1
  double v32; // [xsp+0h] [xbp-A0h] BYREF
  double sinx; // [xsp+8h] [xbp-98h] BYREF
  __int64 v34; // [xsp+10h] [xbp-90h] BYREF
  int v35; // [xsp+18h] [xbp-88h]
  Cordon_Domain_Point_o v36; // [xsp+58h] [xbp-48h] BYREF
  System_Nullable_Point__o v37; // 0:x0.12
  System_Nullable_Point__o v38; // 0:x0.12
  System_Nullable_Point__o v39; // 0:x0.12
  Cordon_Domain_Point_o v40; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v41; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v42; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4

  z = desired.fields.z;
  x = desired.fields.x;
  if ( (byte_20770D1 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<Point>.get_Value());
    byte_20770D1 = 1;
  }
  v35 = 0;
  v34 = 0;
  v36 = 0;
  at->fields.x = x;
  at->fields.z = z;
  if ( randomize )
  {
    PreviewMutantRespawn = this->fields.PreviewMutantRespawn;
    if ( PreviewMutantRespawn != nullptr )
    {
      v34 = ((__int64 (__fastcall *)(intptr_t, _QWORD, intptr_t, bool, const MethodInfo *, float, float))PreviewMutantRespawn->fields.invoke_impl)(
              PreviewMutantRespawn->fields.method_code,
              (unsigned int)tier,
              PreviewMutantRespawn->fields.method,
              randomize,
              method,
              x,
              z);
      v35 = v14;
      if ( (_BYTE)v34 == 0 )
        return false;
      *(_QWORD *)&v37.fields.hasValue = &v34;
      LODWORD(v37.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
      v42 = System.Nullable<Point>$$get_Value(v37, v13);
      if ( !Cordon.Domain.GameWorld$$CanSpawnMutant(this, v42, tier, v15) )
        return false;
      LODWORD(v38.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
      *(_QWORD *)&v38.fields.hasValue = &v34;
      point = System.Nullable<Point>$$get_Value(v38, v16);
      if ( !Cordon.Domain.GameWorld$$MutantSpawnUnobserved(this, point, v17) )
        return false;
      LODWORD(v39.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
      *(_QWORD *)&v39.fields.hasValue = &v34;
      *at = System.Nullable<Point>$$get_Value(v39, v18);
      return true;
    }
    v20 = 16;
  }
  else
  {
    v40.fields.x = x;
    v40.fields.z = z;
    if ( Cordon.Domain.GameWorld$$CanSpawnMutant(this, v40, tier, *(const MethodInfo **)&tier) )
      return true;
    v20 = 4;
  }
  *(double *)&v21 = Cordon.Domain.GameWorld$$Random(this, (const MethodInfo *)at);
  if ( tier <= 2 )
    v22 = 160;
  else
    v22 = 512;
  *(double *)&v21 = *(double *)&v21 * 3.141592653589793;
  v23 = *(double *)&v21 + *(double *)&v21;
  while ( 2 )
  {
    v24 = (float)v20;
    for ( i = 0; i != 16; ++i )
    {
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v21);
      sincos(v23 + (double)i * 3.141592653589793 * 0.125, &sinx, &v32);
      v26 = v32;
      v27 = sinx;
      v28 = v24 * v27;
      v41.fields.x = x + (float)(v24 * v26);
      v41.fields.z = z + v28;
      Cordon.Domain.Point$$.ctor(v41, v28, v29, (const MethodInfo *)&v36);
      if ( Cordon.Domain.GameWorld$$CanSpawnMutant(this, v36, tier, v30)
        && (!randomize || Cordon.Domain.GameWorld$$MutantSpawnUnobserved(this, v36, v31)) )
      {
        *at = v36;
        return true;
      }
    }
    v20 += 8;
    result = false;
    if ( v20 <= v22 )
      continue;
    break;
  }
  return result;
}

