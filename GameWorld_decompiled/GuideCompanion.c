// Function: GuideCompanion
// Signature: private bool GuideCompanion(Player p, Player other) { }
// Resolved:  0x0108E4F0 (via va)
// Source:    RVA 0x108E4F0, Offset 0x108A4F0, VA 0x108E4F0

bool Cordon.Domain.GameWorld$$GuideCompanion(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Player_o *other,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  const MethodInfo *v7; // x2
  __int64 v8; // x0
  const MethodInfo *v9; // x3
  System_Func_Player__bool__o *ContactPresence; // x8
  System_String_o *v11; // x0
  const MethodInfo *v12; // x2
  float v13; // s8
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x1
  long double v16; // q0
  float v17; // s9

  v6 = this;
  if ( (byte_2077249 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10412);
    byte_2077249 = 1;
  }
  if ( other == nullptr )
    return false;
  if ( other == p )
    return false;
  if ( !Cordon.Domain.GameWorld$$IsMerchantHuman(this, other, (const MethodInfo *)other) )
    return false;
  v8 = Cordon.Domain.GameWorld$$QuestPeace(v6, other, v7);
  if ( (v8 & 1) == 0 )
    return false;
  ContactPresence = v6->fields.ContactPresence;
  if ( ContactPresence != nullptr )
  {
    v8 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))ContactPresence->fields.invoke_impl)(
           ContactPresence->fields.method_code,
           other,
           ContactPresence->fields.method);
    if ( (v8 & 1) == 0 )
      return false;
  }
  if ( p == nullptr )
    sub_CB6D80(v8);
  v11 = Cordon.Domain.GameWorld$$Relation(v6, p->fields.faction, other->fields.faction, v9);
  if ( !System.String$$op_Inequality(v11, (System_String_o *)StringLiteral_10412, nullptr)
    || Cordon.Domain.Point$$Distance(p->fields.position, other->fields.position, nullptr) > 8.0 )
  {
    return false;
  }
  v13 = Cordon.Domain.GameWorld$$PreviewElevation(v6, p->fields.position, p->fields.id, v12);
  *(float *)&v16 = Cordon.Domain.GameWorld$$PreviewElevation(v6, other->fields.position, other->fields.id, v14);
  v17 = *(float *)&v16;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v16);
  return vabds_f32(v13, v17) <= 1.5
      && Cordon.Domain.GameWorld$$Sight(v6, p->fields.position, other->fields.position, v15);
}

