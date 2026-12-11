// Function: NativeHazardBudget
// Signature: private float NativeHazardBudget(NativeZone z, NativeAnomalyDef d) { }
// Resolved:  0x01022660 (via va)
// Source:    RVA 0x1022660, Offset 0x101E660, VA 0x1022660

float Cordon.Domain.GameWorld$$NativeHazardBudget(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        Cordon_Domain_NativeAnomalyDef_o *d,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  long double v8; // q0
  float power; // s8
  float v11; // s0

  if ( (byte_2077004 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077004 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$TunedNatural(this, z, (const MethodInfo *)d);
  if ( v7 )
  {
    if ( z != nullptr && d != nullptr )
      return Cordon.Domain.TesterWorldRules$$NaturalBudget(z->fields.power, d->fields.id, d->fields.hitType, nullptr);
LABEL_11:
    sub_CB6D80(v7);
  }
  if ( z == nullptr )
    goto LABEL_11;
  power = z->fields.power;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  v11 = System.Math$$Min_27420968(100.0, power, nullptr);
  return System.Math$$Max_27420736(0.0, v11, nullptr);
}

