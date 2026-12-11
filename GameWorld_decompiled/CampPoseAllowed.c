// Function: CampPoseAllowed
// Signature: private bool CampPoseAllowed(Player p, FactionBase b) { }
// Resolved:  0x010C3548 (via va)
// Source:    RVA 0x10C3548, Offset 0x10BF548, VA 0x10C3548

bool Cordon.Domain.GameWorld$$CampPoseAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  System_String_o *v10; // x0
  const MethodInfo *v11; // x2
  bool v12; // w0
  Cordon_Domain_BaseDecorationView_o *campfire; // x8
  float x; // s8
  float z; // s9
  float floorHeight; // s10
  const MethodInfo *v18; // x2
  float v19; // s0
  const MethodInfo *v20; // x1
  long double v21; // q0
  float v22; // s11
  System_String_o *kind; // [xsp+28h] [xbp-28h] BYREF
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v25; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v26; // 0:s2.4,4:s3.4

  if ( (byte_2077456 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077456 = 1;
  }
  kind = nullptr;
  if ( b == nullptr )
    return false;
  v7 = Cordon.Domain.GameWorld$$Present(this, p, (const MethodInfo *)b);
  if ( !v7 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v7);
  if ( p->fields.health <= 0.0
    || !p->fields.weaponHolstered
    && System.String$$op_Inequality(p->fields.weapon, (System_String_o *)StringLiteral_1, nullptr) )
  {
    return false;
  }
  if ( p->fields.aiming
    || p->fields.crouched
    || p->fields.jumpRemaining > 0.02f
    || !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr)
    || (PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) != nullptr
    && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
          PreviewPlayerAirborne->fields.method_code,
          p,
          PreviewPlayerAirborne->fields.method)
      & 1) != 0 )
  {
    return false;
  }
  v10 = Cordon.Domain.GameWorld$$HeldPresentation(this, p, &kind, v8);
  if ( System.String$$op_Inequality(v10, (System_String_o *)StringLiteral_1, nullptr) )
    return false;
  campfire = b->fields.campfire;
  if ( campfire != nullptr )
  {
    x = campfire->fields.position.fields.x;
    z = campfire->fields.position.fields.z;
    floorHeight = campfire->fields.floorHeight;
  }
  else
  {
    x = b->fields.position.fields.x;
    z = b->fields.position.fields.z;
    point.fields.x = x;
    point.fields.z = z;
    floorHeight = Cordon.Domain.GameWorld$$PreviewElevation(this, point, b->fields.id, v11);
  }
  v25.fields.x = x;
  v25.fields.z = z;
  v19 = Cordon.Domain.Point$$Distance(p->fields.position, v25, nullptr);
  v12 = false;
  if ( v19 >= 1.8f && v19 <= 5.0 )
  {
    *(float *)&v21 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v18);
    v22 = *(float *)&v21;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v21);
    if ( vabds_f32(v22, floorHeight) < 0.35f )
    {
      v26.fields.x = x;
      v26.fields.z = z;
      return Cordon.Domain.GameWorld$$Sight(this, p->fields.position, v26, v20);
    }
    return false;
  }
  return v12;
}

