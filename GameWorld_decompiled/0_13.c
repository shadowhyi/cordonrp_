// Function: _0
// Signature: private bool <CampfireRegenerationAvailable>g__Near|1805_0(FactionBase b, ref GameWorld.<>c__DisplayClass1805_0 ) { }
// Resolved:  0x010CAFC8 (via va)
// Source:    RVA 0x10CAFC8, Offset 0x10C6FC8, VA 0x10CAFC8

bool `Cordon.Domain.GameWorld$$<CampfireRegenerationAvailable>g__Near|1805_0`(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionBase_o *b,
        Cordon_Domain_GameWorld___c__DisplayClass1805_0_o *a3,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  Cordon_Domain_BaseDecorationView_o *campfire; // x9
  float *p_z; // x10
  float *v9; // x11
  bool v10; // zf
  Cordon_Domain_Point_o *p_position; // x9
  float v12; // s8
  float x; // s9
  const MethodInfo *v14; // x2
  Cordon_Domain_BaseDecorationView_o *v15; // x8
  float v16; // s10
  const MethodInfo *v17; // x1
  long double v18; // q0
  float v19; // s11
  Cordon_Domain_Point_o v21; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v22; // 0:s2.4,4:s3.4

  v6 = this;
  if ( (byte_207750A & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207750A = 1;
  }
  if ( b != nullptr && a3->fields.p != nullptr )
  {
    campfire = b->fields.campfire;
    p_z = &b->fields.position.fields.z;
    v9 = &campfire->fields.position.fields.z;
    v10 = campfire == nullptr;
    p_position = &campfire->fields.position;
    if ( v10 )
      p_position = &b->fields.position;
    else
      p_z = v9;
    v12 = *p_z;
    x = p_position->fields.x;
    v21.fields.x = p_position->fields.x;
    v21.fields.z = *p_z;
    if ( Cordon.Domain.Point$$Distance(a3->fields.p->fields.position, v21, nullptr) > 5.0 )
      return false;
    v15 = b->fields.campfire;
    v16 = v15 != nullptr
        ? v15->fields.floorHeight
        : Cordon.Domain.GameWorld$$PreviewElevation(v6, b->fields.position, b->fields.id, v14);
    if ( a3->fields.p != nullptr )
    {
      *(float *)&v18 = Cordon.Domain.GameWorld$$PreviewElevation(
                         v6,
                         a3->fields.p->fields.position,
                         a3->fields.p->fields.id,
                         v14);
      v19 = *(float *)&v18;
      this = (Cordon_Domain_GameWorld_o *)System.Math_TypeInfo;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v18);
      if ( vabds_f32(v19, v16) > 0.75 )
        return false;
      if ( a3->fields.p != nullptr )
      {
        v22.fields.x = x;
        v22.fields.z = v12;
        return Cordon.Domain.GameWorld$$Sight(v6, a3->fields.p->fields.position, v22, v17);
      }
    }
  }
  sub_CB6D80(this);
}

