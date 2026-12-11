// Function: QuestGiverAvailable
// Signature: private bool QuestGiverAvailable(Player p, TraderDef t) { }
// Resolved:  0x01098D98 (via va)
// Source:    RVA 0x1098D98, Offset 0x1094D98, VA 0x1098D98

bool Cordon.Domain.GameWorld$$QuestGiverAvailable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x2
  __int64 v12; // x0
  long double v13; // q0
  float v14; // s8
  float serviceFloor; // s9
  char v16; // w8
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8

  if ( (byte_2077316 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077316 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$PublicQuestGiver(this, t, (const MethodInfo *)t);
  if ( !v7 )
    return Cordon.Domain.GameWorld$$TraderAvailable(this, p, t, v9);
  if ( p == nullptr
    || !Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v7, p, v8)
    || p->fields.health <= 0.0
    || !Cordon.Domain.GameWorld$$ServiceNear(this, p, t, v10) )
  {
    goto LABEL_14;
  }
  *(float *)&v13 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v11);
  if ( t == nullptr )
    sub_CB6D80(v12);
  v14 = *(float *)&v13;
  serviceFloor = t->fields.serviceFloor;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  if ( vabds_f32(v14, serviceFloor) <= 1.5
    && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr)
    && p->fields.jumpRemaining <= 0.02f )
  {
    PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
    if ( PreviewPlayerAirborne != nullptr )
      v16 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
              PreviewPlayerAirborne->fields.method_code,
              p,
              PreviewPlayerAirborne->fields.method)
          ^ 1;
    else
      v16 = 1;
  }
  else
  {
LABEL_14:
    v16 = 0;
  }
  return v16 & 1;
}

