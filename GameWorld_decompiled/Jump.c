// Function: Jump
// Signature: private float Jump(Player p) { }
// Resolved:  0x00FB0864 (via va)
// Source:    RVA 0xFB0864, Offset 0xFAC864, VA 0xFB0864

float Cordon.Domain.GameWorld$$Jump(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  float jumpRemaining; // s8

  v5 = this;
  if ( (byte_20773EA & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_20773EA = 1;
  }
  *(_QWORD *)&v3 = 0;
  if ( v5->fields.PreviewPlayerPhysics == nullptr )
  {
    if ( p == nullptr )
      sub_CB6D80(this);
    jumpRemaining = p->fields.jumpRemaining;
    if ( jumpRemaining > 0.0 )
    {
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v3);
      *(float *)&v3 = sin((float)((float)(0.7f - jumpRemaining) / 0.7f) * 3.141592653589793);
      *(float *)&v3 = *(float *)&v3 * 0.65f;
    }
  }
  return *(float *)&v3;
}

