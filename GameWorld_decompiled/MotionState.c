// Function: MotionState
// Signature: public MotionReply MotionState(string id, long seq, long jumpSeq, Result result) { }
// Resolved:  0x010AFE54 (via va)
// Source:    RVA 0x10AFE54, Offset 0x10ABE54, VA 0x10AFE54

Cordon_Domain_MotionReply_o *Cordon.Domain.GameWorld$$MotionState(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        int64_t seq,
        int64_t jumpSeq,
        Cordon_Domain_Result_o *result,
        const MethodInfo *method)
{
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v12; // x20
  float v13; // s8
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  float v16; // s0
  bool v17; // w23
  float v18; // s9
  Cordon_Domain_Stack_o *Instance; // x26
  __int64 v20; // x21
  _BOOL8 v21; // x0
  const MethodInfo *v22; // x1
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d8
  __int64 v25; // x10
  double v26; // d0
  System_String_o *weapon; // x1
  System_String_o *reloadWeapon; // x1
  const MethodInfo *v29; // x2
  long double v30; // q0
  Cordon_Domain_WorldState_o *v31; // x8
  double reloadUntil; // d8
  double v33; // d10
  int v34; // w23
  int32_t loaded; // w8
  const MethodInfo *v36; // x2
  float v37; // s0
  float jumpRemaining; // s1
  char v39; // w0
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  char v41; // w8
  System_String_o *ladderId; // x0
  bool IsNullOrEmpty; // w0
  float stamina; // s1
  bool sprintExhausted; // w9
  long double v46; // q0
  bool crouched; // w8
  Cordon_Domain_ProgressionState_o *progression; // x20
  __int64 v50; // x0
  System_ArgumentException_o *v51; // x19
  System_String_o *v52; // x0
  __int64 v53; // x0

  if ( (byte_20773E6 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.MotionReply_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_20773E6 = 1;
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, (const MethodInfo *)seq);
  if ( Player == nullptr )
  {
    v50 = sub_CB6B30(&System.ArgumentException_TypeInfo);
    v51 = (System_ArgumentException_o *)sub_CB6D70(v50);
    v52 = (System_String_o *)sub_CB6B30(&StringLiteral_5937);
    System.ArgumentException$$.ctor_26963736(v51, v52, nullptr);
    v53 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.MotionState());
    sub_CB6C44(v51, v53);
  }
  v12 = Player;
  v13 = Cordon.Domain.Inventory$$Weight(Player->fields.bag, this->fields.Catalog, nullptr);
  v16 = Cordon.Domain.GameWorld$$SprintLimit(this, v12, v14);
  v17 = false;
  if ( v13 <= v16 )
    v18 = 1.0;
  else
    v18 = 0.65f;
  if ( !v12->fields.sprintExhausted && v13 < v16 )
    v17 = Cordon.Domain.GameWorld$$EquippedSprint(this, v12, v15);
  Instance = Cordon.Domain.Inventory$$FindInstance(v12->fields.bag, v12->fields.weapon, nullptr);
  v20 = sub_CB6D70(Cordon.Domain.MotionReply_TypeInfo);
  Cordon.Domain.MotionReply$$.ctor((Cordon_Domain_MotionReply_o *)v20, nullptr);
  if ( v20 != 0 )
  {
    State = this->fields.State;
    *(_QWORD *)(v20 + 16) = seq;
    *(_QWORD *)(v20 + 24) = jumpSeq;
    if ( State != nullptr )
    {
      time = State->fields.time;
      v25 = v12->fields.lastSequence + 1;
      *(_QWORD *)(v20 + 32) = State->fields.tick;
      *(_QWORD *)(v20 + 40) = v25;
      v26 = Cordon.Domain.GameWorld$$get_WireEpoch(this, v22);
      weapon = v12->fields.weapon;
      *(_DWORD *)(v20 + 48) = v12->fields.teleportSerial;
      *(_QWORD *)(v20 + 96) = weapon;
      *(float *)&v26 = time - v26;
      *(_DWORD *)(v20 + 52) = LODWORD(v26);
      sub_CB6AC8(v20 + 96, weapon);
      reloadWeapon = v12->fields.reloadWeapon;
      *(_QWORD *)(v20 + 104) = reloadWeapon;
      sub_CB6AC8(v20 + 104, reloadWeapon);
      v21 = System.String$$op_Equality(v12->fields.reloadWeapon, (System_String_o *)StringLiteral_1, nullptr);
      *(_QWORD *)&v30 = 0;
      if ( v21 )
        goto LABEL_17;
      v31 = this->fields.State;
      if ( v31 != nullptr )
      {
        reloadUntil = v12->fields.reloadUntil;
        v33 = v31->fields.time;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v30);
        *(float *)&v30 = System.Math$$Max_27420684(0.0, reloadUntil - v33, nullptr);
LABEL_17:
        v34 = v17;
        *(_DWORD *)(v20 + 112) = LODWORD(v30);
        if ( Instance != nullptr )
          loaded = Instance->fields.loaded;
        else
          loaded = 0;
        *(_DWORD *)(v20 + 116) = loaded;
        *(Cordon_Domain_Point_o *)(v20 + 84) = v12->fields.position;
        *(float *)(v20 + 56) = Cordon.Domain.GameWorld$$PreviewElevation(
                                 this,
                                 v12->fields.position,
                                 v12->fields.id,
                                 v29);
        v37 = Cordon.Domain.GameWorld$$Jump(this, v12, v36);
        jumpRemaining = v12->fields.jumpRemaining;
        v39 = 1;
        *(float *)(v20 + 60) = v37;
        if ( jumpRemaining <= 0.0 )
        {
          PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
          if ( PreviewPlayerAirborne != nullptr )
            v39 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
                    PreviewPlayerAirborne->fields.method_code,
                    v12,
                    PreviewPlayerAirborne->fields.method);
          else
            v39 = 0;
        }
        v41 = v39 & 1;
        ladderId = v12->fields.ladderId;
        *(_BYTE *)(v20 + 120) = v41;
        IsNullOrEmpty = System.String$$IsNullOrEmpty(ladderId, nullptr);
        stamina = v12->fields.stamina;
        sprintExhausted = v12->fields.sprintExhausted;
        *(float *)(v20 + 64) = v12->fields.health;
        *(float *)(v20 + 68) = stamina;
        *(float *)&v46 = v18 * 1.7f;
        *(_BYTE *)(v20 + 121) = !IsNullOrEmpty;
        crouched = v12->fields.crouched;
        *(_BYTE *)(v20 + 123) = sprintExhausted;
        *(_BYTE *)(v20 + 122) = v34;
        *(_BYTE *)(v20 + 124) = crouched;
        *(float *)(v20 + 72) = v18 * 1.7f;
        if ( v34 != 0 )
        {
          progression = v12->fields.progression;
          if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v46);
          *(float *)&v46 = Cordon.Domain.SkillRules$$Run(progression, nullptr) * 4.2f;
        }
        *(_QWORD *)(v20 + 128) = result;
        *(_DWORD *)(v20 + 76) = LODWORD(v46);
        *(float *)(v20 + 80) = v18 * 0.85f;
        sub_CB6AC8(v20 + 128, result);
        return (Cordon_Domain_MotionReply_o *)v20;
      }
    }
  }
  sub_CB6D80(v21);
}

