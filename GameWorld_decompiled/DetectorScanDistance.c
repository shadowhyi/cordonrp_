// Function: DetectorScanDistance
// Signature: private float DetectorScanDistance(Player p, Point at) { }
// Resolved:  0x01057AF4 (via va)
// Source:    RVA 0x1057AF4, Offset 0x1053AF4, VA 0x1057AF4

float Cordon.Domain.GameWorld$$DetectorScanDistance(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  Cordon_Domain_GameWorld_o *v7; // x19
  float v8; // s8
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x2
  long double v11; // q0
  float v12; // s11
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  float v14; // s9
  float v15; // s9
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  z = at.fields.z;
  x = at.fields.x;
  v7 = this;
  if ( (byte_20773DB & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_20773DB = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  b.fields.x = x;
  b.fields.z = z;
  v8 = Cordon.Domain.Point$$Distance(p->fields.position, b, nullptr);
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(v7, v9) || v8 > 30.0 )
    return v8;
  *(float *)&v11 = Cordon.Domain.GameWorld$$PreviewElevation(v7, p->fields.position, p->fields.id, v10);
  v12 = *(float *)&v11;
  PreviewGroundHeight = v7->fields.PreviewGroundHeight;
  if ( PreviewGroundHeight != nullptr )
  {
    *(float *)&v11 = ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
                       PreviewGroundHeight->fields.method_code,
                       PreviewGroundHeight->fields.method,
                       x,
                       z);
    v14 = *(float *)&v11;
  }
  else
  {
    v14 = 0.0;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
  if ( (unsigned __int8)(LODWORD(v12) >> 23) != 255 )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
    if ( (unsigned __int8)(LODWORD(v14) >> 23) != 255 )
    {
      v15 = v12 - v14;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v11);
      return sqrtf((float)(v8 * v8) + (float)(v15 * v15));
    }
  }
  return INFINITY;
}

