// Function: WarehouseFloor
// Signature: private float WarehouseFloor(FactionBase b) { }
// Resolved:  0x010C5448 (via va)
// Source:    RVA 0x10C5448, Offset 0x10C1448, VA 0x10C5448

float Cordon.Domain.GameWorld$$WarehouseFloor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x19
  Cordon_Domain_BaseDecorationView_o *warehouse; // x8
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  Cordon_Domain_Point_o v9; // 0:kr00_8.8

  v5 = this;
  if ( (byte_20774AE & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20774AE = 1;
  }
  if ( b == nullptr )
    sub_CB6D80(this);
  warehouse = b->fields.warehouse;
  if ( warehouse != nullptr )
    return warehouse->fields.floorHeight;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v9 = Cordon.Domain.GameWorld$$BaseWarehousePoint(b, (const MethodInfo *)b);
  PreviewGroundHeight = v5->fields.PreviewGroundHeight;
  if ( PreviewGroundHeight != nullptr )
    return ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
             PreviewGroundHeight->fields.method_code,
             PreviewGroundHeight->fields.method,
             v9.fields.x,
             v9.fields.z);
  else
    return 0.0;
}

