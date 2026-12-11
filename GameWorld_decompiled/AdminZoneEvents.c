// Function: AdminZoneEvents
// Signature: private Result AdminZoneEvents(AdminCommand c) { }
// Resolved:  0x01064118 (via va)
// Source:    RVA 0x1064118, Offset 0x1060118, VA 0x1064118

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AdminZoneEvents(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass630_0_o *v5; // x22
  __int64 started; // x0
  Cordon_Domain_GameWorld___c__DisplayClass630_0_Fields *p_fields; // x20
  const MethodInfo *v8; // x1
  Cordon_Domain_AdminCommand_o *v9; // x8
  Cordon_Domain_WorldState_o *v10; // x20
  Cordon_Domain_WorldState_o *v11; // x8
  System_String_o **v12; // x8
  System_String_o *v13; // x0
  __int64 *v15; // x8
  __int64 *v16; // x9
  Cordon_Domain_AdminCommand_o *v17; // x8
  int32_t count; // w8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *events; // x20
  System_Predicate_T__o *v21; // x21
  Il2CppObject *v22; // x0
  Cordon_Domain_WorldEvent_o *v23; // x20
  __int64 v24; // x1
  const MethodInfo *v25; // x2
  Cordon_Domain_WorldState_o *v26; // x8
  System_String_o *v27; // x0
  System_String_o *v28; // x2
  const MethodInfo *v29; // x4
  long double v30; // q0
  const MethodInfo *v31; // x2
  Cordon_Domain_WorldState_o *v32; // x8
  int32_t v33; // w9
  Cordon_Domain_WorldState_o *v34; // x10
  System_String_array *v35; // x19
  System_String_o *v36; // x0
  System_String_o *v37; // x0
  System_String_o *v38; // x0
  int32_t v39; // [xsp+Ch] [xbp-24h] BYREF

  if ( (byte_20770E8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.Find());
    sub_CB6B1C(&System.Predicate<WorldEvent>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass630_0.<AdminZoneEvents>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass630_0_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.ZoneEventRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_10921);
    sub_CB6B1C(&StringLiteral_14933);
    sub_CB6B1C(&StringLiteral_10866);
    sub_CB6B1C(&StringLiteral_9822);
    sub_CB6B1C(&StringLiteral_15723);
    sub_CB6B1C(&StringLiteral_7125);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_15045);
    sub_CB6B1C(&StringLiteral_15911);
    sub_CB6B1C(&StringLiteral_8563);
    sub_CB6B1C(&StringLiteral_12186);
    sub_CB6B1C(&StringLiteral_15040);
    sub_CB6B1C(&StringLiteral_8301);
    sub_CB6B1C(&StringLiteral_13715);
    sub_CB6B1C(&StringLiteral_15041);
    sub_CB6B1C(&StringLiteral_7884);
    sub_CB6B1C(&StringLiteral_15039);
    sub_CB6B1C(&StringLiteral_7738);
    sub_CB6B1C(&StringLiteral_12189);
    sub_CB6B1C(&StringLiteral_12992);
    sub_CB6B1C(&StringLiteral_7605);
    sub_CB6B1C(&StringLiteral_499);
    sub_CB6B1C(&StringLiteral_7779);
    sub_CB6B1C(&StringLiteral_13146);
    byte_20770E8 = 1;
  }
  v39 = 0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass630_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass630_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass630_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_52;
  v5->fields.c = c;
  p_fields = &v5->fields;
  sub_CB6AC8(&v5->fields, c);
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v8) )
  {
    v15 = &StringLiteral_8563;
    v16 = &StringLiteral_15045;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  if ( p_fields->c == nullptr )
  {
LABEL_42:
    v15 = &StringLiteral_9057;
    v16 = &StringLiteral_12992;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  started = System.String$$op_Equality(p_fields->c->fields.option, (System_String_o *)StringLiteral_7738, nullptr);
  if ( (started & 1) == 0 )
  {
    if ( p_fields->c == nullptr )
      goto LABEL_52;
    started = System.String$$op_Equality(p_fields->c->fields.option, (System_String_o *)StringLiteral_7605, nullptr);
    if ( (started & 1) == 0 )
    {
      if ( p_fields->c == nullptr )
        goto LABEL_52;
      started = System.String$$op_Equality(p_fields->c->fields.option, (System_String_o *)StringLiteral_8301, nullptr);
      v17 = p_fields->c;
      if ( (started & 1) == 0 )
      {
        if ( v17 == nullptr )
          goto LABEL_52;
        started = System.String$$op_Equality(v17->fields.option, (System_String_o *)StringLiteral_7125, nullptr);
        if ( (started & 1) != 0 )
        {
          State = this->fields.State;
          if ( State == nullptr )
            goto LABEL_52;
          events = (System_Collections_Generic_List_object__o *)State->fields.events;
          v21 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<WorldEvent>_TypeInfo);
          started = System.Predicate<object>$$.ctor(
                      v21,
                      v5,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass630_0.<AdminZoneEvents>b__0()`,
                      0);
          if ( events == nullptr )
            goto LABEL_52;
          v22 = System.Collections.Generic.List<object>$$Find(
                  events,
                  v21,
                  (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<WorldEvent>.Find());
          if ( v22 != nullptr )
          {
            v23 = (Cordon_Domain_WorldEvent_o *)v22;
            v24 = StringLiteral_7884;
            v22[2].monitor = (void *)StringLiteral_7884;
            sub_CB6AC8(&v22[2].monitor, v24);
            v26 = this->fields.State;
            if ( v26 != nullptr )
            {
              v23->fields.endsAt = v26->fields.time;
              Cordon.Domain.GameWorld$$CleanupWorldEvent(this, v23, v25);
              v27 = System.String$$Concat_26013608(
                      (System_String_o *)StringLiteral_13715,
                      v23->fields.name,
                      (System_String_o *)StringLiteral_10866,
                      nullptr);
              Cordon.Domain.GameWorld$$RadioWarning(this, (System_String_o *)StringLiteral_15723, v28, v27, v29);
              v12 = (System_String_o **)&StringLiteral_15041;
LABEL_15:
              v13 = *v12;
              return Cordon.Domain.Result$$Good(v13, nullptr);
            }
LABEL_52:
            sub_CB6D80(started);
          }
          v15 = &StringLiteral_7779;
          v16 = &StringLiteral_10921;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
        }
        if ( p_fields->c == nullptr )
          goto LABEL_52;
        if ( System.String$$op_Equality(p_fields->c->fields.option, (System_String_o *)StringLiteral_9822, nullptr) )
        {
          started = (__int64)Cordon.Domain.ZoneEventRules_TypeInfo;
          if ( *(&Cordon.Domain.ZoneEventRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v30);
          if ( p_fields->c == nullptr )
            goto LABEL_52;
          started = System.Linq.Enumerable$$Contains<object>(
                      (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.ZoneEventRules_TypeInfo->static_fields->Kinds,
                      (Il2CppObject *)p_fields->c->fields.item,
                      (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
          if ( (started & 1) != 0 )
          {
            if ( p_fields->c == nullptr )
              goto LABEL_52;
            started = Cordon.Domain.GameWorld$$TryStartJupiterEvent(this, p_fields->c->fields.item, v31);
            if ( (started & 1) != 0 )
            {
              v32 = this->fields.State;
              if ( v32 != nullptr )
              {
                v13 = (System_String_o *)StringLiteral_15040;
                v32->fields.nextRaidAt = v32->fields.time + (double)(60 * v32->fields.zoneEventMinMinutes);
                return Cordon.Domain.Result$$Good(v13, nullptr);
              }
              goto LABEL_52;
            }
          }
          v15 = &StringLiteral_7779;
          v16 = &StringLiteral_15039;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
        }
        goto LABEL_42;
      }
      if ( v17 == nullptr )
        goto LABEL_52;
      started = System.Int32$$TryParse(v17->fields.item, &v39, nullptr);
      if ( (started & 1) == 0 )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_10348,
                 (System_String_o *)StringLiteral_12186,
                 nullptr);
      if ( p_fields->c == nullptr )
        goto LABEL_52;
      count = p_fields->c->fields.count;
      if ( count < 10 )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_10348,
                 (System_String_o *)StringLiteral_12186,
                 nullptr);
      v33 = v39;
      if ( v39 < count || v39 >= 181 )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_10348,
                 (System_String_o *)StringLiteral_12186,
                 nullptr);
      v34 = this->fields.State;
      if ( v34 == nullptr )
        goto LABEL_52;
      v34->fields.zoneEventMinMinutes = count;
      v34->fields.zoneEventMaxMinutes = v33;
      started = sub_CB6BC4(`string[]_TypeInfo`, 5);
      if ( started == 0 )
        goto LABEL_52;
      v35 = (System_String_array *)started;
      started = sub_BBE6BC(started, 0, StringLiteral_12189);
      if ( p_fields->c == nullptr )
        goto LABEL_52;
      v36 = System.Int32$$ToString((unsigned int)p_fields->c + 64, nullptr);
      sub_BBE6BC(v35, 1, v36);
      sub_BBE6BC(v35, 2, StringLiteral_15911);
      v37 = System.Int32$$ToString((int32_t)&v39, nullptr);
      sub_BBE6BC(v35, 3, v37);
      sub_BBE6BC(v35, 4, StringLiteral_499);
      v38 = System.String$$Concat_26014064(v35, nullptr);
      return Cordon.Domain.Result$$Good(v38, nullptr);
    }
  }
  v9 = p_fields->c;
  if ( p_fields->c != nullptr )
  {
    v10 = this->fields.State;
    started = System.String$$op_Equality(v9->fields.option, (System_String_o *)StringLiteral_7738, nullptr);
    if ( v10 != nullptr )
    {
      v11 = this->fields.State;
      v10->fields.zoneEventsEnabled = started & 1;
      if ( v11 != nullptr )
      {
        if ( v11->fields.zoneEventsEnabled )
          v12 = (System_String_o **)&StringLiteral_14933;
        else
          v12 = (System_String_o **)&StringLiteral_13146;
        goto LABEL_15;
      }
    }
  }
  goto LABEL_52;
}

