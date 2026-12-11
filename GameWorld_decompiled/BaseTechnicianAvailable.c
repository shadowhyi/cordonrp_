// Function: BaseTechnicianAvailable
// Signature: private bool BaseTechnicianAvailable(Player p, TraderDef t) { }
// Resolved:  0x01099404 (via va)
// Source:    RVA 0x1099404, Offset 0x1095404, VA 0x1099404

bool Cordon.Domain.GameWorld$$BaseTechnicianAvailable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_FactionBase_o *v7; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x2
  Cordon_Domain_FactionBase_o *v11; // x0
  const MethodInfo *v12; // x1
  const MethodInfo *v13; // x2
  System_Func_Player__BaseDecorationView__bool__o *PreviewPlacedWarehouseReach; // x22

  if ( t == nullptr )
    return false;
  v7 = (Cordon_Domain_FactionBase_o *)Cordon.Domain.GameWorld$$Present(this, p, (const MethodInfo *)t);
  if ( ((unsigned __int8)v7 & 1) == 0 )
    return false;
  if ( p == nullptr )
    goto LABEL_14;
  if ( !System.String$$op_Equality(p->fields.faction, t->fields.faction, nullptr)
    || !Cordon.Domain.GameWorld$$FactionService(this, p, v8)
    || !Cordon.Domain.GameWorld$$TradePeace(this, p, t, v9) )
  {
    return false;
  }
  v11 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v10);
  if ( v11 != nullptr && v11->fields.technicianSite != nullptr )
  {
    PreviewPlacedWarehouseReach = this->fields.PreviewPlacedWarehouseReach;
    if ( PreviewPlacedWarehouseReach != nullptr )
    {
      v7 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v13);
      if ( v7 != nullptr )
        return ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_BaseDecorationView_o *, intptr_t))PreviewPlacedWarehouseReach->fields.invoke_impl)(
                 PreviewPlacedWarehouseReach->fields.method_code,
                 p,
                 v7->fields.technicianSite,
                 PreviewPlacedWarehouseReach->fields.method);
LABEL_14:
      sub_CB6D80(v7);
    }
  }
  return Cordon.Domain.GameWorld$$Sight(this, p->fields.position, t->fields.position, v12);
}

