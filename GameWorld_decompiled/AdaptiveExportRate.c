// Function: AdaptiveExportRate
// Signature: private Decimal AdaptiveExportRate() { }
// Resolved:  0x010440BC (via va)
// Source:    RVA 0x10440BC, Offset 0x10400BC, VA 0x10440BC

System_Decimal_o *Cordon.Domain.GameWorld$$AdaptiveExportRate(
        System_Decimal_o *__return_ptr retstr,
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  const MethodInfo *v4; // x1
  bool v5; // w0
  __int64 v6; // x22
  __int64 v7; // x23
  int32_t v8; // w1
  __int64 v9; // x0
  const MethodInfo *v10; // x2
  Cordon_Domain_WorldState_o *State; // x8
  int32_t mainlandExportPercent; // w20
  int32_t v13; // w0
  long double v14; // q0
  System_Decimal_c *v15; // x8
  int32_t v16; // w19
  System_Decimal_o *v17; // x19
  System_Decimal_o *v18; // x1
  System_Decimal_o *v19; // x20
  System_Decimal_o *v20; // x8
  System_Decimal_o *v21; // x19
  long double v22; // q0
  const MethodInfo *v23; // x1
  const MethodInfo *v24; // x20
  long double v25; // q0
  long double v26; // q0
  long double v28; // [xsp+0h] [xbp-90h]
  const MethodInfo *d2[4]; // [xsp+10h] [xbp-80h] BYREF
  System_Decimal_o d1; // [xsp+30h] [xbp-60h] BYREF
  __int64 v31; // [xsp+48h] [xbp-48h]

  v31 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_207704D & 1) == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207704D = 1;
  }
  d1.fields.flags = 0;
  d1.fields.hi = 0;
  d1.fields.lo = 0;
  d1.fields.mid = 0;
  System.Decimal$$.ctor(&d1, 10, nullptr);
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v4);
  v6 = *(_QWORD *)&d1.fields.flags;
  v7 = *(_QWORD *)&d1.fields.lo;
  if ( v5 )
  {
    v8 = 130;
    d1.fields.flags = 0;
    d1.fields.hi = 0;
    d1.fields.lo = 0;
    d1.fields.mid = 0;
  }
  else
  {
    d1.fields.flags = 0;
    d1.fields.hi = 0;
    d1.fields.lo = 0;
    d1.fields.mid = 0;
    v8 = 200;
  }
  System.Decimal$$.ctor(&d1, v8, nullptr);
  State = this->fields.State;
  v28 = *(long double *)&d1.fields.flags;
  if ( State == nullptr )
    sub_CB6D80(v9);
  mainlandExportPercent = State->fields.mainlandExportPercent;
  v13 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 0, v10);
  v15 = System.Decimal_TypeInfo;
  v16 = v13;
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  v17 = System.Decimal$$op_Implicit_27783260((System_Decimal_o *)v15, v16 * mainlandExportPercent, nullptr);
  v19 = v18;
  d2[0] = nullptr;
  d2[1] = nullptr;
  System.Decimal$$.ctor((System_Decimal_o *)d2, 100, nullptr);
  v21 = System.Decimal$$op_Division(v20, v17, v19, d2[0]);
  v24 = v23;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v22);
  v25 = v28;
  d2[2] = (const MethodInfo *)v21;
  d2[3] = v24;
  *(long double *)&d1.fields.flags = v28;
  if ( byte_207750F == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    byte_207750F = 1;
  }
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v25);
  v26 = *(long double *)&System.Decimal$$Min(&d1, (System_Decimal_o *)&d2[2], nullptr)->fields.flags;
  *(_QWORD *)&d1.fields.flags = v6;
  *(_QWORD *)&d1.fields.lo = v7;
  *(long double *)&d2[2] = v26;
  if ( byte_2077510 == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    byte_2077510 = 1;
  }
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v26);
  return *(System_Decimal_o **)&System.Decimal$$Max(&d1, (System_Decimal_o *)&d2[2], nullptr)->fields.flags;
}

