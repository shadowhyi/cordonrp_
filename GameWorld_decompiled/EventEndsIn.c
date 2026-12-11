// Function: EventEndsIn
// Signature: private float EventEndsIn(WorldEvent e) { }
// Resolved:  0x01054498 (via va)
// Source:    RVA 0x1054498, Offset 0x1050498, VA 0x1054498

float Cordon.Domain.GameWorld$$EventEndsIn(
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
  if ( (byte_2077066 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7731);
    byte_2077066 = 1;
  }
  if ( e != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          e->fields.kind,
                                          (System_String_o *)StringLiteral_7731,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      *(double *)&v6 = Cordon.Domain.GameWorld$$EmissionEndsIn(v4, e, v5);
      v7 = *(double *)&v6;
      goto LABEL_8;
    }
    State = v4->fields.State;
    if ( State != nullptr )
    {
      *(double *)&v6 = e->fields.endsAt;
      v7 = *(double *)&v6 - State->fields.time;
LABEL_8:
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v6);
      return System.Math$$Max_27420684(0.0, v7, nullptr);
    }
  }
  sub_CB6D80(this);
}

