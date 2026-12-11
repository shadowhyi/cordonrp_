// Function: ZoneTargetKilled
// Signature: private void ZoneTargetKilled(Npc npc) { }
// Resolved:  0x010336B0 (via va)
// Source:    RVA 0x10336B0, Offset 0x102F6B0, VA 0x10336B0

void Cordon.Domain.GameWorld$$ZoneTargetKilled(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *npc,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass646_0_o *v5; // x22
  System_Collections_Generic_List_object__o *monitor; // x0
  Cordon_Domain_GameWorld___c__DisplayClass646_0_Fields *p_fields; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x8
  System_Collections_Generic_List_object__o *active; // x21
  System_Predicate_T__o *v11; // x23
  Il2CppObject *v12; // x0
  const MethodInfo *v13; // x2
  Cordon_Domain_ZoneOperation_o *v14; // x21
  const MethodInfo *v15; // x3

  if ( (byte_20770F4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.get_Count());
    sub_CB6B1C(&System.Predicate<ZoneOperation>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass646_0.<ZoneTargetKilled>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass646_0_TypeInfo`);
    byte_20770F4 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass646_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass646_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass646_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_15;
  v5->fields.npc = npc;
  p_fields = &v5->fields;
  sub_CB6AC8(&v5->fields, npc);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_15;
  zoneOperations = State->fields.zoneOperations;
  if ( zoneOperations == nullptr )
    goto LABEL_15;
  active = (System_Collections_Generic_List_object__o *)zoneOperations->fields.active;
  if ( active == nullptr )
    goto LABEL_15;
  if ( active->fields._size != 0 )
  {
    v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ZoneOperation>_TypeInfo);
    System.Predicate<object>$$.ctor(
      v11,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass646_0.<ZoneTargetKilled>b__0()`,
      0);
    v12 = System.Collections.Generic.List<object>$$Find(
            active,
            v11,
            (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<ZoneOperation>.Find());
    if ( v12 != nullptr )
    {
      v14 = (Cordon_Domain_ZoneOperation_o *)v12;
      monitor = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$OperationContract(
                                                               this,
                                                               (System_String_o *)v12[1].klass,
                                                               v13);
      if ( monitor == nullptr )
        goto LABEL_14;
      if ( p_fields->npc != nullptr )
      {
        monitor = (System_Collections_Generic_List_object__o *)monitor[2].monitor;
        if ( monitor != nullptr )
        {
          if ( System.Collections.Generic.List<object>$$Contains(
                 monitor,
                 (Il2CppObject *)p_fields->npc->fields.id,
                 (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains()) )
          {
            return;
          }
LABEL_14:
          Cordon.Domain.GameWorld$$CloseZoneOperation(this, v14, false, v15);
          return;
        }
      }
LABEL_15:
      sub_CB6D80(monitor);
    }
  }
}

