// Function: b__1888_0
// Signature: private FactionFacilityView <InfrastructureSummary>b__1888_0(string f) { }
// Resolved:  0x010D51DC (via va)
// Source:    RVA 0x10D51DC, Offset 0x10D11DC, VA 0x10D51DC

Cordon_Domain_FactionFacilityView_o *Cordon.Domain.GameWorld$$<InfrastructureSummary>b__1888_0(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  Cordon_Domain_FactionFacilityState_o *v5; // x21
  const MethodInfo *v6; // x2
  Cordon_Domain_GameWorld_o *v7; // x0
  const MethodInfo *v8; // x2
  Cordon_Domain_BaseFixtureView_o *v9; // x23
  __int64 v10; // x20
  _BOOL8 v11; // x0
  long double v12; // q0
  System_String_o *v13; // x0
  System_String_o *v14; // x0
  const MethodInfo *v15; // x2
  __int64 v16; // d1
  __int128 v17; // q0
  int32_t v18; // w0
  Cordon_Domain_FacilityProductionView_c *v19; // x8
  __int64 v20; // x23
  long double v21; // q0
  __int64 batch; // x9
  __int64 v23; // x1
  int64_t productionMaterialValue; // x8
  __int64 v25; // x1
  System_Func_long__o *merchantClock; // x9
  __int64 v27; // x0
  int32_t productionStarted; // w8

  if ( (byte_207750C & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FacilityProductionRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FacilityProductionView_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionFacilityView_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_207750C = 1;
  }
  v5 = Cordon.Domain.GameWorld$$Facility(this, f, method);
  v7 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$BaseFor(this, f, v6);
  v9 = Cordon.Domain.GameWorld$$FacilityFixture(v7, (Cordon_Domain_FactionBase_o *)v7, v8);
  v10 = sub_CB6D70(Cordon.Domain.FactionFacilityView_TypeInfo);
  Cordon.Domain.FactionFacilityView$$.ctor((Cordon_Domain_FactionFacilityView_o *)v10, nullptr);
  if ( v10 != 0 )
  {
    *(_QWORD *)(v10 + 16) = f;
    *(__n128 *)&v12 = sub_CB6AC8(v10 + 16, f);
    if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v12);
    v13 = Cordon.Domain.FactionInfrastructureRules$$Name(f, nullptr);
    *(_QWORD *)(v10 + 24) = v13;
    sub_CB6AC8(v10 + 24, v13);
    v14 = Cordon.Domain.FactionInfrastructureRules$$Role(f, nullptr);
    *(_QWORD *)(v10 + 32) = v14;
    sub_CB6AC8(v10 + 32, v14);
    if ( v5 != nullptr )
    {
      v16 = *(_QWORD *)&v5->fields.level;
      v17 = *(_OWORD *)&v5->fields.operations;
    }
    else
    {
      v17 = 0u;
      v16 = 0;
    }
    *(_QWORD *)(v10 + 64) = v16;
    *(_BYTE *)(v10 + 146) = v9 != nullptr;
    *(_OWORD *)(v10 + 112) = v17;
    v18 = Cordon.Domain.GameWorld$$FacilitySkills(this, f, v15);
    v19 = Cordon.Domain.FacilityProductionView_TypeInfo;
    *(_DWORD *)(v10 + 92) = v18;
    v20 = sub_CB6D70(v19);
    Cordon.Domain.FacilityProductionView$$.ctor((Cordon_Domain_FacilityProductionView_o *)v20, nullptr);
    if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v21);
    v11 = Cordon.Domain.FacilityProductionRules$$KnownFaction(f, nullptr);
    if ( v20 != 0 )
    {
      *(_BYTE *)(v20 + 16) = v11;
      if ( v5 != nullptr )
      {
        batch = (__int64)v5->fields.batch;
        if ( batch != 0 )
          batch = *(_QWORD *)(batch + 16);
        v23 = batch != 0 ? batch : StringLiteral_1;
        *(_QWORD *)(v20 + 24) = v23;
        sub_CB6AC8(v20 + 24, v23);
        *(_OWORD *)(v20 + 40) = *(_OWORD *)&v5->fields.productionCompleted;
        productionMaterialValue = v5->fields.productionMaterialValue;
      }
      else
      {
        v25 = StringLiteral_1;
        *(_QWORD *)(v20 + 24) = StringLiteral_1;
        sub_CB6AC8(v20 + 24, v25);
        productionMaterialValue = 0;
        *(_QWORD *)(v20 + 40) = 0;
        *(_QWORD *)(v20 + 48) = 0;
      }
      merchantClock = this->fields.merchantClock;
      *(_QWORD *)(v20 + 56) = productionMaterialValue;
      if ( merchantClock != nullptr )
      {
        v27 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                merchantClock->fields.method_code,
                merchantClock->fields.method);
        if ( v5 != nullptr && v27 / 86400 == v5->fields.productionDay )
          productionStarted = v5->fields.productionStarted;
        else
          productionStarted = 0;
        *(_DWORD *)(v20 + 64) = productionStarted;
        *(_DWORD *)(v20 + 68) = 12;
        *(_QWORD *)(v10 + 160) = v20;
        sub_CB6AC8(v10 + 160, v20);
        return (Cordon_Domain_FactionFacilityView_o *)v10;
      }
    }
  }
  sub_CB6D80(v11);
}

