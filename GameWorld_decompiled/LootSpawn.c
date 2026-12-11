// Function: LootSpawn
// Signature: private Point LootSpawn(Point at) { }
// Resolved:  0x00FB842C (via va)
// Source:    RVA 0xFB842C, Offset 0xFB442C, VA 0xFB842C

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$LootSpawn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  System_Func_Point__Point__o *PreviewLootBoundary; // x8
  float v7; // s1
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( !Cordon.Domain.GameWorld$$SpawnInside(this, at, 0.25, method) )
  {
    PreviewLootBoundary = this->fields.PreviewLootBoundary;
    if ( PreviewLootBoundary != nullptr )
    {
      x = ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewLootBoundary->fields.invoke_impl)(
            PreviewLootBoundary->fields.method_code,
            PreviewLootBoundary->fields.method,
            x,
            z);
      z = v7;
    }
  }
  result.fields.x = x;
  result.fields.z = z;
  return result;
}

