// Function: ZoneTouches
// Signature: private bool ZoneTouches(NativeZone z, NativeAnomalyDef d, Point pos) { }
// Resolved:  0x010211D4 (via va)
// Source:    RVA 0x10211D4, Offset 0x101D1D4, VA 0x10211D4

bool Cordon.Domain.GameWorld$$ZoneTouches(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        Cordon_Domain_NativeAnomalyDef_o *d,
        Cordon_Domain_Point_o pos,
        const MethodInfo *method)
{
  float v5; // s8
  float x; // s9
  Cordon_Domain_GameWorld_o *v9; // x21
  float v10; // s11
  float v11; // s12
  const MethodInfo *v12; // x3
  long double v13; // q0
  float v14; // s0
  float radius; // s13
  float effectiveRadius; // s10

  v5 = pos.fields.z;
  x = pos.fields.x;
  v9 = this;
  if ( (byte_2076FEE & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2076FEE = 1;
  }
  if ( z != nullptr )
  {
    v10 = z->fields.position.fields.x;
    v11 = z->fields.position.fields.z;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TunedNatural(v9, z, (const MethodInfo *)d);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      v14 = Cordon.Domain.GameWorld$$NativeHazardRange(v9, z, d, v12);
      return (float)((float)((float)(v10 - x) * (float)(v10 - x)) + (float)((float)(v11 - v5) * (float)(v11 - v5))) <= (float)(v14 * v14);
    }
    if ( d != nullptr )
    {
      radius = z->fields.radius;
      effectiveRadius = d->fields.effectiveRadius;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v13);
      v14 = radius * System.Math$$Max_27420736(0.01f, effectiveRadius, nullptr);
      return (float)((float)((float)(v10 - x) * (float)(v10 - x)) + (float)((float)(v11 - v5) * (float)(v11 - v5))) <= (float)(v14 * v14);
    }
  }
  sub_CB6D80(this);
}

