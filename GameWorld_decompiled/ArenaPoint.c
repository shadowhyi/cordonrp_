// Function: ArenaPoint
// Signature: public bool ArenaPoint(Point p) { }
// Resolved:  0x01020894 (via va)
// Source:    RVA 0x1020894, Offset 0x101C894, VA 0x1020894

bool Cordon.Domain.GameWorld$$ArenaPoint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o p,
        const MethodInfo *method)
{
  System_Func_Point__bool__o *PreviewWorldContains; // x20
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x1
  System_Func_Point__bool__o *v7; // x8
  float32x4_t v8; // q1
  int16x4_t v9; // d2
  Cordon_Domain_Point_o v12; // [xsp+8h] [xbp-18h] BYREF
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4

  PreviewWorldContains = this->fields.PreviewWorldContains;
  v12 = p;
  v5 = Cordon.Domain.Point$$get_Finite(p, (const MethodInfo *)&v12);
  if ( PreviewWorldContains == nullptr )
  {
    point.fields.x = v12.fields.x;
    v8.n128_u64[0] = (unsigned __int64)v12;
    *(Cordon_Domain_Point_o *)&v8.n128_i8[8] = v12;
    v9.n64_u32[0] = vmovn_s32(vmvnq_s8(vcgeq_f32((float32x4_t)xmmword_504790, v8))).n64_u32[0];
    v9.n64_u32[1] = vmovn_s32(vmvnq_s8(vcgeq_f32(v8, (float32x4_t)xmmword_504790))).n64_u32[1];
    if ( (vmaxv_u16(vcltz_s16(vshl_n_s16(v9, 0xFu))) & 1 | !v5) == 0 )
    {
      point.fields.z = v12.fields.z;
      return Cordon.Domain.GameWorld$$Walkable(this, point, v6);
    }
    return false;
  }
  if ( !v5 )
    return false;
  v7 = this->fields.PreviewWorldContains;
  if ( v7 == nullptr )
    sub_CB6D80(v5);
  if ( (((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))v7->fields.invoke_impl)(
          v7->fields.method_code,
          v7->fields.method,
          v12.fields.x,
          v12.fields.z)
      & 1) == 0 )
    return false;
  point = v12;
  return Cordon.Domain.GameWorld$$Walkable(this, point, v6);
}

