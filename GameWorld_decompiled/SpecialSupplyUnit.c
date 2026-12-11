// Function: SpecialSupplyUnit
// Signature: private int SpecialSupplyUnit(string faction, ItemDef d) { }
// Resolved:  0x010770AC (via va)
// Source:    RVA 0x10770AC, Offset 0x10730AC, VA 0x10770AC

int32_t Cordon.Domain.GameWorld$$SpecialSupplyUnit(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  long double v8; // q0
  System_String_o *id; // x22
  const MethodInfo *v11; // x2
  long double v12; // q0
  System_String_o *v13; // x22
  int32_t v14; // w22
  const MethodInfo *v15; // x2
  long double v16; // q0
  System_Decimal_o *v17; // x8
  System_Decimal_o *v18; // x22
  System_Decimal_o *v19; // x1
  System_Decimal_o *v20; // x23
  System_Decimal_o *v21; // x8
  System_Decimal_o *v22; // x22
  long double v23; // q0
  __int64 v24; // x1
  __int64 v25; // x23
  System_Decimal_o *v26; // x0
  const MethodInfo *v27; // x1
  Cordon_Domain_GameWorld_o *v28; // x0
  const MethodInfo *v29; // x4
  int32_t v30; // w21
  const MethodInfo *v31; // x1
  const MethodInfo *v32; // x2
  int32_t v33; // w0
  System_Decimal_o v34; // [xsp+8h] [xbp-58h] BYREF

  v34.fields.ulomidLE = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_20771E4 & 1) == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_6780);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_7415);
    sub_CB6B1C(&StringLiteral_6608);
    sub_CB6B1C(&StringLiteral_8127);
    byte_20771E4 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)faction) )
    return 0;
  v7 = Cordon.Domain.EconomyRules$$Tradable(d, nullptr);
  if ( !v7 )
    return 0;
  if ( d == nullptr )
    sub_CB6D80(v7);
  id = d->fields.id;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  if ( Cordon.Domain.ProductionRules$$Exclusive(id, nullptr) )
    return 0;
  if ( System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr) )
  {
    if ( !Cordon.Domain.GameWorld$$ValidSupply(this, d->fields.id, v11) )
      return 0;
  }
  else
  {
    if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v12);
    if ( Cordon.Domain.FactionSupplyRules$$Limit(faction, d, nullptr) < 1 )
      return 0;
  }
  v13 = Cordon.Domain.EconomyRules$$PriceGroup(d, nullptr);
  if ( System.String$$op_Inequality(v13, (System_String_o *)StringLiteral_10426, nullptr)
    && System.String$$op_Inequality(v13, (System_String_o *)StringLiteral_6780, nullptr)
    && System.String$$op_Inequality(v13, (System_String_o *)StringLiteral_8127, nullptr)
    && System.String$$op_Inequality(v13, (System_String_o *)StringLiteral_7582, nullptr)
    && System.String$$op_Inequality(v13, (System_String_o *)StringLiteral_6608, nullptr)
    && System.String$$op_Inequality(v13, (System_String_o *)StringLiteral_7415, nullptr) )
  {
    return 0;
  }
  v14 = Cordon.Domain.EconomyRules$$WholesaleUncapped(d, nullptr);
  if ( System.String$$op_Inequality(faction, (System_String_o *)StringLiteral_10155, nullptr)
    && System.String$$op_Inequality(faction, (System_String_o *)StringLiteral_9566, nullptr) )
  {
    v17 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
    if ( (_DWORD)v17 == 0 )
      j_il2cpp_runtime_class_init(v16);
    v18 = System.Decimal$$op_Implicit_27783260(v17, v14, nullptr);
    v20 = v19;
    v34.fields.flags = 0;
    v34.fields.hi = 0;
    v34.fields.lo = 0;
    v34.fields.mid = 0;
    System.Decimal$$.ctor_27771644(&v34, 15, 0, 0, false, 1u, nullptr);
    v22 = System.Decimal$$op_Multiply(v21, v18, v20, *(const MethodInfo **)&v34.fields.flags);
    v25 = v24;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
    v26 = (System_Decimal_o *)sub_10D56BC(v22, v25, 0, v23);
    v14 = System.Decimal$$op_Explicit_27783464(v26, v27);
  }
  v28 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptivePurchasePercent(this, d, v15);
  v30 = Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(v28, v14, (int32_t)v28, true, v29);
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v31) )
    v33 = 40000;
  else
    v33 = Cordon.Domain.GameWorld$$TradeLimit(this, faction, v32);
  if ( v30 <= v33 )
    return 0;
  else
    return v30;
}

