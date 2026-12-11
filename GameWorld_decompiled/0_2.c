// Function: _0
// Signature: internal static float <TickNativeZones>g__Raw|190_0(Point pos, ref GameWorld.<>c__DisplayClass190_0 , ref GameWorld.<>c__DisplayClass190_1 ) { }
// Resolved:  0x0102272C (via va)
// Source:    RVA 0x102272C, Offset 0x101E72C, VA 0x102272C

// local variable allocation has failed, the output may be wrong!
float `Cordon.Domain.GameWorld$$<TickNativeZones>g__Raw|190_0`(
        Cordon_Domain_Point_o pos,
        Cordon_Domain_GameWorld___c__DisplayClass190_0_o *a2,
        Cordon_Domain_GameWorld___c__DisplayClass190_1_o *a3,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  Cordon_Domain_GameWorld___c__DisplayClass190_0_o *v7; // x20
  float v8; // s9
  float budget; // s8
  float v10; // s9
  float range; // s10
  Cordon_Domain_GameWorld_c *v12; // x0
  float v13; // s0

  z = pos.fields.z;
  x = pos.fields.x;
  v7 = a2;
  if ( (byte_20774BA & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    a2 = (Cordon_Domain_GameWorld___c__DisplayClass190_0_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_20774BA = 1;
  }
  if ( v7->fields.z == nullptr )
    sub_CB6D80(a2);
  v8 = (float)((float)(x - v7->fields.z->fields.position.fields.x) * (float)(x - v7->fields.z->fields.position.fields.x))
     + (float)((float)(z - v7->fields.z->fields.position.fields.z) * (float)(z - v7->fields.z->fields.position.fields.z));
  pos = 0;
  if ( v8 < a3->fields.rangeSquared )
  {
    budget = a3->fields.budget;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&pos.fields.x = j_il2cpp_runtime_class_init(*(long double *)&pos.fields.x);
    v10 = sqrtf(v8);
    range = a3->fields.range;
    v12 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(*(long double *)&pos.fields.x);
    v13 = Cordon.Domain.GameWorld$$Clamp(1.0 - (float)(v10 / range), 0.0, 1.0, (const MethodInfo *)v12);
    pos.fields.x = System.Math$$Pow(v13, a3->fields.attenuation, nullptr);
    pos.fields.x = budget * pos.fields.x;
  }
  return pos.fields.x;
}

