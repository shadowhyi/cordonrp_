// Function: TickNaturalFieldMigration
// Signature: private void TickNaturalFieldMigration() { }
// Resolved:  0x010553FC (via va)
// Source:    RVA 0x10553FC, Offset 0x10513FC, VA 0x10553FC

void Cordon.Domain.GameWorld$$TickNaturalFieldMigration(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  System_Object_array *v4; // x0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_Player__bool__c *v8; // x0
  System_Func_TSource__bool__o *v9; // x21
  long double v10; // q0
  Cordon_Domain_WorldState_o *v11; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_c *v13; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__538_0; // x21
  Cordon_Domain_GameWorld___c_o *v16; // x22
  System_Func_WorldEvent__bool__o **p__9__538_0; // x0
  long double v18; // q0
  Cordon_Domain_WorldState_o *v19; // x8
  Cordon_Domain_GameWorld___c_c *v20; // x0
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v22; // x8
  System_Func_TSource__bool__o *_9__538_1; // x21
  Cordon_Domain_GameWorld___c_o *v24; // x22
  System_Func_Anomaly__bool__o **p__9__538_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x0
  __n128 v27; // q0
  Cordon_Domain_GameWorld___c_c *v28; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v30; // x9
  System_Func_TSource__TKey__o *_9__538_2; // x21
  Cordon_Domain_GameWorld___c_o *v32; // x22
  System_Func_Anomaly__string__o **p__9__538_2; // x0
  System_Collections_Generic_IComparer_TKey__o *v34; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0
  const MethodInfo *v37; // x2
  il2cpp_array_size_t max_length; // x8
  System_Object_array *v39; // x20
  unsigned __int64 v40; // x21

  if ( (byte_20770A4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Anomaly, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Anomaly>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Present());
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickNaturalFieldMigration>b__538_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickNaturalFieldMigration>b__538_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickNaturalFieldMigration>b__538_2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770A4 = 1;
  }
  if ( this->fields.PreviewNaturalFieldRelocation != nullptr )
  {
    v4 = (System_Object_array *)Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 3, v2);
    if ( ((unsigned __int8)v4 & 1) == 0 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_38;
      time = State->fields.time;
      if ( time < State->fields.nextFieldMigrationAt )
        return;
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v8 = System.Func<Player, bool>_TypeInfo;
      State->fields.nextFieldMigrationAt = time + 60.0;
      v9 = (System_Func_TSource__bool__o *)sub_CB6D70(v8);
      System.Func<object, bool>$$.ctor(v9, this, Method$Cordon.Domain.GameWorld.Present(), 0);
      v4 = (System_Object_array *)System.Linq.Enumerable$$Any<object>_19928772(
                                    players,
                                    v9,
                                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
      if ( ((unsigned __int8)v4 & 1) == 0 )
        return;
      v11 = this->fields.State;
      if ( v11 == nullptr )
        goto LABEL_38;
      events = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.events;
      v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
        v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v13->static_fields;
      _9__538_0 = (System_Func_TSource__bool__o *)static_fields->__9__538_0;
      if ( _9__538_0 == nullptr )
      {
        if ( *(&v13->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v10);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v16 = static_fields->__9;
        _9__538_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__538_0,
          v16,
          `Method$Cordon.Domain.GameWorld.<>c.<TickNaturalFieldMigration>b__538_0()`,
          0);
        p__9__538_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__538_0;
        *p__9__538_0 = (System_Func_WorldEvent__bool__o *)_9__538_0;
        sub_CB6AC8(p__9__538_0, _9__538_0);
      }
      v4 = (System_Object_array *)System.Linq.Enumerable$$Any<object>_19928772(
                                    events,
                                    _9__538_0,
                                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
      if ( ((unsigned __int8)v4 & 1) == 0 )
      {
        v19 = this->fields.State;
        if ( v19 != nullptr )
        {
          v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)v19->fields.anomalies;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
            v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v22 = v20->static_fields;
          _9__538_1 = (System_Func_TSource__bool__o *)v22->__9__538_1;
          if ( _9__538_1 == nullptr )
          {
            if ( *(&v20->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v18);
              v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v24 = v22->__9;
            _9__538_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__538_1,
              v24,
              `Method$Cordon.Domain.GameWorld.<>c.<TickNaturalFieldMigration>b__538_1()`,
              0);
            p__9__538_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__538_1;
            *p__9__538_1 = (System_Func_Anomaly__bool__o *)_9__538_1;
            sub_CB6AC8(p__9__538_1, _9__538_1);
          }
          v26 = System.Linq.Enumerable$$Where<object>(
                  anomalies,
                  _9__538_1,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Anomaly>());
          v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          v29 = v26;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            v27 = j_il2cpp_runtime_class_init(*(long double *)&v27);
            v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v30 = v28->static_fields;
          _9__538_2 = (System_Func_TSource__TKey__o *)v30->__9__538_2;
          if ( _9__538_2 == nullptr )
          {
            if ( *(&v28->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(*(long double *)&v27);
              v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v32 = v30->__9;
            _9__538_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Anomaly, string>_TypeInfo);
            System.Func<object, object>$$.ctor(
              _9__538_2,
              v32,
              `Method$Cordon.Domain.GameWorld.<>c.<TickNaturalFieldMigration>b__538_2()`,
              0);
            p__9__538_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__538_2;
            *p__9__538_2 = (System_Func_Anomaly__string__o *)_9__538_2;
            v27 = sub_CB6AC8(p__9__538_2, _9__538_2);
          }
          if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
            v27 = j_il2cpp_runtime_class_init(*(long double *)&v27);
          v34 = (System_Collections_Generic_IComparer_TKey__o *)sub_F48F90(0, *(long double *)&v27);
          v35 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                                       v29,
                                                                       _9__538_2,
                                                                       v34,
                                                                       (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<Anomaly, string>());
          v36 = System.Linq.Enumerable$$Take<object>(
                  v35,
                  7,
                  (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Anomaly>());
          v4 = System.Linq.Enumerable$$ToArray<object>(
                 v36,
                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Anomaly>());
          if ( v4 != nullptr )
          {
            max_length = v4->max_length;
            v39 = v4;
            if ( (int)max_length >= 1 )
            {
              v40 = 0;
              do
              {
                if ( v40 >= (unsigned int)max_length )
                  sub_CB6D88(v4);
                v4 = (System_Object_array *)Cordon.Domain.GameWorld$$TryRelocateNaturalField(
                                              this,
                                              (Cordon_Domain_Anomaly_o *)v39->m_Items[v40],
                                              v37);
                if ( ((unsigned __int8)v4 & 1) != 0 )
                  break;
                LODWORD(max_length) = v39->max_length;
                ++v40;
              }
              while ( (__int64)v40 < (int)max_length );
            }
            return;
          }
        }
LABEL_38:
        sub_CB6D80(v4);
      }
    }
  }
}

