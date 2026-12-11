// Function: PrepareFacilityPlacement
// Signature: private Result PrepareFacilityPlacement(Player p) { }
// Resolved:  0x010CA9D4 (via va)
// Source:    RVA 0x10CA9D4, Offset 0x10C69D4, VA 0x10CA9D4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PrepareFacilityPlacement(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_FactionFacilityState_o *v5; // x0
  const MethodInfo *v6; // x2
  __int64 *v8; // x8
  __int64 *v9; // x9
  System_Func_long__o *merchantClock; // x8
  __int64 v11; // x0
  long double v12; // q0
  int64_t v13; // x21
  System_String_o *faction; // x22
  int32_t v15; // w23
  int32_t v16; // w24
  int32_t v17; // w0
  const MethodInfo *v18; // x7
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *factionFacilities; // x20
  Il2CppObject *v21; // x19
  Cordon_Domain_FactionFacilityState_o *v22; // x22

  if ( (byte_2077480 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.Add());
    sub_CB6B1C(&Cordon.Domain.FactionFacilityState_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_12960);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_11579);
    sub_CB6B1C(&StringLiteral_15494);
    sub_CB6B1C(&StringLiteral_8691);
    byte_2077480 = 1;
  }
  v5 = (Cordon_Domain_FactionFacilityState_o *)Cordon.Domain.GameWorld$$FacilityPlacementAllowed(this, p, method);
  if ( ((unsigned __int8)v5 & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_20;
    v5 = Cordon.Domain.GameWorld$$Facility(this, p->fields.faction, v6);
    if ( v5 != nullptr )
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11579, nullptr);
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
LABEL_20:
      sub_CB6D80(v5);
    v11 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    if ( (unsigned __int64)(v11 - 1) >= 0x3AFFF4417FLL )
    {
      v8 = &StringLiteral_10086;
      v9 = &StringLiteral_14846;
    }
    else
    {
      v13 = v11;
      faction = p->fields.faction;
      if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v12);
      v15 = Cordon.Domain.FactionInfrastructureRules$$Parts(1, nullptr);
      v16 = Cordon.Domain.FactionInfrastructureRules$$Wiring(1, nullptr);
      v17 = Cordon.Domain.FactionInfrastructureRules$$Cash(1, nullptr);
      v5 = (Cordon_Domain_FactionFacilityState_o *)Cordon.Domain.GameWorld$$FacilityMaterials(
                                                     this,
                                                     faction,
                                                     v15,
                                                     v16,
                                                     v17,
                                                     p,
                                                     true,
                                                     v18);
      if ( ((unsigned __int8)v5 & 1) != 0 )
      {
        State = this->fields.State;
        if ( State != nullptr )
        {
          factionFacilities = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.factionFacilities;
          v21 = (Il2CppObject *)p->fields.faction;
          v22 = (Cordon_Domain_FactionFacilityState_o *)sub_CB6D70(Cordon.Domain.FactionFacilityState_TypeInfo);
          Cordon.Domain.FactionFacilityState$$.ctor(v22, nullptr);
          if ( v22 != nullptr )
          {
            v22->fields.installedUtc = v13;
            v22->fields.upgradedUtc = v13;
            if ( factionFacilities != nullptr )
            {
              System.Collections.Generic.Dictionary<object, object>$$Add(
                factionFacilities,
                v21,
                (Il2CppObject *)v22,
                (const MethodInfo_137D4F8 *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.Add());
              return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11579, nullptr);
            }
          }
        }
        goto LABEL_20;
      }
      v8 = &StringLiteral_8691;
      v9 = &StringLiteral_12960;
    }
  }
  else
  {
    v8 = &StringLiteral_6868;
    v9 = &StringLiteral_15494;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)*v8, (System_String_o *)*v9, nullptr);
}

