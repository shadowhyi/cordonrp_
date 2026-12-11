// Function: MilitaryWarehouseNear
// Signature: private bool MilitaryWarehouseNear(Player p, FactionBase b) { }
// Resolved:  0x010736E0 (via va)
// Source:    RVA 0x10736E0, Offset 0x106F6E0, VA 0x10736E0

bool Cordon.Domain.GameWorld$$MilitaryWarehouseNear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_Point_o v8; // x0
  const MethodInfo *v9; // x1
  System_Func_Player__BaseDecorationView__bool__o *PreviewPlacedWarehouseReach; // x8
  System_Func_Player__Point__bool__o *PreviewWarehouseReach; // x8
  Cordon_Domain_Point_o v13; // 0:kr00_8.8

  if ( (byte_20772F5 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20772F5 = 1;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v13 = Cordon.Domain.GameWorld$$BaseWarehousePoint(b, (const MethodInfo *)p);
  if ( p != nullptr )
  {
    if ( Cordon.Domain.Point$$Distance(p->fields.position, v13, nullptr) > 2.7f )
      return false;
    if ( b != nullptr )
    {
      if ( b->fields.warehouse != nullptr )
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
                   v13.fields.x,
                   v13.fields.z);
        else
          return Cordon.Domain.GameWorld$$Sight(this, p->fields.position, v13, v9);
      }
    }
  }
  sub_CB6D80(v8);
}

