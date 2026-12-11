// Function: CancelMerchantJob
// Signature: private Result CancelMerchantJob(Player p, string id) { }
// Resolved:  0x00FEA0D0 (via va)
// Source:    RVA 0xFEA0D0, Offset 0xFE60D0, VA 0xFEA0D0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelMerchantJob(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass962_0_o *v7; // x22
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_List_object__o *jobs; // x21
  System_Predicate_T__o *v12; // x23
  Il2CppObject *v13; // x0
  Cordon_Domain_MerchantJob_o *v14; // x21
  __int64 *v15; // x8
  __int64 *v16; // x9
  const MethodInfo *v17; // x4

  if ( (byte_20771D5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.Find());
    sub_CB6B1C(&System.Predicate<MerchantJob>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass962_0.<CancelMerchantJob>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass962_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_12389);
    sub_CB6B1C(&StringLiteral_12390);
    sub_CB6B1C(&StringLiteral_7348);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_12387);
    sub_CB6B1C(&StringLiteral_10923);
    byte_20771D5 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass962_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass962_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass962_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.id = id;
    sub_CB6AC8(&v7->fields, id);
    State = this->fields.State;
    if ( State != nullptr )
    {
      merchantEconomy = State->fields.merchantEconomy;
      if ( merchantEconomy != nullptr )
      {
        jobs = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.jobs;
        v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MerchantJob>_TypeInfo);
        v8 = System.Predicate<object>$$.ctor(
               v12,
               v7,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass962_0.<CancelMerchantJob>b__0()`,
               0);
        if ( jobs != nullptr )
        {
          v13 = System.Collections.Generic.List<object>$$Find(
                  jobs,
                  v12,
                  (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MerchantJob>.Find());
          if ( v13 == nullptr
            || (v14 = (Cordon_Domain_MerchantJob_o *)v13,
                ((v8 = System.String$$op_Inequality(
                         (System_String_o *)v13[3].monitor,
                         (System_String_o *)StringLiteral_9032,
                         nullptr))
               & 1) != 0)
            && ((v8 = System.String$$op_Inequality(v14->fields.status, (System_String_o *)StringLiteral_6588, nullptr))
              & 1) != 0 )
          {
            v15 = &StringLiteral_7348;
            v16 = &StringLiteral_12387;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
          }
          if ( p != nullptr )
          {
            if ( System.String$$op_Inequality(p->fields.id, v14->fields.worker, nullptr)
              && (System.String$$op_Inequality(p->fields.id, v14->fields.employer, nullptr)
               || System.String$$op_Inequality(v14->fields.status, (System_String_o *)StringLiteral_9032, nullptr)) )
            {
              v15 = &StringLiteral_6868;
              v16 = &StringLiteral_10923;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
            }
            Cordon.Domain.GameWorld$$EndMerchantJob(this, v14, false, (System_String_o *)StringLiteral_12390, v17);
            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12389, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(v8);
}

