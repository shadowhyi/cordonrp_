// Function: MilitaryNearSite
// Signature: private bool MilitaryNearSite(Player p, BaseDecorationView site, float range) { }
// Resolved:  0x010A0EA4 (via va)
// Source:    RVA 0x10A0EA4, Offset 0x109CEA4, VA 0x10A0EA4

bool Cordon.Domain.GameWorld$$MilitaryNearSite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_BaseDecorationView_o *site,
        float range,
        const MethodInfo *method)
{
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  long double v12; // q0
  float v13; // s8
  float floorHeight; // s9

  if ( (byte_20772ED & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20772ED = 1;
  }
  if ( site == nullptr )
    return false;
  v9 = Cordon.Domain.GameWorld$$MilitaryGround(this, p, (const MethodInfo *)site);
  if ( !v9 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v9);
  if ( Cordon.Domain.Point$$Distance(p->fields.position, site->fields.position, nullptr) > range )
    return false;
  *(float *)&v12 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v10);
  v13 = *(float *)&v12;
  floorHeight = site->fields.floorHeight;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v12);
  return vabds_f32(v13, floorHeight) < 0.8f;
}

