// Function: ResearchFinishReason
// Signature: private string ResearchFinishReason(Player p, TradeResearchOrder o) { }
// Resolved:  0x010881B4 (via va)
// Source:    RVA 0x10881B4, Offset 0x10841B4, VA 0x10881B4

System_String_o *Cordon.Domain.GameWorld$$ResearchFinishReason(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TradeResearchOrder_o *o,
        const MethodInfo *method)
{
  System_String_o *v7; // x22
  _BOOL8 v8; // x0
  const MethodInfo *v9; // x3
  Cordon_Domain_GameWorld_o *v10; // x0
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x2
  Cordon_Domain_Player_o *Player; // x22
  _BOOL4 experiment; // w24
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x3
  _BOOL8 v18; // x0
  const MethodInfo *v19; // x2
  const MethodInfo *v20; // x2
  float v21; // s0
  float v22; // s8
  long double v23; // q0
  float v24; // s9
  System_Func_Player__bool__o *ContactPresence; // x8
  int v26; // w8
  __int64 *v27; // x8

  if ( (byte_207720A & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_9534);
    sub_CB6B1C(&StringLiteral_13233);
    sub_CB6B1C(&StringLiteral_6795);
    sub_CB6B1C(&StringLiteral_11960);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13508);
    sub_CB6B1C(&StringLiteral_12068);
    byte_207720A = 1;
  }
  v7 = Cordon.Domain.GameWorld$$ScienceTerminalReason(this, p, (const MethodInfo *)o);
  v8 = System.String$$op_Inequality(v7, (System_String_o *)StringLiteral_1, nullptr);
  if ( !v8 )
  {
    v10 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceTool(
                                         (Cordon_Domain_GameWorld_o *)v8,
                                         p,
                                         (System_String_o *)StringLiteral_9534,
                                         v9);
    if ( v10 != nullptr
      && Cordon.Domain.GameWorld$$ScienceTool(v10, p, (System_String_o *)StringLiteral_6795, v11) != nullptr )
    {
      if ( o != nullptr && Cordon.Domain.GameWorld$$ValidResearchOrder(this, o, v12) )
      {
        Player = Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.buyer, v13);
        experiment = o->fields.experiment;
        if ( !Cordon.Domain.GameWorld$$TradePartner(this, p, Player, v16) )
          goto LABEL_24;
        v18 = Cordon.Domain.GameWorld$$MerchantNear(this, p, Player, 5.0, v17);
        if ( !v18 )
          goto LABEL_24;
        if ( p == nullptr
          || (v21 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v19),
              Player == nullptr) )
        {
          sub_CB6D80(v18);
        }
        v22 = v21;
        *(float *)&v23 = Cordon.Domain.GameWorld$$PreviewElevation(
                           this,
                           Player->fields.position,
                           Player->fields.id,
                           v20);
        v24 = *(float *)&v23;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v23);
        if ( vabds_f32(v22, v24) < 0.6f
          && ((ContactPresence = this->fields.ContactPresence) == nullptr
           || (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))ContactPresence->fields.invoke_impl)(
                 ContactPresence->fields.method_code,
                 Player,
                 ContactPresence->fields.method)
             & 1) != 0) )
        {
          if ( experiment )
            v26 = 10000150;
          else
            v26 = 10000060;
          if ( p->fields.money <= v26 - o->fields.price + o->fields.surcharge )
            return (System_String_o *)StringLiteral_1;
          v27 = &StringLiteral_13508;
        }
        else
        {
LABEL_24:
          v27 = &StringLiteral_11960;
        }
      }
      else
      {
        v27 = &StringLiteral_12068;
      }
    }
    else
    {
      v27 = &StringLiteral_13233;
    }
    return (System_String_o *)*v27;
  }
  return v7;
}

