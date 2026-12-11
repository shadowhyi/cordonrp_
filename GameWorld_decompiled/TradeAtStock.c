// Function: TradeAtStock
// Signature: private bool TradeAtStock(Player p, string f) { }
// Resolved:  0x01075D00 (via va)
// Source:    RVA 0x1075D00, Offset 0x1071D00, VA 0x1075D00

bool Cordon.Domain.GameWorld$$TradeAtStock(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  Cordon_Domain_BaseFixtureView_o *v10; // x0
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x2
  float x; // s8
  float z; // s9
  const MethodInfo *v16; // x2
  Cordon_Domain_FactionBase_o *v17; // x0
  Cordon_Domain_FactionBase_o *v18; // x22
  const MethodInfo *v19; // x2
  const MethodInfo **p_warehouse; // x8
  System_Func_Player__BaseDecorationView__bool__o *PreviewPlacedWarehouseReach; // x8
  System_Func_Player__Point__bool__o *PreviewWarehouseReach; // x22
  Cordon_Domain_BaseFixtureView_o *v23; // x2
  const MethodInfo *v24; // x3
  float v25; // s8
  float v26; // s9
  const MethodInfo *v27; // x1
  Cordon_Domain_Point_o v28; // 0:kr08_8.8
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v30; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v32; // 0:s2.4,4:s3.4

  if ( (byte_2077171 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_2077171 = 1;
  }
  if ( p == nullptr )
    return false;
  if ( !Cordon.Domain.GameWorld$$TradeHasStock(this, f, (const MethodInfo *)f) )
    return false;
  if ( !Cordon.Domain.GameWorld$$Present(this, p, v7) )
    return false;
  if ( p->fields.jumpRemaining > 0.02f )
    return false;
  if ( !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
    return false;
  PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
  if ( PreviewPlayerAirborne != nullptr
    && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
          PreviewPlayerAirborne->fields.method_code,
          p,
          PreviewPlayerAirborne->fields.method)
      & 1) != 0 )
  {
    return false;
  }
  v10 = Cordon.Domain.GameWorld$$TradeCounter(this, f, v8);
  if ( Cordon.Domain.GameWorld$$TradeCounterNear(this, p, v10, v11) )
    return true;
  x = p->fields.position.fields.x;
  z = p->fields.position.fields.z;
  b = Cordon.Domain.GameWorld$$TradeStockPoint(this, f, v12);
  a.fields.x = x;
  a.fields.z = z;
  if ( Cordon.Domain.Point$$Distance(a, b, nullptr) > 5.0 )
    return false;
  if ( System.String$$op_Inequality(f, (System_String_o *)StringLiteral_10155, nullptr) )
  {
    v17 = Cordon.Domain.GameWorld$$BaseFor(this, f, v16);
    if ( v17 == nullptr || v17->fields.tradeDepot == nullptr )
    {
      v23 = Cordon.Domain.GameWorld$$TradeCounter(this, f, v16);
      return Cordon.Domain.GameWorld$$TradeCounterNear(this, p, v23, v24);
    }
  }
  v18 = Cordon.Domain.GameWorld$$BaseFor(this, f, v16);
  if ( System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr) )
  {
    if ( v18 != nullptr )
    {
      p_warehouse = (const MethodInfo **)&v18->fields.warehouse;
      goto LABEL_21;
    }
  }
  else if ( v18 != nullptr )
  {
    p_warehouse = (const MethodInfo **)&v18->fields.tradeDepot;
LABEL_21:
    v19 = *p_warehouse;
    if ( *p_warehouse != nullptr )
    {
      PreviewPlacedWarehouseReach = this->fields.PreviewPlacedWarehouseReach;
      if ( PreviewPlacedWarehouseReach != nullptr )
        return ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *))PreviewPlacedWarehouseReach->fields.invoke_impl)(
                 PreviewPlacedWarehouseReach->fields.method_code,
                 p);
      return false;
    }
  }
  PreviewWarehouseReach = this->fields.PreviewWarehouseReach;
  if ( PreviewWarehouseReach != nullptr )
  {
    v28 = Cordon.Domain.GameWorld$$TradeStockPoint(this, f, v19);
    return ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t, float, float))PreviewWarehouseReach->fields.invoke_impl)(
             PreviewWarehouseReach->fields.method_code,
             p,
             PreviewWarehouseReach->fields.method,
             v28.fields.x,
             v28.fields.z);
  }
  else
  {
    v25 = p->fields.position.fields.x;
    v26 = p->fields.position.fields.z;
    v32 = Cordon.Domain.GameWorld$$TradeStockPoint(this, f, v19);
    v30.fields.x = v25;
    v30.fields.z = v26;
    return Cordon.Domain.GameWorld$$Sight(this, v30, v32, v27);
  }
}

