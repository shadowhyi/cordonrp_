// Function: WarehouseReach
// Signature: private bool WarehouseReach(Player p) { }
// Resolved:  0x01089F34 (via va)
// Source:    RVA 0x1089F34, Offset 0x1085F34, VA 0x1089F34

bool Cordon.Domain.GameWorld$$WarehouseReach(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x2
  Cordon_Domain_FactionBase_o *v8; // x0
  const MethodInfo *v9; // x1
  System_Func_Player__BaseDecorationView__bool__o *PreviewPlacedWarehouseReach; // x8
  System_Func_Player__Point__bool__o *PreviewWarehouseReach; // x8
  Cordon_Domain_Point_o v12; // 0:kr00_8.8

  if ( p == nullptr )
    return false;
  if ( !Cordon.Domain.GameWorld$$FactionService(this, p, method) )
    return false;
  if ( p->fields.jumpRemaining > 0.02f )
    return false;
  if ( !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
    return false;
  v12 = Cordon.Domain.GameWorld$$WarehousePoint(this, p, v5);
  if ( Cordon.Domain.Point$$Distance(p->fields.position, v12, nullptr) > 2.7f )
    return false;
  v8 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v6);
  if ( v8 != nullptr && v8->fields.warehouse != nullptr )
  {
    PreviewPlacedWarehouseReach = this->fields.PreviewPlacedWarehouseReach;
    if ( PreviewPlacedWarehouseReach == nullptr )
      return false;
    return ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *))PreviewPlacedWarehouseReach->fields.invoke_impl)(
             PreviewPlacedWarehouseReach->fields.method_code,
             p);
  }
  else
  {
    PreviewWarehouseReach = this->fields.PreviewWarehouseReach;
    if ( PreviewWarehouseReach != nullptr )
      return ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t, float, float))PreviewWarehouseReach->fields.invoke_impl)(
               PreviewWarehouseReach->fields.method_code,
               p,
               PreviewWarehouseReach->fields.method,
               v12.fields.x,
               v12.fields.z);
    else
      return Cordon.Domain.GameWorld$$Sight(this, p->fields.position, v12, v9);
  }
}

