// Function: UpgradeSkill
// Signature: private Result UpgradeSkill(Player p, string id) { }
// Resolved:  0x00FEBE94 (via va)
// Source:    RVA 0xFEBE94, Offset 0xFE7E94, VA 0xFEBE94

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$UpgradeSkill(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x21
  Cordon_Domain_ProgressionState_o *progression; // x22
  const MethodInfo *v9; // x2
  long double v10; // q0
  Cordon_Domain_Bag_o *bag; // x24
  const MethodInfo *v12; // x1
  float v13; // s0
  Cordon_Domain_Bag_o *v14; // x22
  Cordon_Domain_ProgressionState_o *v16; // x20
  Cordon_Domain_SkillRules_c *v17; // x0
  Cordon_Domain_SkillRules_StaticFields *static_fields; // x8
  System_String_array *Names; // x20
  System_String_o *v20; // x0
  System_String_o *reason; // [xsp+8h] [xbp-38h] BYREF

  v7 = this;
  if ( (byte_207732C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.IndexOf<string>());
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_7184);
    sub_CB6B1C(&StringLiteral_12725);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9704);
    byte_207732C = 1;
  }
  reason = nullptr;
  if ( p == nullptr )
    goto LABEL_22;
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  if ( !Cordon.Domain.SkillRules$$TryUpgrade(progression, id, &reason, nullptr) )
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9704, reason, nullptr);
  if ( System.String$$op_Equality(id, (System_String_o *)StringLiteral_7184, nullptr) )
  {
    bag = p->fields.bag;
    v13 = Cordon.Domain.GameWorld$$CarryLimit(v7, p, v9);
    if ( bag != nullptr )
    {
      v14 = p->fields.bag;
      bag->fields.maxWeight = v13;
      if ( Cordon.Domain.GameWorld$$get_TieredEcology(v7, v12) )
      {
        this = (Cordon_Domain_GameWorld_o *)0x7FFFFFFF;
      }
      else
      {
        v16 = p->fields.progression;
        if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v10);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.SkillRules$$CarrySlots(v16, nullptr);
      }
      if ( v14 != nullptr )
      {
        v14->fields.maxSlots = (int)this;
        goto LABEL_17;
      }
    }
LABEL_22:
    sub_CB6D80(this);
  }
LABEL_17:
  v17 = Cordon.Domain.SkillRules_TypeInfo;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v10);
    v17 = Cordon.Domain.SkillRules_TypeInfo;
  }
  static_fields = v17->static_fields;
  Names = static_fields->Names;
  this = (Cordon_Domain_GameWorld_o *)System.Array$$IndexOf<object>(
                                        (System_Object_array *)static_fields->Ids,
                                        (Il2CppObject *)id,
                                        (const MethodInfo_123A878 *)Method$System.Array.IndexOf<string>());
  if ( Names == nullptr )
    goto LABEL_22;
  if ( (unsigned int)this >= LODWORD(Names->max_length) )
    sub_CB6D88(this);
  v20 = System.String$$Concat((System_String_o *)StringLiteral_12725, Names->m_Items[(int)this], nullptr);
  return Cordon.Domain.Result$$Good(v20, nullptr);
}

