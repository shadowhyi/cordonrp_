// Function: FacilityView
// Signature: private FactionFacilityView FacilityView(Player p) { }
// Resolved:  0x0109C13C (via va)
// Source:    RVA 0x109C13C, Offset 0x109813C, VA 0x109C13C

Cordon_Domain_FactionFacilityView_o *Cordon.Domain.GameWorld$$FacilityView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  int64_t factionWarehouses; // x0
  long double v8; // q0
  System_String_o *faction; // x21
  const MethodInfo *v10; // x2
  Cordon_Domain_FactionBase_o *v11; // x21
  const MethodInfo *v12; // x2
  Cordon_Domain_FactionFacilityState_o *v13; // x22
  const MethodInfo *v14; // x2
  int64_t v15; // x27
  int32_t level; // w29
  __int64 v17; // x23
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v20; // x4
  Il2CppObject *v21; // x26
  System_String_o *v22; // x24
  System_String_o *v23; // x25
  System_String_o *v24; // x1
  long double v25; // q0
  System_String_o *v26; // x28
  System_String_o *v27; // x0
  System_String_o *v28; // x0
  System_String_o *id; // x8
  __int64 v30; // x1
  const MethodInfo *v31; // x3
  int32_t condition; // w8
  Cordon_Domain_Point_o *p_position; // x8
  Cordon_Domain_Point_o v34; // x8
  long double v35; // q0
  Cordon_Domain_FactionInfrastructureRules_c *v36; // x0
  int32_t v37; // w0
  System_String_o *v38; // x1
  const MethodInfo *v39; // x2
  const MethodInfo *v40; // x3
  const MethodInfo *v41; // x3
  const MethodInfo *v42; // x2
  long double v43; // q0
  int32_t v44; // w26
  Cordon_Domain_ProgressionState_o *progression; // x27
  int32_t v46; // w0
  const MethodInfo *v47; // x2
  bool v48; // w8
  bool v49; // w0
  System_String_o *v50; // x1
  const MethodInfo *v51; // x4
  Cordon_Domain_FacilityProductionView_o *v52; // x0
  bool v53; // w8
  int64_t nextRitualEmissionUtc; // x26
  System_Func_long__o *merchantClock; // x8
  __int64 v56; // x24
  long double v57; // q0
  System_String_o *v58; // x8
  System_String_o *v59; // x1
  const MethodInfo *v60; // x4
  System_String_o *v61; // x1
  const MethodInfo *v62; // x4
  System_String_o *v63; // x0
  bool v64; // w0

  if ( (byte_2077489 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Cordon.Domain.FactionFacilityView_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_9225);
    sub_CB6B1C(&StringLiteral_8835);
    sub_CB6B1C(&StringLiteral_15481);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077489 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, (const MethodInfo *)p);
  if ( v5 )
  {
    factionWarehouses = Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v5, p, v6);
    if ( (factionWarehouses & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_67;
      faction = p->fields.faction;
      if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v8);
      if ( Cordon.Domain.FactionInfrastructureRules$$Known(faction, nullptr) )
      {
        v11 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v10);
        v13 = Cordon.Domain.GameWorld$$Facility(this, p->fields.faction, v12);
        factionWarehouses = (int64_t)Cordon.Domain.GameWorld$$FacilityFixture(
                                       (Cordon_Domain_GameWorld_o *)v13,
                                       v11,
                                       v14);
        v15 = factionWarehouses;
        if ( v13 != nullptr )
          level = v13->fields.level;
        else
          level = 0;
        State = this->fields.State;
        if ( State == nullptr
          || (factionWarehouses = (int64_t)State->fields.factionWarehouses) == 0
          || ((v21 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                       (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                       (Il2CppObject *)p->fields.faction,
                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item()),
               level == 0)
            ? (v22 = (System_String_o *)StringLiteral_15481)
            : (v22 = Cordon.Domain.GameWorld$$FacilityUpgradeError(this, p, v11, v13, v20)),
              v23 = Cordon.Domain.GameWorld$$FacilityRepairError(this, p, v11, v13, v20),
              v17 = sub_CB6D70(Cordon.Domain.FactionFacilityView_TypeInfo),
              Cordon.Domain.FactionFacilityView$$.ctor((Cordon_Domain_FactionFacilityView_o *)v17, nullptr),
              v17 == 0) )
        {
LABEL_67:
          sub_CB6D80(factionWarehouses);
        }
        v24 = p->fields.faction;
        *(_QWORD *)(v17 + 16) = v24;
        *(_BYTE *)(v17 + 145) = 1;
        *(__n128 *)&v25 = sub_CB6AC8(v17 + 16, v24);
        v26 = p->fields.faction;
        if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v25);
        v27 = Cordon.Domain.FactionInfrastructureRules$$Name(v26, nullptr);
        *(_QWORD *)(v17 + 24) = v27;
        sub_CB6AC8(v17 + 24, v27);
        v28 = Cordon.Domain.FactionInfrastructureRules$$Role(p->fields.faction, nullptr);
        *(_QWORD *)(v17 + 32) = v28;
        sub_CB6AC8(v17 + 32, v28);
        if ( v11 != nullptr )
          id = v11->fields.id;
        else
          id = nullptr;
        if ( id != nullptr )
          v30 = (__int64)id;
        else
          v30 = StringLiteral_1;
        *(_QWORD *)(v17 + 56) = v30;
        sub_CB6AC8(v17 + 56, v30);
        *(_DWORD *)(v17 + 64) = level;
        if ( v13 != nullptr )
          condition = v13->fields.condition;
        else
          condition = 0;
        *(_DWORD *)(v17 + 68) = condition;
        *(_BYTE *)(v17 + 146) = v15 != 0;
        if ( v15 != 0 )
        {
          p_position = (Cordon_Domain_Point_o *)(v15 + 32);
LABEL_35:
          v34 = *p_position;
          goto LABEL_36;
        }
        if ( v11 != nullptr )
        {
          p_position = &v11->fields.position;
          goto LABEL_35;
        }
        v34 = 0;
