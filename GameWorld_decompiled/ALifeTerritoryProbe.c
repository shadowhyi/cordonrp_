// Function: ALifeTerritoryProbe
// Signature: private bool ALifeTerritoryProbe(Point a, Point b, int tier, Point anchor, float leash) { }
// Resolved:  0x010540EC (via va)
// Source:    RVA 0x10540EC, Offset 0x10500EC, VA 0x10540EC

bool Cordon.Domain.GameWorld$$ALifeTerritoryProbe(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o a,
        Cordon_Domain_Point_o b,
        int32_t tier,
        Cordon_Domain_Point_o anchor,
        float leash,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  float v9; // s10
  float v10; // s11
  const MethodInfo *v13; // x2
  float v14; // s0
  float v15; // s4
  const MethodInfo *v16; // x2
  System_Func_Point__Point__bool__o *PreviewMovement; // x8
  Cordon_Domain_Point_o q; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v20; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v21; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v22; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v23; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v24; // 0:s2.4,4:s3.4

  z = b.fields.z;
  x = b.fields.x;
  v9 = a.fields.z;
  v10 = a.fields.x;
  ++this->fields._ALifeGraphProbesLastTick_k__BackingField;
  if ( Cordon.Domain.Point$$Distance(b, anchor, nullptr) > leash )
    return false;
  q.fields.x = x;
  q.fields.z = z;
  if ( !Cordon.Domain.GameWorld$$ALifeTerritoryPointAllowed(this, q, tier, v13) )
    return false;
  v20.fields.x = v10;
  v20.fields.z = v9;
  v23.fields.x = x;
  v23.fields.z = z;
  v14 = Cordon.Domain.Point$$Distance(v20, v23, nullptr);
  v24.fields.x = x;
  v24.fields.z = z;
  v15 = v14 * 0.5;
  v21.fields.x = v10;
  v21.fields.z = v9;
  v22 = Cordon.Domain.Point$$Towards(v21, v24, v15, nullptr);
  if ( !Cordon.Domain.GameWorld$$ALifeTerritoryPointAllowed(this, v22, tier, v16) )
    return false;
  PreviewMovement = this->fields.PreviewMovement;
  return PreviewMovement != nullptr
      && ((bool (__fastcall *)(intptr_t, intptr_t, float, float, float, float))PreviewMovement->fields.invoke_impl)(
           PreviewMovement->fields.method_code,
           PreviewMovement->fields.method,
           v10,
           v9,
           x,
           z);
}

