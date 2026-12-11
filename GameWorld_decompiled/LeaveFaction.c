// Function: LeaveFaction
// Signature: private Result LeaveFaction(Player p) { }
// Resolved:  0x00FFB5EC (via va)
// Source:    RVA 0xFFB5EC, Offset 0xFF75EC, VA 0xFFB5EC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$LeaveFaction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  const MethodInfo *v5; // x1
  __int64 *v6; // x8
  __int64 *v7; // x9
  Cordon_Domain_Result_o *result; // x0
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  System_String_o *v11; // x0
  System_String_o *v12; // x1
  const MethodInfo *v13; // x3
  bool v14; // w21
  const MethodInfo *v15; // x1
  const MethodInfo *v16; // x3
  __int64 *v17; // x8
  const MethodInfo *v18; // x2
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v20; // x1
  const MethodInfo *v21; // x1
  bool v22; // w0
  System_String_o **v23; // x8
  System_String_o **v24; // x8

  v4 = this;
  if ( (byte_20772C5 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8567);
    sub_CB6B1C(&StringLiteral_11371);
    sub_CB6B1C(&StringLiteral_11390);
    sub_CB6B1C(&StringLiteral_8995);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_11392);
    sub_CB6B1C(&StringLiteral_14100);
    sub_CB6B1C(&StringLiteral_14958);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11557);
    byte_20772C5 = 1;
  }
  if ( Cordon.Domain.GameWorld$$Novice(this, p, method) )
    goto LABEL_4;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v4, v5);
  if ( ((unsigned __int8)result & 1) == 0 )
  {
    if ( p == nullptr )
      goto LABEL_27;
    if ( System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_8628, nullptr) )
    {
LABEL_4:
      v6 = &StringLiteral_7858;
      v7 = &StringLiteral_11392;
LABEL_10:
      v11 = (System_String_o *)*v6;
      v12 = (System_String_o *)*v7;
      return Cordon.Domain.Result$$Fail(v11, v12, nullptr);
    }
  }
  if ( Cordon.Domain.GameWorld$$Leader(v4, p, v9) )
  {
    v6 = &StringLiteral_8567;
    v7 = &StringLiteral_14958;
    goto LABEL_10;
  }
  result = Cordon.Domain.GameWorld$$FactionChangeCooldown(v4, p, v10);
  if ( result == nullptr )
    goto LABEL_27;
  if ( !result->fields.ok )
    return result;
  v14 = Cordon.Domain.GameWorld$$FactionChangeSite(v4, p, (System_String_o *)StringLiteral_1, v13);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v4, v15);
  if ( !v14 )
  {
    v24 = (System_String_o **)&StringLiteral_14100;
    if ( ((unsigned __int8)result & 1) == 0 )
      v24 = (System_String_o **)&StringLiteral_11557;
    v11 = (System_String_o *)StringLiteral_9310;
    v12 = *v24;
    return Cordon.Domain.Result$$Fail(v11, v12, nullptr);
  }
  if ( v4 == nullptr )
    goto LABEL_27;
  v17 = &StringLiteral_8995;
  if ( ((unsigned __int8)result & 1) == 0 )
    v17 = &StringLiteral_8628;
  Cordon.Domain.GameWorld$$ChangeFactionStructure(v4, p, (System_String_o *)*v17, v16);
  State = v4->fields.State;
  if ( State == nullptr || p == nullptr )
LABEL_27:
    sub_CB6D80(result);
  p->fields.factionChangedAt = State->fields.time;
  Cordon.Domain.GameWorld$$NormalizeAppearance(v4, p, v18);
  Cordon.Domain.GameWorld$$PruneRecruitment(v4, v20);
  v22 = Cordon.Domain.GameWorld$$get_TieredEcology(v4, v21);
  v23 = (System_String_o **)&StringLiteral_11371;
  if ( !v22 )
    v23 = (System_String_o **)&StringLiteral_11390;
  return Cordon.Domain.Result$$Good(*v23, nullptr);
}

