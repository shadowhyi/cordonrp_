// Function: RepairFacility
// Signature: private Result RepairFacility(Player p, string baseId, int expectedCondition) { }
// Resolved:  0x01000B74 (via va)
// Source:    RVA 0x1000B74, Offset 0xFFCB74, VA 0x1000B74

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RepairFacility(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *baseId,
        int32_t expectedCondition,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x19
  Cordon_Domain_FactionBase_o *v9; // x24
  const MethodInfo *v10; // x2
  Cordon_Domain_FactionFacilityState_o *v11; // x0
  Cordon_Domain_FactionFacilityState_o *v12; // x22
  const MethodInfo *v13; // x4
  System_String_o *v14; // x21
  long double v15; // q0
  System_String_o *v16; // x1
  System_String_o *v17; // x0
  __int64 *v18; // x8
  __int64 *v19; // x9
  int32_t condition; // w21
  Cordon_Domain_ProgressionState_o *progression; // x23
  int32_t v23; // w21
  System_String_o *faction; // x1
  const MethodInfo *v25; // x7
  long double v26; // q0
  int64_t maintenanceParts; // x23
  System_String_o *v28; // x21
  Cordon_Domain_GameWorld_o *v29; // x22
  System_String_o *name; // x1
  __int64 v31; // x1
  long double v32; // q0
  System_String_o *v33; // x20
  __int64 v34; // x1
  __int64 v35; // x1
  System_String_o *v36; // x0
  const MethodInfo *v37; // x3
  int32_t v38; // [xsp+Ch] [xbp-34h] BYREF

  v8 = this;
  if ( (byte_2077484 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15071);
    sub_CB6B1C(&StringLiteral_513);
    sub_CB6B1C(&StringLiteral_7198);
    sub_CB6B1C(&StringLiteral_7851);
    sub_CB6B1C(&StringLiteral_10870);
    sub_CB6B1C(&StringLiteral_12595);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_1186);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13365);
    byte_2077484 = 1;
  }
  v38 = 0;
  if ( p == nullptr )
LABEL_29:
    sub_CB6D80(this);
  v9 = Cordon.Domain.GameWorld$$BaseFor(v8, p->fields.faction, (const MethodInfo *)baseId);
  v11 = Cordon.Domain.GameWorld$$Facility(v8, p->fields.faction, v10);
  if ( v9 == nullptr
    || (v12 = v11, System.String$$op_Inequality(v9->fields.id, baseId, nullptr))
    || v12 == nullptr
    || v12->fields.condition != expectedCondition )
  {
    v18 = &StringLiteral_7198;
    v19 = &StringLiteral_15071;
LABEL_11:
    v17 = (System_String_o *)*v18;
    v16 = (System_String_o *)*v19;
    return Cordon.Domain.Result$$Fail(v17, v16, nullptr);
  }
  v14 = Cordon.Domain.GameWorld$$FacilityRepairError(v8, p, v9, v12, v13);
  if ( System.String$$op_Inequality(v14, (System_String_o *)StringLiteral_1, nullptr) )
  {
    v16 = v14;
    v17 = (System_String_o *)StringLiteral_7851;
    return Cordon.Domain.Result$$Fail(v17, v16, nullptr);
  }
  condition = v12->fields.condition;
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v15);
  v23 = Cordon.Domain.FactionInfrastructureRules$$RepairParts(condition, progression, nullptr);
  faction = p->fields.faction;
  v38 = v23;
  if ( !Cordon.Domain.GameWorld$$FacilityMaterials(v8, faction, v23, 0, 0, p, true, v25) )
  {
    v18 = &StringLiteral_8691;
    v19 = &StringLiteral_12595;
    goto LABEL_11;
  }
  maintenanceParts = v12->fields.maintenanceParts;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v26);
  v12->fields.maintenanceParts = System.Math$$Min_27420956(20000000, maintenanceParts + v23, nullptr);
  v28 = p->fields.faction;
  v12->fields.condition = 1000;
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 6);
  if ( this == nullptr )
    goto LABEL_29;
  v29 = this;
  if ( LODWORD(this->fields.combatFrames) != 0 )
  {
    name = p->fields.name;
    *(_QWORD *)&this->fields.combatFrameCursor = name;
    sub_CB6AC8(&this->fields.combatFrameCursor, name);
    if ( ((__int64)v29->fields.combatFrames & 0xFFFFFFFE) != 0 )
    {
      v31 = StringLiteral_513;
      v29->fields.combatRecordedTick = StringLiteral_513;
      *(__n128 *)&v32 = sub_CB6AC8(&v29->fields.combatRecordedTick, v31);
      v33 = p->fields.faction;
      if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v32);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.FactionInfrastructureRules$$Name(v33, nullptr);
      if ( LODWORD(v29->fields.combatFrames) > 2 )
      {
        v29->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)this;
        sub_CB6AC8(&v29->fields.psiImpacts, this);
        if ( ((__int64)v29->fields.combatFrames & 0xFFFFFFFC) != 0 )
        {
          v34 = StringLiteral_10870;
          v29->fields.Catalog = (Cordon_Domain_Catalog_o *)StringLiteral_10870;
          sub_CB6AC8(&v29->fields.Catalog, v34);
          this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int32_t)&v38, nullptr);
          if ( LODWORD(v29->fields.combatFrames) > 4 )
          {
            v29->fields.State = (Cordon_Domain_WorldState_o *)this;
            sub_CB6AC8(&v29->fields.State, this);
            if ( LODWORD(v29->fields.combatFrames) > 5 )
            {
              v35 = StringLiteral_1186;
              v29->fields.Layout = (System_String_o *)StringLiteral_1186;
              sub_CB6AC8(&v29->fields.Layout, v35);
              v36 = System.String$$Concat_26014064((System_String_array *)v29, nullptr);
              Cordon.Domain.GameWorld$$FactionHistory(v8, v28, v36, v37);
              return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13365, nullptr);
            }
          }
        }
      }
    }
  }
  sub_CB6D88(this);
}

