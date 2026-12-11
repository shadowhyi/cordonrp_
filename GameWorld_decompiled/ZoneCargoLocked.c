// Function: ZoneCargoLocked
// Signature: private bool ZoneCargoLocked(Container c) { }
// Resolved:  0x01060404 (via va)
// Source:    RVA 0x1060404, Offset 0x105C404, VA 0x1060404

bool Cordon.Domain.GameWorld$$ZoneCargoLocked(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass618_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_GameWorld_o *v7; // x0
  const MethodInfo *v8; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *events; // x20
  System_Predicate_T__o *v11; // x22
  Il2CppObject *v12; // x0
  Cordon_Domain_WorldEvent_o *v13; // x20
  const MethodInfo *v14; // x2
  bool result; // w0

  if ( (byte_20770DC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.Find());
    sub_CB6B1C(&System.Predicate<WorldEvent>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass618_0.<ZoneCargoLocked>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass618_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_6588);
    byte_20770DC = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass618_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass618_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass618_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    v5->fields.c = c;
    sub_CB6AC8(&v5->fields, c);
    v6 = Cordon.Domain.GameWorld$$ZoneCargo(v7, v5->fields.c, v8);
    if ( (v6 & 1) == 0 )
      return false;
    State = this->fields.State;
    if ( State != nullptr )
    {
      events = (System_Collections_Generic_List_object__o *)State->fields.events;
      v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<WorldEvent>_TypeInfo);
      v6 = System.Predicate<object>$$.ctor(
             v11,
             v5,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass618_0.<ZoneCargoLocked>b__0()`,
             0);
      if ( events != nullptr )
      {
        v12 = System.Collections.Generic.List<object>$$Find(
                events,
                v11,
                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<WorldEvent>.Find());
        result = v12 == nullptr
              || (v13 = (Cordon_Domain_WorldEvent_o *)v12,
                  System.String$$op_Inequality(
                    (System_String_o *)v12[2].monitor,
                    (System_String_o *)StringLiteral_6588,
                    nullptr))
              || Cordon.Domain.GameWorld$$ZoneRemainingTargets(this, v13, v14) > 0;
        return result;
      }
    }
  }
  sub_CB6D80(v6);
}

