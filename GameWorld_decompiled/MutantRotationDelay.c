// Function: MutantRotationDelay
// Signature: private float MutantRotationDelay() { }
// Resolved:  0x0104C118 (via va)
// Source:    RVA 0x104C118, Offset 0x1048118, VA 0x104C118

float Cordon.Domain.GameWorld$$MutantRotationDelay(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_MutantGlobalTuning_o *v3; // x0
  const MethodInfo *v4; // x1
  float rotationMin; // s8
  const MethodInfo *v6; // x1
  float rotationMax; // s9
  const MethodInfo *v8; // x1
  float v9; // s11
  float v10; // s10
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x1
  float v13; // s12
  long double v14; // q0
  float v15; // s13
  float v16; // s1

  if ( (byte_207740D & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207740D = 1;
  }
  v3 = Cordon.Domain.GameWorld$$get_MutantGlobal(this, method);
  if ( v3 != nullptr )
  {
    rotationMin = v3->fields.rotationMin;
    v3 = Cordon.Domain.GameWorld$$get_MutantGlobal(this, v4);
    if ( v3 != nullptr )
    {
      rotationMax = v3->fields.rotationMax;
      v3 = Cordon.Domain.GameWorld$$get_MutantGlobal(this, v6);
      if ( v3 != nullptr )
      {
        v9 = v3->fields.rotationMin;
        v10 = Cordon.Domain.GameWorld$$Random(this, v8);
        v3 = Cordon.Domain.GameWorld$$get_MutantGlobal(this, v11);
        if ( v3 != nullptr )
        {
          v13 = v3->fields.rotationMax;
          v3 = Cordon.Domain.GameWorld$$get_MutantGlobal(this, v12);
          if ( v3 != nullptr )
          {
            v15 = v3->fields.rotationMin;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v14);
            v16 = System.Math$$Min_27420968(rotationMax, v9 + (float)(v10 * (float)(v13 - v15)), nullptr);
            return System.Math$$Max_27420736(rotationMin, v16, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(v3);
}

