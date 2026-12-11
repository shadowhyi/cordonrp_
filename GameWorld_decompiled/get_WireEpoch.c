// Function: get_WireEpoch
// Signature: private double get_WireEpoch() { }
// Resolved:  0x00FCB640 (via va)
// Source:    RVA 0xFCB640, Offset 0xFC7640, VA 0xFCB640

double Cordon.Domain.GameWorld$$get_WireEpoch(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d8

  v3 = this;
  if ( (byte_2076FD1 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2076FD1 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  time = State->fields.time;
  *(_QWORD *)&v2 = 0;
  if ( time >= 65536.0 )
  {
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v2);
    *(double *)&v2 = floor(time * 0.0000152587890625) * 65536.0 + -4096.0;
  }
  return *(double *)&v2;
}

