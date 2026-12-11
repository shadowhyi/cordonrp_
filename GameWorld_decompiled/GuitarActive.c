// Function: GuitarActive
// Signature: private bool GuitarActive(GameWorld.CampPose p) { }
// Resolved:  0x010C310C (via va)
// Source:    RVA 0x10C310C, Offset 0x10BF10C, VA 0x10C310C

bool Cordon.Domain.GameWorld$$GuitarActive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_GameWorld_CampPose_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  System_String_o *pose; // x19
  int64_t start; // [xsp+8h] [xbp-28h] BYREF
  int32_t track; // [xsp+1Ch] [xbp-14h] BYREF

  if ( (byte_207748D & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.GuitarRules_TypeInfo);
    byte_207748D = 1;
  }
  track = 0;
  start = 0;
  if ( p == nullptr )
    sub_CB6D80(this);
  pose = p->fields.pose;
  if ( *(&Cordon.Domain.GuitarRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  return Cordon.Domain.GuitarRules$$Parse(pose, &track, &start, nullptr);
}

