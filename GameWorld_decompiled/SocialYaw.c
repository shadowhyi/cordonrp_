// Function: SocialYaw
// Signature: private static float SocialYaw(Player p) { }
// Resolved:  0x010CE6B0 (via va)
// Source:    RVA 0x10CE6B0, Offset 0x10CA6B0, VA 0x10CE6B0

float Cordon.Domain.GameWorld$$SocialYaw(Cordon_Domain_Player_o *p, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_Player_o *v3; // x19
  float lookX; // s8
  float lookZ; // s9

  v3 = p;
  if ( (byte_2077491 & 1) == 0 )
  {
    p = (Cordon_Domain_Player_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077491 = 1;
  }
  if ( v3 == nullptr )
    sub_CB6D80(p);
  lookX = v3->fields.lookX;
  lookZ = v3->fields.lookZ;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v2);
  return atan2(lookX, lookZ) * 180.0 / 3.141592653589793;
}

