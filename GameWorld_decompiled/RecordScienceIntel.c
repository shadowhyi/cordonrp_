// Function: RecordScienceIntel
// Signature: private void RecordScienceIntel(Player p, ScienceRecord r) { }
// Resolved:  0x010805F4 (via va)
// Source:    RVA 0x10805F4, Offset 0x107C5F4, VA 0x10805F4

void Cordon.Domain.GameWorld$$RecordScienceIntel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ScienceRecord_o *r,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass911_0_o *v7; // x23
  __int64 v8; // x0
  Cordon_Domain_GameWorld___c__DisplayClass911_0_Fields *p_fields; // x21
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  int64_t v12; // x22
  System_Collections_Generic_List_object__o *nativeZones; // x24
  System_Predicate_T__o *v14; // x25
  const MethodInfo *v15; // x3
  Cordon_Domain_ScienceRecord_o *v16; // x1
  System_String_o *faction; // x22
  System_String_o *id; // x20
  Cordon_Domain_GameWorld_o *v19; // x0
  Cordon_Domain_ScienceRecord_o *v20; // x1
  Cordon_Domain_IntelPoint_array *v21; // x21
  const MethodInfo *v22; // x2
  const MethodInfo *v23; // x6

  if ( (byte_20771B1 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.IntelPoint[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Find());
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass911_0.<RecordScienceIntel>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass911_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_6742);
    byte_20771B1 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass911_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass911_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass911_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_21;
  v7->fields.r = r;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, r);
  if ( p == nullptr )
    goto LABEL_21;
  v8 = System.String$$op_Inequality(p->fields.faction, (System_String_o *)StringLiteral_9566, nullptr);
  if ( (v8 & 1) == 0 && p_fields->r != nullptr )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_21;
    v8 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_21;
    v12 = v8;
    nativeZones = (System_Collections_Generic_List_object__o *)State->fields.nativeZones;
    v14 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo);
    v8 = System.Predicate<object>$$.ctor(
           v14,
           v7,
           `Method$Cordon.Domain.GameWorld.<>c__DisplayClass911_0.<RecordScienceIntel>b__0()`,
           0);
    if ( nativeZones == nullptr )
      goto LABEL_21;
    v8 = (__int64)System.Collections.Generic.List<object>$$Find(
                    nativeZones,
                    v14,
                    (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<NativeZone>.Find());
    if ( v8 == 0
      || *(_BYTE *)(v8 + 98) != 0
      && *(_BYTE *)(v8 + 96) == 0
      && ((v8 = System.String$$op_Inequality(
                  *(System_String_o **)(v8 + 32),
                  (System_String_o *)StringLiteral_1,
                  nullptr))
        & 1) == 0 )
    {
      v16 = p_fields->r;
      if ( p_fields->r == nullptr )
        goto LABEL_21;
      if ( v16->fields.measuredUtc <= v12 )
      {
        v8 = Cordon.Domain.GameWorld$$ScienceAge(this, v16, v12, v15);
        if ( (unsigned int)v8 <= 1 )
        {
          if ( p_fields->r != nullptr )
          {
            faction = p->fields.faction;
            id = p_fields->r->fields.id;
            v19 = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`Cordon.Domain.IntelPoint[]_TypeInfo`, 1);
            v20 = p_fields->r;
            v21 = (Cordon_Domain_IntelPoint_array *)v19;
            v8 = (__int64)Cordon.Domain.GameWorld$$IntelAnomalyPoint(v19, v20, v22);
            if ( v21 != nullptr )
            {
              sub_BBE6BC(v21, 0, v8);
              Cordon.Domain.GameWorld$$ArchiveIntel(
                this,
                faction,
                (System_String_o *)StringLiteral_6742,
                id,
                v21,
                nullptr,
                v23);
              return;
            }
          }
LABEL_21:
          sub_CB6D80(v8);
        }
      }
    }
  }
}

