// Function: EndMerchantJob
// Signature: private void EndMerchantJob(MerchantJob job, bool success, string reason) { }
// Resolved:  0x01082BDC (via va)
// Source:    RVA 0x1082BDC, Offset 0x107EBDC, VA 0x1082BDC

void Cordon.Domain.GameWorld$$EndMerchantJob(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MerchantJob_o *job,
        bool success,
        System_String_o *reason,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x20
  const MethodInfo *v9; // x2
  __int64 *v10; // x8
  System_String_o *v11; // x1
  const MethodInfo *v12; // x2
  Cordon_Domain_Player_o *Player; // x23
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x4
  Cordon_Domain_Player_o *v17; // x22
  long double v18; // q0
  const MethodInfo *v19; // x4
  const MethodInfo *v20; // x5
  const MethodInfo *v21; // x4
  __int64 *v22; // x8
  const MethodInfo *v23; // x4
  long double v24; // q0
  int32_t reward; // w21
  int32_t v26; // w0
  int32_t v27; // w21
  System_String_o *v28; // x0
  const MethodInfo *v29; // x5
  int32_t v30; // w0
  int32_t v31; // w21
  System_String_o *v32; // x0
  const MethodInfo *v33; // x5

  v8 = this;
  if ( (byte_20771D3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7387);
    sub_CB6B1C(&StringLiteral_13690);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_7162);
    sub_CB6B1C(&StringLiteral_7348);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_7163);
    sub_CB6B1C(&StringLiteral_10842);
    sub_CB6B1C(&StringLiteral_7148);
    sub_CB6B1C(&StringLiteral_7178);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9128);
    byte_20771D3 = 1;
  }
  if ( job == nullptr )
    goto LABEL_35;
  if ( !System.String$$op_Inequality(job->fields.status, (System_String_o *)StringLiteral_6588, nullptr)
    || !System.String$$op_Inequality(job->fields.status, (System_String_o *)StringLiteral_9032, nullptr) )
  {
    Cordon.Domain.GameWorld$$UnlockCargo(v8, job, v9);
    if ( success )
      v10 = &StringLiteral_9128;
    else
      v10 = &StringLiteral_9347;
    v11 = (System_String_o *)*v10;
    job->fields.status = (System_String_o *)*v10;
    sub_CB6AC8(&job->fields.status, v11);
    Player = Cordon.Domain.GameWorld$$FindPlayer(v8, job->fields.employer, v12);
    v17 = Cordon.Domain.GameWorld$$FindPlayer(v8, job->fields.worker, v14);
    if ( Player != nullptr )
    {
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v18);
      Cordon.Domain.GameWorld$$Log(Player, reason, v15);
    }
    if ( v17 == nullptr )
      goto LABEL_26;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v18);
    Cordon.Domain.GameWorld$$Log(v17, reason, v15);
    if ( !success )
      goto LABEL_34;
    if ( job->fields.scienceEscort )
      Cordon.Domain.GameWorld$$ChangeReputation(v8, v17, 5, (System_String_o *)StringLiteral_13690, true, v20);
    Cordon.Domain.GameWorld$$AwardFactionSpecialization(v8, v17, (System_String_o *)StringLiteral_7348, 40, v19);
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          job->fields.kind,
                                          (System_String_o *)StringLiteral_7387,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      v22 = &StringLiteral_7148;
    }
    else if ( job->fields.scienceEscort )
    {
      v22 = &StringLiteral_7178;
    }
    else
    {
      v22 = &StringLiteral_7162;
    }
    if ( v8 != nullptr )
    {
      Cordon.Domain.GameWorld$$CreditCareerService(v8, v17, (System_String_o *)*v22, job->fields.employer, v21);
LABEL_26:
      if ( Player != nullptr && success && Player != v17 )
      {
        Cordon.Domain.GameWorld$$AwardFactionSpecialization(v8, Player, (System_String_o *)StringLiteral_7348, 15, v16);
        if ( System.String$$op_Equality(job->fields.kind, (System_String_o *)StringLiteral_7387, nullptr) )
          Cordon.Domain.GameWorld$$CreditCareerService(
            v8,
            Player,
            (System_String_o *)StringLiteral_7163,
            job->fields.worker,
            v23);
        reward = job->fields.reward;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v24);
        v26 = System.Math$$Min_27420944(100, reward / 250, nullptr);
        v27 = System.Math$$Max_27420712(25, v26, nullptr);
        v28 = System.String$$Concat_26013608(
                job->fields.worker,
                (System_String_o *)StringLiteral_10842,
                job->fields.kind,
                nullptr);
        Cordon.Domain.GameWorld$$ProfessionalXp(v8, Player, v27, (System_String_o *)StringLiteral_7348, v28, v29);
        v30 = System.Math$$Min_27420944(100, job->fields.reward / 250, nullptr);
        v31 = System.Math$$Max_27420712(25, v30, nullptr);
        v32 = System.String$$Concat_26013608(
                job->fields.employer,
                (System_String_o *)StringLiteral_10842,
                job->fields.kind,
                nullptr);
        Cordon.Domain.GameWorld$$ProfessionalXp(v8, v17, v31, (System_String_o *)StringLiteral_7348, v32, v33);
      }
LABEL_34:
      Cordon.Domain.GameWorld$$SettleMerchantJob(v8, job, v15);
      return;
    }
LABEL_35:
    sub_CB6D80(this);
  }
}

