// Function: SettleMerchantJob
// Signature: private void SettleMerchantJob(MerchantJob job) { }
// Resolved:  0x01083250 (via va)
// Source:    RVA 0x1083250, Offset 0x107F250, VA 0x1083250

void Cordon.Domain.GameWorld$$SettleMerchantJob(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MerchantJob_o *job,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  __int64 v6; // x8
  Cordon_Domain_Player_o *Player; // x0
  int32_t money; // w9
  int32_t reward; // w8
  Cordon_Domain_Player_o *v10; // x21
  System_String_o *status; // x0
  System_String_o *v12; // x1
  bool v13; // zf
  System_String_o **v14; // x8
  System_String_o *v15; // x23
  System_String_o *v16; // x0
  const MethodInfo *v17; // x2
  System_String_o *v18; // x22
  long double v19; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8

  v4 = this;
  if ( (byte_20771D4 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.Remove());
    sub_CB6B1C(&StringLiteral_11273);
    sub_CB6B1C(&StringLiteral_13435);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_626);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9128);
    byte_20771D4 = 1;
  }
  if ( job == nullptr )
    goto LABEL_21;
  if ( System.String$$op_Inequality(job->fields.status, (System_String_o *)StringLiteral_9128, nullptr)
    && System.String$$op_Inequality(job->fields.status, (System_String_o *)StringLiteral_9347, nullptr) )
  {
    return;
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        job->fields.status,
                                        (System_String_o *)StringLiteral_9128,
                                        nullptr);
  if ( v4 == nullptr )
LABEL_21:
    sub_CB6D80(this);
  v6 = 24;
  if ( ((unsigned __int8)this & 1) != 0 )
    v6 = 32;
  Player = Cordon.Domain.GameWorld$$FindPlayer(v4, *(System_String_o **)((char *)&job->klass + v6), v5);
  if ( Player != nullptr )
  {
    money = Player->fields.money;
    reward = job->fields.reward;
    v10 = Player;
    if ( money <= 10000000 - reward )
    {
      status = job->fields.status;
      v12 = (System_String_o *)StringLiteral_9128;
      v10->fields.money = reward + money;
      v13 = !System.String$$op_Equality(status, v12, nullptr);
      v14 = (System_String_o **)&StringLiteral_13435;
      if ( v13 )
        v14 = (System_String_o **)&StringLiteral_11273;
      v15 = *v14;
      v16 = System.Int32$$ToString((int)job + 88, nullptr);
      v18 = System.String$$Concat_26013608(v15, v16, (System_String_o *)StringLiteral_626, nullptr);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v19);
      Cordon.Domain.GameWorld$$Log(v10, v18, v17);
      State = v4->fields.State;
      if ( State != nullptr )
      {
        merchantEconomy = State->fields.merchantEconomy;
        if ( merchantEconomy != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)merchantEconomy->fields.jobs;
          if ( this != nullptr )
          {
            System.Collections.Generic.List<object>$$Remove(
              (System_Collections_Generic_List_object__o *)this,
              (Il2CppObject *)job,
              (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<MerchantJob>.Remove());
            return;
          }
        }
      }
      goto LABEL_21;
    }
  }
}

