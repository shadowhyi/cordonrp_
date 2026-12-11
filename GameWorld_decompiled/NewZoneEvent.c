// Function: NewZoneEvent
// Signature: private WorldEvent NewZoneEvent(string kind, Point at, float duration) { }
// Resolved:  0x01061374 (via va)
// Source:    RVA 0x1061374, Offset 0x105D374, VA 0x1061374

Cordon_Domain_WorldEvent_o *Cordon.Domain.GameWorld$$NewZoneEvent(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *kind,
        Cordon_Domain_Point_o at,
        float duration,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  __int64 v10; // x20
  const MethodInfo *v11; // x1
  System_String_o *Id; // x0
  long double v13; // q0
  System_String_o *v14; // x0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d1

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770E1 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.WorldEvent_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ZoneEventRules_TypeInfo);
    byte_20770E1 = 1;
  }
  v10 = sub_CB6D70(Cordon.Domain.WorldEvent_TypeInfo);
  Cordon.Domain.WorldEvent$$.ctor((Cordon_Domain_WorldEvent_o *)v10, nullptr);
  Id = Cordon.Domain.GameWorld$$NextId(this, v11);
  if ( v10 != 0 )
  {
    *(_QWORD *)(v10 + 16) = Id;
    sub_CB6AC8(v10 + 16, Id);
    *(_QWORD *)(v10 + 24) = kind;
    *(__n128 *)&v13 = sub_CB6AC8(v10 + 24, kind);
    if ( *(&Cordon.Domain.ZoneEventRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v13);
    v14 = Cordon.Domain.ZoneEventRules$$Name(kind, nullptr);
    *(_QWORD *)(v10 + 32) = v14;
    sub_CB6AC8(v10 + 32, v14);
    *(float *)(v10 + 48) = x;
    *(float *)(v10 + 52) = z;
    State = this->fields.State;
    if ( State != nullptr )
    {
      time = State->fields.time;
      *(double *)(v10 + 56) = time;
      *(double *)(v10 + 64) = time + duration;
      return (Cordon_Domain_WorldEvent_o *)v10;
    }
  }
  sub_CB6D80(Id);
}

