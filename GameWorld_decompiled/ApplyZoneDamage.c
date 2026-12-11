// Function: ApplyZoneDamage
// Signature: private void ApplyZoneDamage(Player p, float amount, string hit, string source, DeathCause cause, Player attacker) { }
// Resolved:  0x00FB31C0 (via va)
// Source:    RVA 0xFB31C0, Offset 0xFAF1C0, VA 0xFB31C0

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$ApplyZoneDamage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float amount,
        System_String_o *hit,
        System_String_o *source,
        int32_t cause,
        Cordon_Domain_Player_o *attacker,
        const MethodInfo *method)
{
  System_String_o *v15; // x0
  System_String_o *hitType; // x24
  Cordon_Domain_ConsumableBuffs_o *consumableBuffs; // x0
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x2
  const MethodInfo *v20; // x4
  float v21; // s9
  const MethodInfo *v22; // x3
  float v23; // s10
  long double v24; // q0
  float v25; // s11
  Cordon_Domain_ProgressionState_o *progression; // x25
  Cordon_Domain_WorldState_o *State; // x8
  float v28; // s8
  bool v29; // zf
  const MethodInfo *v30; // x2
  float v31; // s0
  const MethodInfo *v32; // x2
  float radiation; // s10
  long double v34; // q0
  float v35; // s9
  const MethodInfo *v36; // x4
  float v37; // s0
  const MethodInfo *v38; // [xsp+28h] [xbp-88h]
  System_Nullable_Point__o sourcePosition; // 0:x4.12

  if ( (byte_2076FB6 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProtectionRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_9300);
    sub_CB6B1C(&StringLiteral_1);
    byte_2076FB6 = 1;
  }
  if ( *(&Cordon.Domain.ProtectionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&amount);
  v15 = Cordon.Domain.ProtectionRules$$Key(hit, nullptr);
  if ( amount > 0.0 )
  {
    hitType = v15;
    consumableBuffs = (Cordon_Domain_ConsumableBuffs_o *)System.String$$op_Equality(
                                                           v15,
                                                           (System_String_o *)StringLiteral_1,
                                                           nullptr);
    if ( ((unsigned __int8)consumableBuffs & 1) == 0 )
    {
      if ( p == nullptr )
        goto LABEL_28;
      if ( p->fields.health <= 0.0
        || Cordon.Domain.GameWorld$$ArtifactImmune(this, p, v18)
        || Cordon.Domain.GameWorld$$SpawnGrace(this, p, v19) )
      {
        return;
      }
      v21 = Cordon.Domain.GameWorld$$ProtectionAgainst(this, p, hitType, false, 0.0, v20);
      v23 = Cordon.Domain.GameWorld$$SpecAnomaly(this, p, hitType, v22);
      consumableBuffs = (Cordon_Domain_ConsumableBuffs_o *)System.String$$op_Equality(
                                                             hitType,
                                                             (System_String_o *)StringLiteral_9300,
                                                             nullptr);
      v25 = 1.0;
      if ( ((unsigned __int8)consumableBuffs & 1) == 0 )
      {
        progression = p->fields.progression;
        if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v24);
        v25 = Cordon.Domain.SkillRules$$DamageTaken(progression, false, nullptr);
      }
      State = this->fields.State;
      if ( State == nullptr || (consumableBuffs = p->fields.consumableBuffs) == nullptr )
LABEL_28:
        sub_CB6D80(consumableBuffs);
      v28 = (float)((float)(v23 * (float)((float)(1.0 - v21) * amount)) * v25)
          * Cordon.Domain.ConsumableBuffs$$Protection(consumableBuffs, hitType, State->fields.time, nullptr);
      v29 = !System.String$$op_Equality(hitType, (System_String_o *)StringLiteral_9300, nullptr);
      v31 = v28 * 0.35f;
      if ( v29 )
        v31 = v28;
      Cordon.Domain.GameWorld$$WearAnomalyEquipment(this, p, v31, v30);
      if ( System.String$$op_Equality(hitType, (System_String_o *)StringLiteral_9300, nullptr) )
      {
        radiation = p->fields.radiation;
        *(float *)&v34 = Cordon.Domain.GameWorld$$ArtifactVulnerability(this, p, v32);
        v35 = *(float *)&v34;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v34);
        v37 = System.Math$$Min_27420968(100.0, radiation + (float)(v28 * v35), nullptr);
        p->fields.radiation = v37;
        if ( attacker != nullptr && v37 > radiation )
          Cordon.Domain.GameWorld$$ReputationAttack(this, attacker, p, false, v36);
      }
      else
      {
        *(_QWORD *)&sourcePosition.fields.hasValue = 0;
        sourcePosition.fields.value.fields.z = 0.0;
        Cordon.Domain.GameWorld$$DamagePlayer(
          this,
          p,
          v28,
          source,
          false,
          0.0,
          sourcePosition,
          false,
          false,
          false,
          cause,
          (System_String_o *)StringLiteral_1,
          hitType,
          0.0,
          attacker,
          v38);
      }
    }
  }
}

