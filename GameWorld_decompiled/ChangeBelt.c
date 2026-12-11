// Function: ChangeBelt
// Signature: private Result ChangeBelt(Player p, string instance, string option) { }
// Resolved:  0x00FF186C (via va)
// Source:    RVA 0xFF186C, Offset 0xFED86C, VA 0xFF186C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ChangeBelt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        System_String_o *option,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x3
  System_String_array *artifactBelt; // x0
  Il2CppObject *v11; // x0
  const MethodInfo *v12; // x2
  Il2CppObject *v13; // x24
  Il2CppClass *v14; // x25
  System_String_array *v15; // x23
  __int64 *v17; // x8
  __int64 *v18; // x9
  float v19; // s0
  System_String_array *v20; // x24
  float v21; // s8
  const MethodInfo *v22; // x2
  int32_t v23; // w0
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x2
  float v26; // s0
  System_String_o **v27; // x8
  int32_t v28; // [xsp+Ch] [xbp-44h] BYREF

  if ( (byte_20773AB & 1) == 0 )
  {
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_10961);
    sub_CB6B1C(&StringLiteral_14989);
    sub_CB6B1C(&StringLiteral_13015);
    sub_CB6B1C(&StringLiteral_6953);
    sub_CB6B1C(&StringLiteral_9712);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_10969);
    sub_CB6B1C(&StringLiteral_14244);
    sub_CB6B1C(&StringLiteral_15725);
    byte_20773AB = 1;
  }
  v28 = 0;
  Cordon.Domain.GameWorld$$NormalizeEquipment(this, p, (const MethodInfo *)instance);
  if ( !Cordon.Domain.GameWorld$$IsArtifact(this, p, instance, v9) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6798,
             (System_String_o *)StringLiteral_14244,
             nullptr);
  artifactBelt = (System_String_array *)System.Int32$$TryParse(option, &v28, nullptr);
  if ( ((unsigned __int8)artifactBelt & 1) == 0 )
  {
    v17 = &StringLiteral_9712;
    v18 = &StringLiteral_13015;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  if ( p == nullptr || (artifactBelt = p->fields.artifactBelt) == nullptr )
    sub_CB6D80(artifactBelt);
  v11 = System.Array$$Clone((System_Array_o *)artifactBelt, nullptr);
  if ( v11 != nullptr )
  {
    v13 = v11;
    v14 = `string[]_TypeInfo`;
    v15 = (System_String_array *)sub_CB6C58(v11, `string[]_TypeInfo`);
    if ( v15 == nullptr )
    {
      sub_CB7100(v13, v14);
      return Cordon.Domain.Result$$Fail(
               (System_String_o *)StringLiteral_6798,
               (System_String_o *)StringLiteral_14244,
               nullptr);
    }
  }
  else
  {
    v15 = nullptr;
  }
  v19 = Cordon.Domain.GameWorld$$CarryLimit(this, p, v12);
  v20 = p->fields.artifactBelt;
  v21 = v19;
  v23 = Cordon.Domain.GameWorld$$BeltCapacity(this, p, v22);
  if ( !Cordon.Domain.EquipmentRules$$Set(v20, v23, instance, v28, nullptr) )
  {
    v17 = &StringLiteral_6953;
    v18 = &StringLiteral_15725;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  v26 = Cordon.Domain.GameWorld$$CarryLimit(this, p, v24);
  if ( v26 < (float)(v21 + -0.001f)
    && Cordon.Domain.Inventory$$Weight(p->fields.bag, this->fields.Catalog, nullptr) > (float)(v26 + 0.001f) )
  {
    p->fields.artifactBelt = v15;
    sub_CB6AC8(&p->fields.artifactBelt, v15);
    v17 = &StringLiteral_7133;
    v18 = &StringLiteral_14989;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  Cordon.Domain.GameWorld$$RefreshArtifactBeltCarry(this, p, v25);
  if ( v28 >= 0 )
    v27 = (System_String_o **)&StringLiteral_10969;
  else
    v27 = (System_String_o **)&StringLiteral_10961;
  return Cordon.Domain.Result$$Good(*v27, nullptr);
}

