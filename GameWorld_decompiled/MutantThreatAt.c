// Function: MutantThreatAt
// Signature: public int MutantThreatAt(Point at) { }
// Resolved:  0x010476D0 (via va)
// Source:    RVA 0x10476D0, Offset 0x10436D0, VA 0x10476D0

int32_t Cordon.Domain.GameWorld$$MutantThreatAt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  const MethodInfo *v6; // x1
  int32_t v8; // w0
  int32_t v9; // w20
  const MethodInfo *v10; // x1
  int32_t v11; // w19
  long double v12; // q0
  Cordon_Domain_Point_o v13; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770BC & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770BC = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, method) )
    return 0;
  v8 = Cordon.Domain.GameWorld$$get_MutantThreatSeverity(this, v6);
  v13.fields.x = x;
  v13.fields.z = z;
  v9 = v8;
  v11 = Cordon.Domain.GameWorld$$LocalHuntPressureAt(this, v13, v10);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v12);
  return System.Math$$Max_27420712(v9, v11, nullptr);
}

