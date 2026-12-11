// Function: b__608_1
// Signature: private AdminZoneEventRow <AdminZoneEventSettings>b__608_1(WorldEvent e) { }
// Resolved:  0x010D2E58 (via va)
// Source:    RVA 0x10D2E58, Offset 0x10CEE58, VA 0x10D2E58

Cordon_Domain_AdminZoneEventRow_o *Cordon.Domain.GameWorld$$<AdminZoneEventSettings>b__608_1(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_AdminZoneEventRow_o *v5; // x20
  __int64 v6; // x0
  System_String_o *id; // x1
  System_String_o *kind; // x1
  System_String_o *name; // x1
  const MethodInfo *v10; // x2
  int32_t v11; // w0
  System_String_o *cargoId; // x8
  System_String_o *v13; // x1
  const MethodInfo *v14; // x2
  long double v15; // q0
  bool v16; // w8
  int32_t collectedFinds; // w10
  System_Collections_Generic_List_string__o *finds; // x9
  Cordon_Domain_WorldState_o *State; // x8
  double endsAt; // d8
  double time; // d9
  float v22; // s0

  if ( (byte_20774DA & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminZoneEventRow_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_20774DA = 1;
  }
  v5 = (Cordon_Domain_AdminZoneEventRow_o *)sub_CB6D70(Cordon.Domain.AdminZoneEventRow_TypeInfo);
  Cordon.Domain.AdminZoneEventRow$$.ctor(v5, nullptr);
  if ( e != nullptr && v5 != nullptr )
  {
    id = e->fields.id;
    v5->fields.id = id;
    sub_CB6AC8(&v5->fields, id);
    kind = e->fields.kind;
    v5->fields.kind = kind;
    sub_CB6AC8(&v5->fields.kind, kind);
    name = e->fields.name;
    v5->fields.name = name;
    sub_CB6AC8(&v5->fields.name, name);
    v11 = Cordon.Domain.GameWorld$$ZoneRemainingTargets(this, e, v10);
    cargoId = e->fields.cargoId;
    v13 = (System_String_o *)StringLiteral_1;
    v5->fields.targets = v11;
    v6 = System.String$$op_Inequality(cargoId, v13, nullptr);
    if ( (v6 & 1) != 0 )
    {
      v6 = Cordon.Domain.GameWorld$$ZoneRemainingTargets(this, e, v14);
      v16 = (int)v6 > 0;
    }
    else
    {
      v16 = false;
    }
    collectedFinds = e->fields.collectedFinds;
    finds = e->fields.finds;
    v5->fields.cargoLocked = v16;
    v5->fields.collectedFinds = collectedFinds;
    if ( finds != nullptr )
    {
      State = this->fields.State;
      v5->fields.totalFinds = finds->fields._size;
      if ( State != nullptr )
      {
        endsAt = e->fields.endsAt;
        time = State->fields.time;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v15);
        v22 = System.Math$$Max_27420684(0.0, endsAt - time, nullptr);
        v5->fields.remainingSeconds = v22;
        return v5;
      }
    }
  }
  sub_CB6D80(v6);
}