LABEL_36:
        *(Cordon_Domain_Point_o *)(v17 + 152) = v34;
        *(_BYTE *)(v17 + 147) = Cordon.Domain.GameWorld$$FacilityNear(this, p, v11, v31);
        if ( v13 != nullptr )
          v35 = *(long double *)&v13->fields.operations;
        else
          *(_OWORD *)&v35 = 0u;
        v36 = Cordon.Domain.FactionInfrastructureRules_TypeInfo;
        *(long double *)(v17 + 112) = v35;
        if ( *(&v36->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v35);
        *(_DWORD *)(v17 + 72) = Cordon.Domain.FactionInfrastructureRules$$Cash(level + 1, nullptr);
        *(_DWORD *)(v17 + 76) = Cordon.Domain.FactionInfrastructureRules$$Parts(level + 1, nullptr);
        *(_DWORD *)(v17 + 80) = Cordon.Domain.FactionInfrastructureRules$$Wiring(level + 1, nullptr);
        *(_DWORD *)(v17 + 96) = Cordon.Domain.FactionInfrastructureRules$$RequiredSkills(level + 1, nullptr);
        v37 = Cordon.Domain.FactionInfrastructureRules$$RequiredOperations(level + 1, nullptr);
        v38 = p->fields.faction;
        *(_DWORD *)(v17 + 100) = v37;
        *(_DWORD *)(v17 + 92) = Cordon.Domain.GameWorld$$FacilitySkills(this, v38, v39);
        *(_DWORD *)(v17 + 84) = Cordon.Domain.GameWorld$$FacilityFree(
                                  this,
                                  (Cordon_Domain_Bag_o *)v21,
                                  (System_String_o *)StringLiteral_9570,
                                  v40);
        *(_DWORD *)(v17 + 88) = Cordon.Domain.GameWorld$$FacilityFree(
                                  this,
                                  (Cordon_Domain_Bag_o *)v21,
                                  (System_String_o *)StringLiteral_9225,
                                  v41);
        if ( v13 != nullptr )
        {
          v44 = v13->fields.condition;
          progression = p->fields.progression;
          if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v43);
          v46 = Cordon.Domain.FactionInfrastructureRules$$RepairParts(v44, progression, nullptr);
        }
        else
        {
          v46 = 0;
        }
        *(_DWORD *)(v17 + 104) = v46;
        v48 = v11 != nullptr
           && Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v42)
           && Cordon.Domain.GameWorld$$FacilityPlacementAllowed(this, p, v47)
           && this->fields.PreviewPlaceBaseFixture != nullptr;
        *(_BYTE *)(v17 + 148) = v48;
        *(_QWORD *)(v17 + 40) = v22;
        sub_CB6AC8(v17 + 40, v22);
        *(_QWORD *)(v17 + 48) = v23;
        sub_CB6AC8(v17 + 48, v23);
        v49 = System.String$$op_Equality(v22, (System_String_o *)StringLiteral_1, nullptr);
        v50 = (System_String_o *)StringLiteral_1;
        *(_BYTE *)(v17 + 149) = v49;
        *(_BYTE *)(v17 + 150) = System.String$$op_Equality(v23, v50, nullptr);
        v52 = Cordon.Domain.GameWorld$$FacilityProductionSnapshot(this, p, v11, v13, v51);
        *(_QWORD *)(v17 + 160) = v52;
        sub_CB6AC8(v17 + 160, v52);
        v53 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_8835, nullptr);
        factionWarehouses = 0;
        if ( v53 )
        {
          if ( v13 != nullptr )
            nextRitualEmissionUtc = v13->fields.nextRitualEmissionUtc;
          else
            nextRitualEmissionUtc = 0;
          merchantClock = this->fields.merchantClock;
          if ( merchantClock == nullptr )
            goto LABEL_67;
          v56 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                  merchantClock->fields.method_code,
                  merchantClock->fields.method);
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v57);
          factionWarehouses = System.Math$$Max_27420724(0, nextRitualEmissionUtc - v56, nullptr);
        }
        v58 = p->fields.faction;
        v59 = (System_String_o *)StringLiteral_8835;
        *(_QWORD *)(v17 + 128) = factionWarehouses;
        if ( System.String$$op_Equality(v58, v59, nullptr) )
          v61 = Cordon.Domain.GameWorld$$RitualEmissionError(this, p, v11, v13, v60);
        else
          v61 = (System_String_o *)StringLiteral_1;
        *(_QWORD *)(v17 + 136) = v61;
        sub_CB6AC8(v17 + 136, v61);
        if ( System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_8835, nullptr) )
        {
          v63 = Cordon.Domain.GameWorld$$RitualEmissionError(this, p, v11, v13, v62);
          v64 = System.String$$op_Equality(v63, (System_String_o *)StringLiteral_1, nullptr);
        }
        else
        {
          v64 = false;
        }
        *(_BYTE *)(v17 + 144) = v64;
        return (Cordon_Domain_FactionFacilityView_o *)v17;
      }
    }
  }
  v17 = sub_CB6D70(Cordon.Domain.FactionFacilityView_TypeInfo);
  Cordon.Domain.FactionFacilityView$$.ctor((Cordon_Domain_FactionFacilityView_o *)v17, nullptr);
  return (Cordon_Domain_FactionFacilityView_o *)v17;
}

