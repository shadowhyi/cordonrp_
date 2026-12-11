// Function: QuestPlayerNear
// Signature: private bool QuestPlayerNear(Player p, Player q) { }
// Resolved:  0x010978A0 (via va)
// Source:    RVA 0x10978A0, Offset 0x10938A0, VA 0x10978A0

bool Cordon.Domain.GameWorld$$QuestPlayerNear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Player_o *q,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x3
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  float v12; // s0
  float v13; // s8
  long double v14; // q0
  float v15; // s9

  if ( (byte_20772A1 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20772A1 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$QuestPeace(this, p, (const MethodInfo *)q) )
    return false;
  if ( !Cordon.Domain.GameWorld$$QuestPeace(this, q, v7) )
    return false;
  v9 = Cordon.Domain.GameWorld$$MerchantNear(this, p, q, 5.0, v8);
  if ( !v9 )
    return false;
  if ( p == nullptr
    || (v12 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v10), q == nullptr) )
  {
    sub_CB6D80(v9);
  }
  v13 = v12;
  *(float *)&v14 = Cordon.Domain.GameWorld$$PreviewElevation(this, q->fields.position, q->fields.id, v11);
  v15 = *(float *)&v14;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  return vabds_f32(v13, v15) <= 1.5;
}

