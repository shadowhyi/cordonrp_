// Function: EventStartsIn
// Signature: private float EventStartsIn(WorldEvent e) { }
// Resolved:  0x010543D0 (via va)
// Source:    RVA 0x10543D0, Offset 0x10503D0, VA 0x10543D0

float Cordon.Domain.GameWorld$$EventStartsIn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  long double v6; // q0
  double v7; // d8
  Cordon_Domain_WorldState_o *State; // x8

  v4 = this;
  if ( (byte_2077065 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7731);
    byte_2077065 = 1;
  }
  if ( e != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          e->fields.kind,
                                          (System_String_o *)StringLiteral_7731,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      *(double *)&v6 = Cordon.Domain.GameWorld$$EmissionStartsIn(v4, e, v5);
      v7 = *(double *)&v6;
      goto LABEL_8;
    }
    State = v4->fields.State;
    if ( State != nullptr )
    {
      *(double *)&v6 = e->fields.startsAt;
      v7 = *(double *)&v6 - State->fields.time;
LABEL_8:
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v6);
      return System.Math$$Max_27420684(0.0, v7, nullptr);
    }
  }
  sub_CB6D80(this);
}

