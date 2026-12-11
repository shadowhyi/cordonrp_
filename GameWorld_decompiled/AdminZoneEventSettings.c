// Function: AdminZoneEventSettings
// Signature: public AdminZoneEventView AdminZoneEventSettings() { }
// Resolved:  0x0105FAE8 (via va)
// Source:    RVA 0x105FAE8, Offset 0x105BAE8, VA 0x105FAE8

Cordon_Domain_AdminZoneEventView_o *Cordon.Domain.GameWorld$$AdminZoneEventSettings(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  __int64 v3; // x20
  const MethodInfo *v4; // x1
  _BOOL8 v5; // x0
  long double v6; // q0
  Cordon_Domain_WorldState_o *State; // x8
  double nextRaidAt; // d8
  double time; // d9
  System_Math_c *v10; // x0
  int v11; // w10
  long double v12; // q0
  Cordon_Domain_WorldState_o *v13; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x21
  Cordon_Domain_GameWorld___c_c *v15; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__608_0; // x22
  Cordon_Domain_GameWorld___c_o *v18; // x23
  System_Func_WorldEvent__bool__o **p__9__608_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x21
  System_Func_TSource__TResult__o *v21; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x0
  System_Object_array *v23; // x0

  if ( (byte_20770D3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminZoneEventView_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<WorldEvent, AdminZoneEventRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminZoneEventRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, AdminZoneEventRow>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AdminZoneEventSettings>b__608_1()`);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminZoneEventSettings>b__608_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770D3 = 1;
  }
  v3 = sub_CB6D70(Cordon.Domain.AdminZoneEventView_TypeInfo);
  Cordon.Domain.AdminZoneEventView$$.ctor((Cordon_Domain_AdminZoneEventView_o *)v3, nullptr);
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v4);
  if ( v3 != 0 )
  {
    State = this->fields.State;
    *(_BYTE *)(v3 + 16) = v5;
    if ( State != nullptr )
    {
      *(_QWORD *)&v6 = *(_QWORD *)&State->fields.zoneEventMinMinutes;
      time = State->fields.time;
      nextRaidAt = State->fields.nextRaidAt;
      v10 = System.Math_TypeInfo;
      *(_QWORD *)(v3 + 20) = *(_QWORD *)&v6;
      v11 = *(&v10->_2.cctor_finished + 1);
      *(_BYTE *)(v3 + 17) = State->fields.zoneEventsEnabled;
      if ( v11 == 0 )
        j_il2cpp_runtime_class_init(v6);
      *(double *)&v12 = System.Math$$Max_27420684(0.0, nextRaidAt - time, nullptr);
      *(float *)&v12 = *(double *)&v12;
      v13 = this->fields.State;
      *(_DWORD *)(v3 + 28) = LODWORD(v12);
      if ( v13 != nullptr )
      {
        events = (System_Collections_Generic_IEnumerable_TSource__o *)v13->fields.events;
        v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
          v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = v15->static_fields;
        _9__608_0 = (System_Func_TSource__bool__o *)static_fields->__9__608_0;
        if ( _9__608_0 == nullptr )
        {
          if ( *(&v15->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v12);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v18 = static_fields->__9;
          _9__608_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            _9__608_0,
            v18,
            `Method$Cordon.Domain.GameWorld.<>c.<AdminZoneEventSettings>b__608_0()`,
            0);
          p__9__608_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__608_0;
          *p__9__608_0 = (System_Func_WorldEvent__bool__o *)_9__608_0;
          sub_CB6AC8(p__9__608_0, _9__608_0);
        }
        v20 = System.Linq.Enumerable$$Where<object>(
                events,
                _9__608_0,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<WorldEvent>());
        v21 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<WorldEvent, AdminZoneEventRow>_TypeInfo);
        System.Func<object, object>$$.ctor(
          v21,
          this,
          `Method$Cordon.Domain.GameWorld.<AdminZoneEventSettings>b__608_1()`,
          0);
        v22 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                     v20,
                                                                     v21,
                                                                     (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<WorldEvent, AdminZoneEventRow>());
        v23 = System.Linq.Enumerable$$ToArray<object>(
                v22,
                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminZoneEventRow>());
        *(_QWORD *)(v3 + 32) = v23;
        sub_CB6AC8(v3 + 32, v23);
        return (Cordon_Domain_AdminZoneEventView_o *)v3;
      }
    }
  }
  sub_CB6D80(v5);
}

