// Function: MerchantAtDepot
// Signature: private bool MerchantAtDepot(Player p) { }
// Resolved:  0x0106932C (via va)
// Source:    RVA 0x106932C, Offset 0x106532C, VA 0x106932C

bool Cordon.Domain.GameWorld$$MerchantAtDepot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 HasMerchantDepot; // x0
  const MethodInfo *v6; // x2
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x1
  float x; // s8
  float z; // s9
  const MethodInfo *v12; // x2
  Cordon_Domain_FactionBase_o *v13; // x0
  const MethodInfo *v14; // x1
  System_Func_Player__BaseDecorationView__bool__o *PreviewPlacedWarehouseReach; // x8
  System_Func_Player__Point__bool__o *PreviewWarehouseReach; // x21
  float v18; // s8
  float v19; // s9
  const MethodInfo *v20; // x1
  Cordon_Domain_Point_o v21; // 0:kr08_8.8
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v23; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v25; // 0:s2.4,4:s3.4

  if ( (byte_207746B & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_207746B = 1;
  }
  HasMerchantDepot = Cordon.Domain.GameWorld$$get_HasMerchantDepot(this, (const MethodInfo *)p);
  if ( !HasMerchantDepot )
    return false;
  v7 = Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)HasMerchantDepot, p, v6);
  if ( !v7 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v7);
  if ( p->fields.health <= 0.0 )
    return false;
  if ( !Cordon.Domain.GameWorld$$Present(this, p, v8) )
    return false;
  if ( p->fields.jumpRemaining > 0.02f )
    return false;
  if ( !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
    return false;
  x = p->fields.position.fields.x;
  z = p->fields.position.fields.z;
  b = Cordon.Domain.GameWorld$$get_CurrentMerchantDepot(this, v9);
  a.fields.x = x;
  a.fields.z = z;
  if ( Cordon.Domain.Point$$Distance(a, b, nullptr) > 5.0 )
    return false;
  v13 = Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_10155, v12);
  if ( v13 != nullptr && v13->fields.warehouse != nullptr )
  {
    PreviewPlacedWarehouseReach = this->fields.PreviewPlacedWarehouseReach;
    if ( PreviewPlacedWarehouseReach != nullptr )
      return ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *))PreviewPlacedWarehouseReach->fields.invoke_impl)(
               PreviewPlacedWarehouseReach->fields.method_code,
               p);
  }
  PreviewWarehouseReach = this->fields.PreviewWarehouseReach;
  if ( PreviewWarehouseReach != nullptr )
  {
    v21 = Cordon.Domain.GameWorld$$get_CurrentMerchantDepot(this, v14);
    return ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t, float, float))PreviewWarehouseReach->fields.invoke_impl)(
             PreviewWarehouseReach->fields.method_code,
             p,
             PreviewWarehouseReach->fields.method,
             v21.fields.x,
             v21.fields.z);
  }
  else
  {
    v18 = p->fields.position.fields.x;
    v19 = p->fields.position.fields.z;
    v25 = Cordon.Domain.GameWorld$$get_CurrentMerchantDepot(this, v14);
    v23.fields.x = v18;
    v23.fields.z = v19;
    return Cordon.Domain.GameWorld$$Sight(this, v23, v25, v20);
  }
}

