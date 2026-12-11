// Function: SpawnTerrain
// Signature: private bool SpawnTerrain(Point at) { }
// Resolved:  0x010CD1C8 (via va)
// Source:    RVA 0x10CD1C8, Offset 0x10C91C8, VA 0x10CD1C8

bool Cordon.Domain.GameWorld$$SpawnTerrain(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  System_Func_Point__Point__bool__o *PreviewMovement; // x8
  bool result; // w0

  z = at.fields.z;
  x = at.fields.x;
  result = false;
  if ( Cordon.Domain.GameWorld$$ArenaPoint(this, at, method) )
  {
    PreviewMovement = this->fields.PreviewMovement;
    if ( PreviewMovement == nullptr
      || (((__int64 (__fastcall *)(intptr_t, intptr_t, float, float, float, float))PreviewMovement->fields.invoke_impl)(
            PreviewMovement->fields.method_code,
            PreviewMovement->fields.method,
            x,
            z,
            x,
            z)
        & 1) != 0 )
    {
      return true;
    }
  }
  return result;
}

