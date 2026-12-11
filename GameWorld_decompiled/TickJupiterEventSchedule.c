// Function: TickJupiterEventSchedule
// Signature: private void TickJupiterEventSchedule() { }
// Resolved:  0x01038C84 (via va)
// Source:    RVA 0x1038C84, Offset 0x1034C84, VA 0x1038C84

void Cordon.Domain.GameWorld$$TickJupiterEventSchedule(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v4; // x1
  Cordon_Domain_WorldState_o *v5; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v7; // x21
  const MethodInfo *v8; // x2
  long double v9; // q0
  Cordon_Domain_WorldState_o *v10; // x20
  double v11; // d0
  Cordon_Domain_ZoneEventRules_c *v12; // x0
  System_Collections_Generic_IEnumerable_TSource__o *Kinds; // x20
  System_Func_TSource__bool__o *v14; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x0
  System_Object_array *v16; // x20
  const MethodInfo *v17; // x1
  const MethodInfo *v18; // x1
  const MethodInfo *v19; // x2
  const MethodInfo *v20; // x2
  float v21; // s0
  int max_length; // w8
  float v23; // s0
  int v24; // w21
  int i; // w22
  int v26; // w9
  double time; // d9
  int zoneEventMinMinutes; // w21
  const MethodInfo *v29; // x2
  float v30; // s0
  Cordon_Domain_WorldState_o *v31; // x8
  int32_t zoneEventMaxMinutes; // w22
  int32_t v33; // w23
  float v34; // s8
  int32_t v35; // w19
  long double v36; // q0
  double v37; // d0

  v2 = this;
  if ( (byte_20770E7 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Present());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TickJupiterEventSchedule>b__629_0()`);
    sub_CB6B1C(&Cordon.Domain.ZoneEventRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9305);
    byte_20770E7 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_39;
  if ( State->fields.zoneEventsEnabled
    && State->fields.time >= State->fields.nextRaidAt
    && !Cordon.Domain.GameWorld$$ActiveZoneEvent(v2, method) )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ActiveEmission(v2, v4);
    if ( ((unsigned __int8)this & 1) == 0 )
    {
      v5 = v2->fields.State;
      if ( v5 == nullptr )
        goto LABEL_39;
      players = (System_Collections_Generic_IEnumerable_TSource__o *)v5->fields.players;
      v7 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v7, v2, Method$Cordon.Domain.GameWorld.Present(), 0);
      if ( !System.Linq.Enumerable$$Any<object>_19928772(
              players,
              v7,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
        return;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(v2, 7, v8);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        v10 = v2->fields.State;
        if ( v10 != nullptr )
        {
          v11 = v10->fields.time + 120.0;
LABEL_37:
          v10->fields.nextRaidAt = v11;
          return;
        }
LABEL_39:
        sub_CB6D80(this);
      }
      v12 = Cordon.Domain.ZoneEventRules_TypeInfo;
      if ( *(&Cordon.Domain.ZoneEventRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v9);
        v12 = Cordon.Domain.ZoneEventRules_TypeInfo;
      }
      Kinds = (System_Collections_Generic_IEnumerable_TSource__o *)v12->static_fields->Kinds;
      v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v14,
        v2,
        `Method$Cordon.Domain.GameWorld.<TickJupiterEventSchedule>b__629_0()`,
        0);
      v15 = System.Linq.Enumerable$$Where<object>(
              Kinds,
              v14,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
      v16 = System.Linq.Enumerable$$ToArray<object>(
              v15,
              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
      if ( Cordon.Domain.GameWorld$$ZoneRaidQuestPending(v2, v17)
        && Cordon.Domain.GameWorld$$TryStartJupiterEvent(v2, (System_String_o *)StringLiteral_9305, v19) )
      {
        this = (Cordon_Domain_GameWorld_o *)(&dword_0 + 1);
      }
      else
      {
        v21 = Cordon.Domain.GameWorld$$Random(v2, v18);
        if ( v16 == nullptr )
          goto LABEL_39;
        max_length = v16->max_length;
        v23 = v21 * (float)max_length;
        if ( v23 == INFINITY )
          v24 = 0x80000000;
        else
          v24 = (int)v23;
        if ( max_length < 1 )
        {
          v10 = v2->fields.State;
          if ( v10 == nullptr )
            goto LABEL_39;
          time = v10->fields.time;
          goto LABEL_35;
        }
        for ( i = 0; i < max_length; ++i )
        {
          v26 = (v24 + i) % max_length;
          if ( v26 >= (unsigned int)max_length )
            sub_CB6D88(this);
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TryStartJupiterEvent(
                                                v2,
                                                (System_String_o *)v16->m_Items[v26],
                                                v20);
          if ( ((unsigned __int8)this & 1) != 0 )
            break;
          max_length = v16->max_length;
        }
      }
      v10 = v2->fields.State;
      if ( v10 == nullptr )
        goto LABEL_39;
      time = v10->fields.time;
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        zoneEventMinMinutes = v10->fields.zoneEventMinMinutes;
        v30 = Cordon.Domain.GameWorld$$Random(v2, v18);
        v31 = v2->fields.State;
        if ( v31 == nullptr )
          goto LABEL_39;
        zoneEventMaxMinutes = v31->fields.zoneEventMaxMinutes;
        v33 = v31->fields.zoneEventMinMinutes;
        v34 = v30;
        v35 = Cordon.Domain.GameWorld$$AdaptiveEcologyFactor(v2, 7, v29);
        if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v36);
        v37 = Cordon.Domain.AdaptiveWorldRules$$Delay(
                (float)((float)(v34 * (float)(zoneEventMaxMinutes - v33)) + (float)zoneEventMinMinutes) * 60.0,
                v35,
                nullptr);
LABEL_36:
        v11 = time + v37;
        goto LABEL_37;
      }
LABEL_35:
      v37 = 120.0;
      goto LABEL_36;
    }
  }
}

