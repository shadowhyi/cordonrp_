// Function: TickDynamicEcology
// Signature: private void TickDynamicEcology() { }
// Resolved:  0x0102E628 (via va)
// Source:    RVA 0x102E628, Offset 0x102A628, VA 0x102E628

void Cordon.Domain.GameWorld$$TickDynamicEcology(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  _BOOL8 v3; // x0
  const MethodInfo *v4; // x1
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  System_Action_o *PreviewCacheSeparationRepair; // x8
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x1
  long double v10; // q0
  Cordon_Domain_WorldState_o *v11; // x21
  double v12; // d9
  float v13; // s8
  const MethodInfo *v14; // x2
  int32_t v15; // w20
  long double v16; // q0
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_c *v18; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__460_0; // x21
  Cordon_Domain_GameWorld___c_o *v21; // x22
  System_Func_WorldEvent__bool__o **p__9__460_0; // x0
  const MethodInfo *v23; // x1
  Cordon_Domain_WorldState_o *v24; // x21
  double v25; // d9
  float v26; // s8
  const MethodInfo *v27; // x2
  int32_t v28; // w20
  long double v29; // q0
  float v30; // s0
  System_Action_bool__o *PreviewEcologyRefresh; // x8
  const MethodInfo *v32; // x1

  if ( (byte_2077072 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickDynamicEcology>b__460_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077072 = 1;
  }
  v3 = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( v3 && this->fields.PreviewEcologyRefresh != nullptr )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      time = State->fields.time;
      if ( time >= this->fields.nextCacheRepairAt )
      {
        PreviewCacheSeparationRepair = this->fields.PreviewCacheSeparationRepair;
        this->fields.nextCacheRepairAt = time + 120.0;
        if ( PreviewCacheSeparationRepair != nullptr )
          ((void (__fastcall *)(intptr_t, intptr_t))PreviewCacheSeparationRepair->fields.invoke_impl)(
            PreviewCacheSeparationRepair->fields.method_code,
            PreviewCacheSeparationRepair->fields.method);
      }
      Cordon.Domain.GameWorld$$TickNaturalFieldMigration(this, v4);
      Cordon.Domain.GameWorld$$TickIndependentEcology(this, v8);
      v11 = this->fields.State;
      if ( v11 != nullptr )
      {
        if ( v11->fields.nextEcologyAt > 0.0 )
          goto LABEL_14;
        v12 = v11->fields.time;
        v13 = Cordon.Domain.GameWorld$$Random(this, v9);
        v15 = Cordon.Domain.GameWorld$$AdaptiveEcologyFactor(this, 3, v14);
        if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v16);
        v11->fields.nextEcologyAt = v12
                                  + Cordon.Domain.AdaptiveWorldRules$$Delay(
                                      (float)(v13 * 2700.0) + 2700.0,
                                      v15,
                                      nullptr);
        v11 = this->fields.State;
        if ( v11 != nullptr )
        {
LABEL_14:
          *(double *)&v10 = v11->fields.time;
          if ( *(double *)&v10 < v11->fields.nextEcologyAt )
            return;
          events = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.events;
          v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
            v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v18->static_fields;
          _9__460_0 = (System_Func_TSource__bool__o *)static_fields->__9__460_0;
          if ( _9__460_0 == nullptr )
          {
            if ( *(&v18->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v10);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v21 = static_fields->__9;
            _9__460_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__460_0,
              v21,
              `Method$Cordon.Domain.GameWorld.<>c.<TickDynamicEcology>b__460_0()`,
              0);
            p__9__460_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__460_0;
            *p__9__460_0 = (System_Func_WorldEvent__bool__o *)_9__460_0;
            sub_CB6AC8(p__9__460_0, _9__460_0);
          }
          v3 = System.Linq.Enumerable$$Any<object>_19928772(
                 events,
                 _9__460_0,
                 (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
          if ( v3 )
            return;
          v24 = this->fields.State;
          if ( v24 != nullptr )
          {
            v25 = v24->fields.time;
            v26 = Cordon.Domain.GameWorld$$Random(this, v23);
            v28 = Cordon.Domain.GameWorld$$AdaptiveEcologyFactor(this, 3, v27);
            if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v29);
            v30 = Cordon.Domain.AdaptiveWorldRules$$Delay((float)(v26 * 2700.0) + 2700.0, v28, nullptr);
            PreviewEcologyRefresh = this->fields.PreviewEcologyRefresh;
            v24->fields.nextEcologyAt = v25 + v30;
            if ( PreviewEcologyRefresh != nullptr )
            {
              ((void (__fastcall *)(intptr_t, _QWORD, intptr_t))PreviewEcologyRefresh->fields.invoke_impl)(
                PreviewEcologyRefresh->fields.method_code,
                0,
                PreviewEcologyRefresh->fields.method);
              Cordon.Domain.GameWorld$$RepairRadiationArtifactSites(this, v32);
              return;
            }
          }
        }
      }
    }
    sub_CB6D80(v3);
  }
}

