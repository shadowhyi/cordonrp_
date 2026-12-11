// Function: CommercialProcurementPrice
// Signature: private int CommercialProcurementPrice(string faction, ItemDef item) { }
// Resolved:  0x0107744C (via va)
// Source:    RVA 0x107744C, Offset 0x107344C, VA 0x107744C

int32_t Cordon.Domain.GameWorld$$CommercialProcurementPrice(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        Cordon_Domain_ItemDef_o *item,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x1
  int32_t v8; // w22
  long double v9; // q0
  const MethodInfo *v10; // x2
  long double v11; // q0
  System_Decimal_o *v12; // x8
  System_Decimal_o *v13; // x21
  System_Decimal_o *v14; // x1
  System_Decimal_o *v15; // x22
  System_Decimal_o *v16; // x8
  System_Decimal_o *v17; // x21
  long double v18; // q0
  const MethodInfo *v19; // x1
  const MethodInfo *v20; // x22
  System_Decimal_o *v21; // x8
  System_Decimal_o *v22; // x0
  const MethodInfo *v23; // x1
  Cordon_Domain_GameWorld_o *v24; // x0
  const MethodInfo *v25; // x4
  System_Decimal_o v27; // [xsp+8h] [xbp-58h] BYREF

  v27.fields.ulomidLE = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_20771EF & 1) == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20771EF = 1;
  }
  v8 = Cordon.Domain.EconomyRules$$WholesaleUncapped(item, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  if ( !Cordon.Domain.GameWorld$$CommercialFaction(faction, v7) )
  {
    v12 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
    if ( (_DWORD)v12 == 0 )
      j_il2cpp_runtime_class_init(v11);
    v13 = System.Decimal$$op_Implicit_27783260(v12, v8, nullptr);
    v15 = v14;
    v27.fields.flags = 0;
    v27.fields.hi = 0;
    v27.fields.lo = 0;
    v27.fields.mid = 0;
    System.Decimal$$.ctor_27771644(&v27, 15, 0, 0, false, 1u, nullptr);
    v17 = System.Decimal$$op_Multiply(v16, v13, v15, *(const MethodInfo **)&v27.fields.flags);
    v20 = v19;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
    if ( byte_2077513 == 0 )
    {
      sub_CB6B1C(&System.Decimal_TypeInfo);
      byte_2077513 = 1;
    }
    v21 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
    if ( (_DWORD)v21 == 0 )
      j_il2cpp_runtime_class_init(v18);
    v22 = System.Decimal$$Ceiling(v21, v17, v20);
    v8 = System.Decimal$$op_Explicit_27783464(v22, v23);
  }
  v24 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptivePurchasePercent(this, item, v10);
  return Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(v24, v8, (int32_t)v24, true, v25);
}

