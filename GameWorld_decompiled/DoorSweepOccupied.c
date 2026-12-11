// Function: DoorSweepOccupied
// Signature: private bool DoorSweepOccupied(BaseDoorView d, float from, float to) { }
// Resolved:  0x010CA230 (via va)
// Source:    RVA 0x10CA230, Offset 0x10C6230, VA 0x10CA230

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$DoorSweepOccupied(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_BaseDoorView_o *d,
        float from,
        float to,
        const MethodInfo *method)
{
  float v9; // s0
  unsigned int v10; // w9
  int32_t v11; // w1
  int32_t v12; // w0
  const MethodInfo *v13; // x2
  float v14; // s9
  float v15; // s10
  int32_t v16; // w21
  int v17; // w22
  bool v18; // w0

  if ( (byte_2077443 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077443 = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&from);
  v9 = vabds_f32(to, from) / 6.0;
  v10 = vcvtps_s32_f32(v9);
  if ( ceilf(v9) == INFINITY )
    v11 = 0x80000000;
  else
    v11 = v10;
  v12 = System.Math$$Max_27420712(1, v11, nullptr);
  if ( v12 < 0 )
  {
    return false;
  }
  else
  {
    v14 = to - from;
    v15 = (float)v12;
    v16 = v12;
    v17 = 1;
    do
    {
      v18 = Cordon.Domain.GameWorld$$DoorOccupied(this, d, (float)((float)(v14 * (float)(v17 - 1)) / v15) + from, v13);
      if ( v18 )
        break;
    }
    while ( v17++ <= v16 );
  }
  return v18;
}

