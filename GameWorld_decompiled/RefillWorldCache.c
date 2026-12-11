// Function: RefillWorldCache
// Signature: private void RefillWorldCache(Container box, CacheDef definition) { }
// Resolved:  0x0102F688 (via va)
// Source:    RVA 0x102F688, Offset 0x102B688, VA 0x102F688

void Cordon.Domain.GameWorld$$RefillWorldCache(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *box,
        Cordon_Domain_CacheDef_o *definition,
        const MethodInfo *method)
{
  long double v4; // q0
  _BOOL8 v8; // x0
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x3
  long double v12; // q0
  const MethodInfo *v13; // x2
  __int64 v14; // x0
  System_Func_Container__CacheDef__bool__o *PreviewCacheRespawn; // x8
  long double v16; // q0
  _BOOL8 v17; // x0
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x2
  const MethodInfo *v20; // x2
  long double v21; // q0
  Cordon_Domain_WorldState_o *v22; // x8
  double time; // d9
  double nextResourceRecoveryAt; // d8
  double v25; // d0
  Cordon_Domain_WorldState_o *v26; // x8
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_207706F & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207706F = 1;
  }
  if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v8 = Cordon.Domain.JunkMarketRules$$UsefulCache(box, nullptr);
  if ( !v8 )
  {
    if ( !Cordon.Domain.GameWorld$$AdaptiveWorldCache((Cordon_Domain_GameWorld_o *)v8, box, v9)
      || Cordon.Domain.GameWorld$$AdaptiveCacheRefillAllowed(this, v10)
      && Cordon.Domain.GameWorld$$FarmSpawnAllowed(this, 6, v13) )
    {
      if ( this->fields.PreviewCacheRespawn == nullptr )
        goto LABEL_16;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v12);
      v14 = Cordon.Domain.GameWorld$$ExplorationCache(definition, v10);
      if ( (v14 & 1) == 0 && this->fields.PreviewNaturalFieldRelocation == nullptr )
        goto LABEL_16;
      PreviewCacheRespawn = this->fields.PreviewCacheRespawn;
      if ( PreviewCacheRespawn != nullptr )
      {
        v14 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Container_o *, Cordon_Domain_CacheDef_o *, intptr_t))PreviewCacheRespawn->fields.invoke_impl)(
                PreviewCacheRespawn->fields.method_code,
                box,
                definition,
                PreviewCacheRespawn->fields.method);
        if ( (v14 & 1) != 0 )
        {
LABEL_16:
          Cordon.Domain.GameWorld$$FillWorldCache(this, box, definition, v11);
          if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v16);
          v17 = Cordon.Domain.JunkMarketRules$$UsefulCache(box, nullptr);
          if ( v17 && Cordon.Domain.GameWorld$$AdaptiveWorldCache((Cordon_Domain_GameWorld_o *)v17, box, v18) )
            Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 6, v19);
          return;
        }
        State = this->fields.State;
        if ( State != nullptr && box != nullptr )
        {
          v25 = State->fields.time + 120.0;
          goto LABEL_35;
        }
      }
    }
    else
    {
      v14 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 6, v13);
      if ( (v14 & 1) != 0
        && ((v14 = Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 6, v20)) & 1) == 0
        && this->fields.PreviewEcologyRefresh != nullptr )
      {
        v22 = this->fields.State;
        if ( v22 == nullptr )
          goto LABEL_37;
        time = v22->fields.time;
        nextResourceRecoveryAt = v22->fields.nextResourceRecoveryAt;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v21);
        v25 = System.Math$$Max_27420684(time + 0.05000000074505806, nextResourceRecoveryAt, nullptr);
      }
      else
      {
        v26 = this->fields.State;
        if ( v26 == nullptr )
          goto LABEL_37;
        v25 = v26->fields.time + 120.0;
      }
      if ( box != nullptr )
      {
LABEL_35:
        box->fields.refillAt = v25;
        return;
      }
    }
LABEL_37:
    sub_CB6D80(v14);
  }
}

