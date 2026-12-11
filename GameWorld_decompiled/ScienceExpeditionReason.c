// Function: ScienceExpeditionReason
// Signature: private string ScienceExpeditionReason(Player p) { }
// Resolved:  0x010A82A0 (via va)
// Source:    RVA 0x10A82A0, Offset 0x10A42A0, VA 0x10A82A0

System_String_o *Cordon.Domain.GameWorld$$ScienceExpeditionReason(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3
  const MethodInfo *v6; // x2
  __int64 *v7; // x8
  System_String_o *v8; // x21
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x3
  Cordon_Domain_GameWorld_o *v11; // x0
  const MethodInfo *v12; // x3
  Cordon_Domain_GameWorld_o *v13; // x0
  const MethodInfo *v14; // x3
  Cordon_Domain_Stack_o *v15; // x0
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v17; // x2
  long double v18; // q0
  Cordon_Domain_ScienceState_o *science; // x8
  Cordon_Domain_ScienceExpedition_o *expedition; // x9
  int64_t nextExpeditionUtc; // x8
  __int64 v23; // x20
  System_String_o *v24; // x0
  double v25; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_2077368 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_13230);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_11712);
    sub_CB6B1C(&StringLiteral_14905);
    sub_CB6B1C(&StringLiteral_6743);
    sub_CB6B1C(&StringLiteral_9546);
    sub_CB6B1C(&StringLiteral_14994);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_499);
    sub_CB6B1C(&StringLiteral_9535);
    sub_CB6B1C(&StringLiteral_11364);
    sub_CB6B1C(&StringLiteral_15663);
    byte_2077368 = 1;
  }
  v25 = 0.0;
  if ( Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, (System_String_o *)StringLiteral_9566, v3) )
  {
    v7 = &StringLiteral_11364;
    return (System_String_o *)*v7;
  }
  v8 = Cordon.Domain.GameWorld$$ScienceTerminalReason(this, p, v6);
  v9 = System.String$$op_Inequality(v8, (System_String_o *)StringLiteral_1, nullptr);
  if ( !v9 )
  {
    v11 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceTool(
                                         (Cordon_Domain_GameWorld_o *)v9,
                                         p,
                                         (System_String_o *)StringLiteral_9535,
                                         v10);
    if ( v11 == nullptr
      || (v13 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceTool(
                                               v11,
                                               p,
                                               (System_String_o *)StringLiteral_6743,
                                               v12)) == nullptr
      || (v15 = Cordon.Domain.GameWorld$$ScienceTool(v13, p, (System_String_o *)StringLiteral_9546, v14)) == nullptr )
    {
      v7 = &StringLiteral_13230;
      return (System_String_o *)*v7;
    }
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_29;
    v15 = (Cordon_Domain_Stack_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                     merchantClock->fields.method_code,
                                     merchantClock->fields.method);
    if ( (__int64)v15 <= 0 )
    {
      v7 = &StringLiteral_14846;
      return (System_String_o *)*v7;
    }
    if ( p == nullptr || (science = p->fields.science) == nullptr )
LABEL_29:
      sub_CB6D80(v15);
    expedition = science->fields.expedition;
    if ( expedition != nullptr )
    {
      if ( expedition->fields.surveyed )
      {
        v7 = &StringLiteral_14994;
        return (System_String_o *)*v7;
      }
      if ( expedition->fields.expiresUtc > (__int64)v15 )
      {
        v7 = &StringLiteral_15663;
        return (System_String_o *)*v7;
      }
    }
    nextExpeditionUtc = science->fields.nextExpeditionUtc;
    v23 = nextExpeditionUtc - (_QWORD)v15;
    if ( nextExpeditionUtc <= (__int64)v15 )
    {
      if ( Cordon.Domain.GameWorld$$ScienceBudget(this, (int64_t)v15, v17) > 349 )
        return (System_String_o *)StringLiteral_1;
      v7 = &StringLiteral_11712;
      return (System_String_o *)*v7;
    }
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v18);
    v25 = ceil((double)v23 / 60.0);
    v24 = System.Double$$ToString(v25, (const MethodInfo *)&v25);
    return System.String$$Concat_26013608(
             (System_String_o *)StringLiteral_14905,
             v24,
             (System_String_o *)StringLiteral_499,
             nullptr);
  }
  return v8;
}

