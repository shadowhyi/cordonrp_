// Function: UpgradeFacility
// Signature: private Result UpgradeFacility(Player p, string baseId, int level) { }
// Resolved:  0x010007B0 (via va)
// Source:    RVA 0x10007B0, Offset 0xFFC7B0, VA 0x10007B0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$UpgradeFacility(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *baseId,
        int32_t level,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x19
  Cordon_Domain_FactionBase_o *v9; // x24
  const MethodInfo *v10; // x2
  Cordon_Domain_FactionFacilityState_o *v11; // x0
  Cordon_Domain_FactionFacilityState_o *v12; // x22
  const MethodInfo *v13; // x4
  System_String_o *v14; // x23
  System_String_o *v15; // x1
  System_String_o *v16; // x0
  __int64 *v17; // x8
  __int64 *v18; // x9
  System_Func_long__o *merchantClock; // x8
  __int64 v21; // x0
  long double v22; // q0
  int64_t v23; // x23
  System_String_o *faction; // x24
  int32_t v25; // w25
  int32_t v26; // w26
  int32_t v27; // w0
  const MethodInfo *v28; // x7
  System_String_o *v29; // x21
  System_String_array *v30; // x22
  long double v31; // q0
  System_String_o *v32; // x20
  System_String_o *v33; // x0
  System_String_o *v34; // x0
  System_String_o *v35; // x0
  const MethodInfo *v36; // x3
  System_String_o *v37; // x0
  System_String_o *v38; // x0
  int32_t v39; // [xsp+Ch] [xbp-54h] BYREF

  v8 = this;
  v39 = level;
  if ( (byte_2077482 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10864);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_592);
    sub_CB6B1C(&StringLiteral_13362);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_7851);
    sub_CB6B1C(&StringLiteral_8586);
    sub_CB6B1C(&StringLiteral_12595);
    sub_CB6B1C(&StringLiteral_13368);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8691);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1186);
    byte_2077482 = 1;
  }
  if ( p == nullptr )
    goto LABEL_26;
  v9 = Cordon.Domain.GameWorld$$BaseFor(v8, p->fields.faction, (const MethodInfo *)baseId);
  v11 = Cordon.Domain.GameWorld$$Facility(v8, p->fields.faction, v10);
  if ( v9 == nullptr
    || (v12 = v11, System.String$$op_Inequality(v9->fields.id, baseId, nullptr))
    || v12 == nullptr
    || level > 5
    || v12->fields.level + 1 != level )
  {
    v17 = &StringLiteral_8586;
    v18 = &StringLiteral_13362;
LABEL_12:
    v16 = (System_String_o *)*v17;
    v15 = (System_String_o *)*v18;
    return Cordon.Domain.Result$$Fail(v16, v15, nullptr);
  }
  v14 = Cordon.Domain.GameWorld$$FacilityUpgradeError(v8, p, v9, v12, v13);
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(v14, (System_String_o *)StringLiteral_1, nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    v15 = v14;
    v16 = (System_String_o *)StringLiteral_7851;
    return Cordon.Domain.Result$$Fail(v16, v15, nullptr);
  }
  merchantClock = v8->fields.merchantClock;
  if ( merchantClock == nullptr )
LABEL_26:
    sub_CB6D80(this);
  v21 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  if ( v21 > 0x3AFFF4417FLL || (v23 = v21, v21 < v12->fields.upgradedUtc) )
  {
    v17 = &StringLiteral_10086;
    v18 = &StringLiteral_14846;
    goto LABEL_12;
  }
  faction = p->fields.faction;
  if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v22);
  v25 = Cordon.Domain.FactionInfrastructureRules$$Parts(level, nullptr);
  v26 = Cordon.Domain.FactionInfrastructureRules$$Wiring(level, nullptr);
  v27 = Cordon.Domain.FactionInfrastructureRules$$Cash(level, nullptr);
  if ( !Cordon.Domain.GameWorld$$FacilityMaterials(v8, faction, v25, v26, v27, p, true, v28) )
  {
    v17 = &StringLiteral_8691;
    v18 = &StringLiteral_12595;
    goto LABEL_12;
  }
  v12->fields.level = level;
  v29 = p->fields.faction;
  v12->fields.upgradedUtc = v23;
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 6);
  if ( this == nullptr )
    goto LABEL_26;
  v30 = (System_String_array *)this;
  sub_BBE6BC(this, 0, p->fields.name);
  sub_BBE6BC(v30, 1, StringLiteral_592);
  v32 = p->fields.faction;
  if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v31);
  v33 = Cordon.Domain.FactionInfrastructureRules$$Name(v32, nullptr);
  sub_BBE6BC(v30, 2, v33);
  sub_BBE6BC(v30, 3, StringLiteral_10864);
  v34 = System.Int32$$ToString((int32_t)&v39, nullptr);
  sub_BBE6BC(v30, 4, v34);
  sub_BBE6BC(v30, 5, StringLiteral_1186);
  v35 = System.String$$Concat_26014064(v30, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(v8, v29, v35, v36);
  v37 = System.Int32$$ToString((int32_t)&v39, nullptr);
  v38 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_13368,
          v37,
          (System_String_o *)StringLiteral_1186,
          nullptr);
  return Cordon.Domain.Result$$Good(v38, nullptr);
}

