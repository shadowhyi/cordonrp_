// Function: TechnicianSiteConflict
// Signature: private bool TechnicianSiteConflict(FactionBase b, Point at, float y, float range) { }
// Resolved:  0x010C4A20 (via va)
// Source:    RVA 0x10C4A20, Offset 0x10C0A20, VA 0x10C4A20

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$TechnicianSiteConflict(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionBase_o *b,
        Cordon_Domain_Point_o at,
        float y,
        float range,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  Cordon_Domain_BaseDecorationView_o *technicianSite; // x8
  float floorHeight; // s12
  Cordon_Domain_BaseDecorationView_o *v13; // x8
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_2077430 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077430 = 1;
  }
  if ( b == nullptr )
    goto LABEL_11;
  technicianSite = b->fields.technicianSite;
  if ( technicianSite != nullptr )
  {
    floorHeight = technicianSite->fields.floorHeight;
    this = (Cordon_Domain_GameWorld_o *)System.Math_TypeInfo;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(*(long double *)&at.fields.x);
    if ( vabds_f32(floorHeight, y) < 1.8f )
    {
      v13 = b->fields.technicianSite;
      if ( v13 != nullptr )
      {
        a.fields.x = x;
        a.fields.z = z;
        return Cordon.Domain.Point$$Distance(a, v13->fields.position, nullptr) < range;
      }
LABEL_11:
      sub_CB6D80(this);
    }
  }
  return false;
}

