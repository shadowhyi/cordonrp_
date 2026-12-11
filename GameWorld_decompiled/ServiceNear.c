// Function: ServiceNear
// Signature: private bool ServiceNear(Player p, TraderDef t) { }
// Resolved:  0x01009854 (via va)
// Source:    RVA 0x1009854, Offset 0x1005854, VA 0x1009854

bool Cordon.Domain.GameWorld$$ServiceNear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  float v7; // s8
  const MethodInfo *v9; // x2
  long double v10; // q0
  float v11; // s8
  float serviceFloor; // s9
  float v13; // s8
  bool v14; // w0
  float v15; // s0
  const MethodInfo *v16; // x1

  v6 = this;
  if ( (byte_20773E2 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10619);
    byte_20773E2 = 1;
  }
  if ( p == nullptr || t == nullptr )
    sub_CB6D80(this);
  v7 = Cordon.Domain.Point$$Distance(p->fields.position, t->fields.position, nullptr);
  if ( v7 > Cordon.Domain.ActorPresentationRules$$ServiceRange(t->fields.id, nullptr) )
    return false;
  if ( !System.String$$IsNullOrEmpty(t->fields.serviceAppearance, nullptr) )
  {
    *(float *)&v10 = Cordon.Domain.GameWorld$$PreviewElevation(v6, p->fields.position, p->fields.id, v9);
    v11 = *(float *)&v10;
    serviceFloor = t->fields.serviceFloor;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v10);
    v13 = vabds_f32(v11, serviceFloor);
    v14 = System.String$$op_Equality(t->fields.id, (System_String_o *)StringLiteral_10619, nullptr);
    v15 = 1.5;
    if ( v14 )
      v15 = *(float *)"fff?";
    if ( v13 > v15 )
      return false;
  }
  if ( System.String$$op_Inequality(t->fields.id, (System_String_o *)StringLiteral_10619, nullptr) )
    return true;
  return Cordon.Domain.GameWorld$$Sight(v6, p->fields.position, t->fields.position, v16);
}

