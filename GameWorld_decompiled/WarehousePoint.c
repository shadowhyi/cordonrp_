// Function: WarehousePoint
// Signature: private Point WarehousePoint(Player p) { }
// Resolved:  0x0109A284 (via va)
// Source:    RVA 0x109A284, Offset 0x1096284, VA 0x109A284

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$WarehousePoint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_FactionBase_o *v5; // x0
  const MethodInfo *v6; // x1
  const MethodInfo *v7; // x2
  long double v8; // q0
  Cordon_Domain_FactionBase_o *v9; // x21
  bool v10; // w0
  float v11; // s2
  float v12; // s3
  Cordon_Domain_Point_o v15; // [xsp+8h] [xbp-28h] BYREF
  Cordon_Domain_Point_o v16; // 0:kr00_8.8
  Cordon_Domain_Point_o v17; // 0:kr08_8.8
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  v4 = this;
  if ( (byte_20772B4 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20772B4 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  v5 = Cordon.Domain.GameWorld$$BaseFor(v4, p->fields.faction, method);
  if ( v5 != nullptr )
  {
    v9 = v5;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v8);
    v16 = Cordon.Domain.GameWorld$$BaseWarehousePoint(v9, v6);
    result.fields.x = v16.fields.x;
    result.fields.z = v16.fields.z;
    v15 = v16;
  }
  else
  {
    v10 = Cordon.Domain.GameWorld$$MerchantNeedsBase(v4, p->fields.faction, v7);
    result.fields.z = 0.0;
    result.fields.x = 0.0;
    v15 = 0;
    if ( !v10 )
    {
      v17.fields.x = 2.6f;
      v17.fields.z = 0.0;
      Cordon.Domain.Point$$.ctor(v17, v11, v12, (const MethodInfo *)&v15);
      result.fields.z = v15.fields.z;
      result.fields.x = v15.fields.x;
    }
  }
  return result;
}

