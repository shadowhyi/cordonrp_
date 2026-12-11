// Function: NativeHazardRange
// Signature: private float NativeHazardRange(NativeZone z, NativeAnomalyDef d) { }
// Resolved:  0x01021354 (via va)
// Source:    RVA 0x1021354, Offset 0x101D354, VA 0x1021354

float Cordon.Domain.GameWorld$$NativeHazardRange(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        Cordon_Domain_NativeAnomalyDef_o *d,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  long double v8; // q0
  float radius; // s10
  float actorRadiusPercent; // s9
  Cordon_Domain_GameWorld_c *v12; // x0
  long double v13; // q0
  float v14; // s9

  if ( (byte_2077003 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077003 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$TunedNatural(this, z, (const MethodInfo *)d);
  if ( v7 )
  {
    if ( z != nullptr )
      return Cordon.Domain.TesterWorldRules$$NaturalRange(z->fields.radius, d, nullptr);
LABEL_13:
    sub_CB6D80(v7);
  }
  if ( z == nullptr || d == nullptr )
    goto LABEL_13;
  radius = z->fields.radius;
  actorRadiusPercent = d->fields.actorRadiusPercent;
  v12 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  *(float *)&v13 = Cordon.Domain.GameWorld$$Clamp(actorRadiusPercent, 0.01f, 1.0, (const MethodInfo *)v12);
  v14 = *(float *)&v13;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  return System.Math$$Max_27420736(0.01f, radius * v14, nullptr);
}

