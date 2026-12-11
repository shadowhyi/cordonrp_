// Function: MutantPackChanceAt
// Signature: public int MutantPackChanceAt(Point at) { }
// Resolved:  0x0105D3D4 (via va)
// Source:    RVA 0x105D3D4, Offset 0x10593D4, VA 0x105D3D4

int32_t Cordon.Domain.GameWorld$$MutantPackChanceAt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  const MethodInfo *v6; // x1
  const MethodInfo *v7; // x1
  int32_t v8; // w0
  Cordon_Domain_Point_o v10; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v11; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( !Cordon.Domain.GameWorld$$get_MutantClusteringAllowed(this, method) )
    return 0;
  if ( Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, v6) )
  {
    v10.fields.x = x;
    v10.fields.z = z;
    v8 = Cordon.Domain.GameWorld$$LocalHuntPressureAt(this, v10, v7);
  }
  else
  {
    v11.fields.x = x;
    v11.fields.z = z;
    v8 = Cordon.Domain.GameWorld$$MutantThreatAt(this, v11, v7);
  }
  return 3 * v8;
}

