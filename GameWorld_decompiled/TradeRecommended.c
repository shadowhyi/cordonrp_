// Function: TradeRecommended
// Signature: public int TradeRecommended(Stack s, string faction) { }
// Resolved:  0x010776B8 (via va)
// Source:    RVA 0x10776B8, Offset 0x10736B8, VA 0x10776B8

int32_t Cordon.Domain.GameWorld$$TradeRecommended(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        System_String_o *faction,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  int32_t v8; // w0
  long double v9; // q0
  System_Decimal_c *v10; // x8
  int32_t v11; // w22
  System_Decimal_o *v12; // x22
  __int64 v13; // x1
  __int64 v14; // x23
  const MethodInfo *v15; // x3
  int32_t v16; // w0
  System_Decimal_o *v17; // x8
  System_Decimal_o *v18; // x24
  System_Decimal_o *v19; // x1
  System_Decimal_o *v20; // x25
  System_Decimal_o *v21; // x8
  System_Decimal_o *v22; // x24
  long double v23; // q0
  const MethodInfo *v24; // x1
  const MethodInfo *v25; // x25
  System_Decimal_o *v26; // x8
  System_Decimal_o *v27; // x0
  long double v28; // q0
  __int64 v29; // x1
  System_Decimal_o *v30; // x0
  long double v31; // q0
  System_Decimal_o *v32; // x0
  int32_t v33; // w22
  const MethodInfo *v34; // x1
  const MethodInfo *v35; // x2
  const MethodInfo *v36; // x3
  int32_t v37; // w19
  long double v38; // q0
  const MethodInfo *v40[2]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD d2[4]; // [xsp+10h] [xbp-A0h] BYREF
  System_Decimal_o d1; // [xsp+30h] [xbp-80h] BYREF
  __int64 v43; // [xsp+48h] [xbp-68h]

  v43 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_20771F2 & 1) == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20771F2 = 1;
  }
  *(_OWORD *)d2 = 0u;
  System.Decimal$$.ctor((System_Decimal_o *)d2, 1000000, nullptr);
  v8 = Cordon.Domain.GameWorld$$TradeReference(this, s, v7);
  v10 = System.Decimal_TypeInfo;
  v11 = v8;
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v12 = System.Decimal$$op_Implicit_27783260((System_Decimal_o *)v10, v11, nullptr);
  v14 = v13;
  v16 = Cordon.Domain.GameWorld$$TradeCostBasis(this, s, faction, v15);
  v18 = System.Decimal$$op_Implicit_27783260(v17, v16, nullptr);
  v20 = v19;
  v40[0] = nullptr;
  v40[1] = nullptr;
  System.Decimal$$.ctor_27771644((System_Decimal_o *)v40, 12, 0, 0, false, 1u, nullptr);
  v22 = System.Decimal$$op_Multiply(v21, v18, v20, v40[0]);
  v25 = v24;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
  if ( byte_2077513 == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    byte_2077513 = 1;
  }
  v26 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
  if ( (_DWORD)v26 == 0 )
    j_il2cpp_runtime_class_init(v23);
  v27 = System.Decimal$$Ceiling(v26, v22, v25);
  *(_QWORD *)&d1.fields.flags = v12;
  *(_QWORD *)&d1.fields.lo = v14;
  d2[2] = v27;
  d2[3] = v29;
  if ( byte_2077510 == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    byte_2077510 = 1;
  }
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v28);
  v30 = System.Decimal$$Max(&d1, (System_Decimal_o *)&d2[2], nullptr);
  v31 = *(long double *)d2;
  *(_OWORD *)&d2[2] = *(_OWORD *)&v30->fields.flags;
  *(_OWORD *)&d1.fields.flags = *(_OWORD *)d2;
  if ( byte_207750F == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    byte_207750F = 1;
  }
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v31);
  v32 = System.Decimal$$Min(&d1, (System_Decimal_o *)&d2[2], nullptr);
  v33 = System.Decimal$$op_Explicit_27783464(
          *(System_Decimal_o **)&v32->fields.flags,
          *(const MethodInfo **)&v32->fields.lo);
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v34)
    && Cordon.Domain.GameWorld$$TradeFaction(this, faction, v35) )
  {
    v37 = Cordon.Domain.GameWorld$$CommercialSaleCeiling(this, s, faction, v36);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v38);
    return System.Math$$Min_27420944(v33, v37, nullptr);
  }
  return v33;
}

