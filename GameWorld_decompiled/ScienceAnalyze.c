// Function: ScienceAnalyze
// Signature: private Result ScienceAnalyze(Player p, Command c) { }
// Resolved:  0x00FEF5E0 (via va)
// Source:    RVA 0xFEF5E0, Offset 0xFEB5E0, VA 0xFEF5E0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceAnalyze(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  Cordon_Domain_GameWorld_o *v9; // x0
  const MethodInfo *v10; // x3
  Cordon_Domain_Stack_o *v11; // x23
  System_Collections_Generic_Dictionary_object__object__o *IsNullOrEmpty; // x0
  Cordon_Domain_Stack_o *Instance; // x22
  Cordon_Domain_Stack_o *v14; // x0
  Cordon_Domain_Stack_o *v15; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v17; // x0
  const MethodInfo *v18; // x2
  bool v19; // w0
  System_String_o *option; // x8
  bool v21; // w21
  const MethodInfo *v22; // x2
  __int64 *v23; // x8
  __int64 *v24; // x9
  __int64 *v25; // x8
  __int64 *v26; // x9
  int32_t v28; // w25
  int32_t v29; // w0
  const MethodInfo *v30; // x4
  int32_t v31; // w26
  int32_t basis; // w0
  const MethodInfo *v33; // x3
  Cordon_Domain_SciencePassport_o *sciencePassport; // x2
  const MethodInfo *v35; // x3
  const MethodInfo *v36; // x5
  int32_t v37; // w2
  Cordon_Domain_Player_o *v38; // x1
  System_String_o **v39; // x19
  System_String_o *v40; // x0
  const MethodInfo *v41; // [xsp+8h] [xbp-58h]
  Il2CppObject *value; // [xsp+18h] [xbp-48h] BYREF

  if ( (byte_2077360 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    sub_CB6B1C(&StringLiteral_13226);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9534);
    sub_CB6B1C(&StringLiteral_7768);
    sub_CB6B1C(&StringLiteral_7328);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_12208);
    sub_CB6B1C(&StringLiteral_9426);
    sub_CB6B1C(&StringLiteral_9490);
    sub_CB6B1C(&StringLiteral_14049);
    sub_CB6B1C(&StringLiteral_14824);
    sub_CB6B1C(&StringLiteral_6795);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12822);
    sub_CB6B1C(&StringLiteral_1629);
    sub_CB6B1C(&StringLiteral_7327);
    sub_CB6B1C(&StringLiteral_9410);
    sub_CB6B1C(&StringLiteral_12968);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_11455);
    byte_2077360 = 1;
  }
  value = nullptr;
  v7 = Cordon.Domain.GameWorld$$ScienceTerminal(this, p, (const MethodInfo *)c);
  if ( !v7 )
  {
    v25 = &StringLiteral_6868;
    v26 = &StringLiteral_12208;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
  }
  v9 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceTool(
                                      (Cordon_Domain_GameWorld_o *)v7,
                                      p,
                                      (System_String_o *)StringLiteral_9534,
                                      v8);
  if ( v9 == nullptr
    || (v11 = (Cordon_Domain_Stack_o *)v9,
        (IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ScienceTool(
                                                                                      v9,
                                                                                      p,
                                                                                      (System_String_o *)StringLiteral_6795,
                                                                                      v10)) == nullptr) )
  {
    v25 = &StringLiteral_7768;
    v26 = &StringLiteral_13226;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
  }
  if ( p == nullptr || c == nullptr )
    goto LABEL_40;
  Instance = Cordon.Domain.Inventory$$FindInstance(p->fields.bag, c->fields.item, nullptr);
  v14 = Cordon.Domain.Inventory$$FindInstance(p->fields.bag, c->fields.target, nullptr);
  if ( Instance == nullptr )
    goto LABEL_22;
  if ( Instance->fields.count != 1 )
    goto LABEL_22;
  v15 = v14;
  if ( Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(p, Instance->fields.instanceId, nullptr) )
    goto LABEL_22;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$IsNullOrEmpty(
                                                                               Instance->fields.contractId,
                                                                               nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    goto LABEL_22;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_40;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Artifacts;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_40;
  v17 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          IsNullOrEmpty,
          (Il2CppObject *)Instance->fields.itemId,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
  if ( !v17 || !Cordon.Domain.GameWorld$$EmptyScienceFlash((Cordon_Domain_GameWorld_o *)v17, v15, v18) )
  {
LABEL_22:
    v23 = &StringLiteral_8396;
    v24 = &StringLiteral_11455;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v23, (System_String_o *)*v24, nullptr);
  }
  v19 = System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_7327, nullptr);
  option = c->fields.option;
  v21 = v19;
  if ( System.String$$op_Inequality(option, (System_String_o *)StringLiteral_9490, nullptr) && !v21 )
  {
    v23 = &StringLiteral_7328;
    v24 = &StringLiteral_14049;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v23, (System_String_o *)*v24, nullptr);
  }
  if ( v21 )
    v28 = 150;
  else
    v28 = 60;
  v29 = Cordon.Domain.GameWorld$$ArtifactCharges(this, Instance, v22);
  if ( p->fields.money < v28 || v21 && v29 < 1 )
  {
    v23 = &StringLiteral_9426;
    v24 = &StringLiteral_12968;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v23, (System_String_o *)*v24, nullptr);
  }
  v31 = v29;
  basis = Cordon.Domain.GameWorld$$PassportCost(this, p, v15, v28, v30);
  if ( basis == -2 )
  {
    v23 = &StringLiteral_9209;
    v24 = &StringLiteral_14824;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v23, (System_String_o *)*v24, nullptr);
  }
  Cordon.Domain.GameWorld$$WriteSciencePassport(
    this,
    Instance,
    v15,
    v11,
    (Cordon_Domain_ArtifactAbilityDef_o *)value,
    v21,
    v31,
    v28,
    basis,
    v41);
  if ( v15 == nullptr )
LABEL_40:
    sub_CB6D80(IsNullOrEmpty);
  Cordon.Domain.GameWorld$$StoreSciencePassport(
    (Cordon_Domain_GameWorld_o *)IsNullOrEmpty,
    p,
    v15->fields.sciencePassport,
    v33);
  sciencePassport = v15->fields.sciencePassport;
  p->fields.money -= v28;
  Cordon.Domain.GameWorld$$RecordArtifactIntel(this, p, sciencePassport, v35);
  if ( v21 )
    v37 = 60;
  else
    v37 = 25;
  v38 = p;
  if ( v21 )
    v39 = (System_String_o **)&StringLiteral_1629;
  else
    v39 = (System_String_o **)&StringLiteral_1;
  Cordon.Domain.GameWorld$$ProfessionalXp(
    this,
    v38,
    v37,
    (System_String_o *)StringLiteral_9410,
    Instance->fields.instanceId,
    v36);
  v40 = System.String$$Concat((System_String_o *)StringLiteral_12822, *v39, nullptr);
  return Cordon.Domain.Result$$Good(v40, nullptr);
}

