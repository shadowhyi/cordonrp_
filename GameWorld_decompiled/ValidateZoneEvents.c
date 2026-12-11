// Function: ValidateZoneEvents
// Signature: private void ValidateZoneEvents() { }
// Resolved:  0x0100F5F0 (via va)
// Source:    RVA 0x100F5F0, Offset 0x100B5F0, VA 0x100F5F0

void Cordon.Domain.GameWorld$$ValidateZoneEvents(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  int zoneEventMinMinutes; // w9
  int zoneEventMaxMinutes; // w10
  System_String_o *lastZoneEventKind; // x0
  long double v6; // q0
  Cordon_Domain_WorldState_o *v7; // x8
  Cordon_Domain_WorldState_o *v8; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__633_0; // x21
  Cordon_Domain_GameWorld___c_o *v13; // x22
  System_Func_WorldEvent__bool__o **p__9__633_0; // x0
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v16; // x20
  __int64 v17; // x9
  int32_t *p_offset; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 i; // x20
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  Cordon_Domain_GameWorld___c__DisplayClass633_0_o *v26; // x20
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  Cordon_Domain_GameWorld___c__DisplayClass633_0_Fields *p_fields; // x21
  __int64 v34; // x0
  Cordon_Domain_WorldEvent_o *e; // x8
  System_Collections_Generic_List_string__o *npcs; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x0
  __int64 v38; // x0
  Cordon_Domain_WorldEvent_o *v39; // x8
  System_Collections_Generic_List_string__o *v40; // x9
  System_Collections_Generic_List_string__o *finds; // x0
  int size; // w9
  int collectedFinds; // w8
  System_Collections_Generic_IEnumerable_TSource__o *v44; // x0
  __int64 v45; // x0
  Cordon_Domain_WorldEvent_o *v47; // x8
  System_Collections_Generic_List_string__o *v48; // x9
  _BOOL8 v49; // x0
  long double v50; // q0
  Cordon_Domain_GameWorld_c *v51; // x0
  double startsAt; // d8
  Cordon_Domain_GameWorld_c *v53; // x0
  double endsAt; // d8
  __int64 v55; // x0
  __int64 v56; // x22
  __int64 v57; // x1
  __int64 v58; // x0
  __int64 v59; // x1
  __int64 v60; // x0
  __int64 v61; // x1
  __int64 v62; // x0
  _BOOL8 v63; // x0
  _BOOL8 v64; // x0
  Cordon_Domain_WorldEvent_o *v65; // x8
  _BOOL8 v66; // x0
  Cordon_Domain_WorldEvent_o *v67; // x8
  System_Collections_Generic_List_string__o *v68; // x9
  System_Collections_Generic_List_string__o *v69; // x9
  _BOOL8 v70; // x0
  _BOOL8 v71; // x0
  Cordon_Domain_WorldState_o *v72; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x21
  System_Func_TSource__bool__o *v74; // x22
  __int64 v75; // x8
  __int64 v76; // x9
  int *v77; // x10
  __int64 v78; // x0
  __int64 v79; // x0
  System_InvalidOperationException_o *v80; // x19
  System_String_o *v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  System_InvalidOperationException_o *v84; // x19
  System_String_o *v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  System_InvalidOperationException_o *v88; // x19
  System_String_o *v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  System_InvalidOperationException_o *v92; // x19
  System_String_o *v93; // x0
  __int64 v94; // x0
  Cordon_Domain_GameWorld_o *v95; // [xsp+8h] [xbp-88h]
  __int64 v96; // [xsp+28h] [xbp-68h]
  Cordon_Domain_Point_o v97; // 0:s0.4,4:s1.4

  v95 = this;
  if ( (byte_20770EB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<WorldEvent>());
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneEvents>b__633_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass633_0.<ValidateZoneEvents>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass633_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.ZoneEventRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_10661);
    sub_CB6B1C(&StringLiteral_7316);
    sub_CB6B1C(&StringLiteral_7884);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20770EB = 1;
  }
  State = v95->fields.State;
  if ( State == nullptr )
    goto LABEL_137;
  if ( State->fields.zoneEventExpansionVersion > 1u )
    goto LABEL_136;
  zoneEventMinMinutes = State->fields.zoneEventMinMinutes;
  if ( zoneEventMinMinutes < 10 )
    goto LABEL_136;
  zoneEventMaxMinutes = State->fields.zoneEventMaxMinutes;
  if ( zoneEventMaxMinutes < zoneEventMinMinutes )
    goto LABEL_136;
  if ( zoneEventMaxMinutes > 180 )
    goto LABEL_136;
  lastZoneEventKind = State->fields.lastZoneEventKind;
  if ( lastZoneEventKind == nullptr )
    goto LABEL_136;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                        lastZoneEventKind,
                                        (System_String_o *)StringLiteral_1,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ZoneEventRules_TypeInfo;
    if ( *(&Cordon.Domain.ZoneEventRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v6);
    v7 = v95->fields.State;
    if ( v7 != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Contains<object>(
                                            (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.ZoneEventRules_TypeInfo->static_fields->Kinds,
                                            (Il2CppObject *)v7->fields.lastZoneEventKind,
                                            (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
      if ( ((unsigned __int8)this & 1) != 0 )
        goto LABEL_14;
LABEL_136:
      v91 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v92 = (System_InvalidOperationException_o *)sub_CB6D70(v91);
      v93 = (System_String_o *)sub_CB6B30(&StringLiteral_3678);
      System.InvalidOperationException$$.ctor_27416484(v92, v93, nullptr);
      v94 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneEvents());
      sub_CB6C44(v92, v94);
    }
LABEL_137:
    sub_CB6D80(this);
  }
LABEL_14:
  v8 = v95->fields.State;
  if ( v8 == nullptr )
    goto LABEL_137;
  events = (System_Collections_Generic_IEnumerable_TSource__o *)v8->fields.events;
  v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
    v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v10->static_fields;
  _9__633_0 = (System_Func_TSource__bool__o *)static_fields->__9__633_0;
  if ( _9__633_0 == nullptr )
  {
    if ( *(&v10->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v6);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v13 = static_fields->__9;
    _9__633_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__633_0,
      v13,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateZoneEvents>b__633_0()`,
      0);
    p__9__633_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__633_0;
    *p__9__633_0 = (System_Func_WorldEvent__bool__o *)_9__633_0;
    sub_CB6AC8(p__9__633_0, _9__633_0);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                        events,
                                        _9__633_0,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<WorldEvent>());
  if ( this == nullptr )
    goto LABEL_137;
  klass = this->klass;
  v16 = this;
  v17 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_WorldEvent__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo )
    {
      --v17;
      p_offset += 4;
      if ( v17 == 0 )
        goto LABEL_26;
    }
    v19 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_26:
    v19 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo, 0);
  }
  v20 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v19)(v16, *(_QWORD *)(v19 + 8));
  v96 = v20;
  if ( v20 == 0 )
    sub_CB6D80(0);
  for ( i = v20; ; i = v96 )
  {
    v22 = *(_QWORD *)i;
    v23 = *(unsigned __int16 *)(*(_QWORD *)i + 302LL);
    if ( *(_WORD *)(*(_QWORD *)i + 302LL) != 0 )
    {
      v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v24 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_34;
      }
      v25 = v22 + 16LL * *v24 + 312;
    }
    else
    {
LABEL_34:
      v25 = sub_CEE33C(i, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v25)(i, *(_QWORD *)(v25 + 8)) & 1) == 0 )
      break;
    v26 = (Cordon_Domain_GameWorld___c__DisplayClass633_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass633_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass633_0$$.ctor`(v26, nullptr);
    if ( v96 == 0 )
      sub_CB6D80(v27);
    v28 = *(_QWORD *)v96;
    v29 = *(unsigned __int16 *)(*(_QWORD *)v96 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v96 + 302LL) != 0 )
    {
      v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_WorldEvent__c **)v30 - 1) != System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo )
      {
        --v29;
        v30 += 4;
        if ( v29 == 0 )
          goto LABEL_42;
      }
      v31 = v28 + 16LL * *v30 + 312;
    }
    else
    {
LABEL_42:
      v31 = sub_CEE33C(v96, System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo, 0);
    }
    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v96, *(_QWORD *)(v31 + 8));
    if ( v26 == nullptr )
      sub_CB6D80(v32);
    v26->fields.e = (Cordon_Domain_WorldEvent_o *)v32;
    p_fields = &v26->fields;
    sub_CB6AC8(&v26->fields, v32);
    e = v26->fields.e;
    if ( e == nullptr )
      sub_CB6D80(v34);
    if ( e->fields.cargoId == nullptr )
      goto LABEL_108;
    if ( e->fields.finds == nullptr )
      goto LABEL_108;
    npcs = e->fields.npcs;
    if ( npcs == nullptr || e->fields.participants == nullptr || npcs->fields._size > 5 )
      goto LABEL_108;
    v37 = System.Linq.Enumerable$$Distinct<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)npcs,
            (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
    v38 = System.Linq.Enumerable$$Count<object>(
            v37,
            (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
    v39 = p_fields->e;
    if ( p_fields->e == nullptr )
      sub_CB6D80(v38);
    v40 = v39->fields.npcs;
    if ( v40 == nullptr )
      sub_CB6D80(v38);
    if ( (_DWORD)v38 != v40->fields._size )
      goto LABEL_108;
    finds = v39->fields.finds;
    if ( finds == nullptr )
      sub_CB6D80(0);
    size = finds->fields._size;
    if ( size > 3 )
      goto LABEL_108;
    collectedFinds = v39->fields.collectedFinds;
    if ( collectedFinds < 0 || collectedFinds > size )
      goto LABEL_108;
    v44 = System.Linq.Enumerable$$Distinct<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)finds,
            (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
    v45 = System.Linq.Enumerable$$Count<object>(
            v44,
            (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
    v47 = p_fields->e;
    if ( p_fields->e == nullptr )
      sub_CB6D80(v45);
    v48 = v47->fields.finds;
    if ( v48 == nullptr )
      sub_CB6D80(v45);
    if ( (_DWORD)v45 != v48->fields._size )
      goto LABEL_108;
    v49 = Cordon.Domain.Point$$get_Finite(v97, (const MethodInfo *)&v47->fields.position);
    if ( !v49 )
      goto LABEL_108;
    if ( p_fields->e == nullptr )
      sub_CB6D80(v49);
    v51 = Cordon.Domain.GameWorld_TypeInfo;
    startsAt = p_fields->e->fields.startsAt;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v50 = j_il2cpp_runtime_class_init(v50);
    if ( ((*(_QWORD *)&startsAt >> 52) & 0x7FFLL) == 0x7FF )
      goto LABEL_108;
    if ( p_fields->e == nullptr )
      sub_CB6D80(v51);
    v53 = Cordon.Domain.GameWorld_TypeInfo;
    endsAt = p_fields->e->fields.endsAt;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v50);
    if ( ((*(_QWORD *)&endsAt >> 52) & 0x7FFLL) == 0x7FF )
      goto LABEL_108;
    if ( p_fields->e == nullptr )
      sub_CB6D80(v53);
    if ( p_fields->e->fields.endsAt < p_fields->e->fields.startsAt )
      goto LABEL_108;
    v55 = sub_CB6BC4(`string[]_TypeInfo`, 3);
    v56 = v55;
    if ( v55 == 0 )
      sub_CB6D80(0);
    if ( *(_DWORD *)(v55 + 24) == 0 )
      sub_CB6D88(v55);
    v57 = StringLiteral_6588;
    *(_QWORD *)(v55 + 32) = StringLiteral_6588;
    sub_CB6AC8(v55 + 32, v57);
    if ( (*(_DWORD *)(v56 + 24) & 0xFFFFFFFE) == 0 )
      sub_CB6D88(v58);
    v59 = StringLiteral_7316;
    *(_QWORD *)(v56 + 40) = StringLiteral_7316;
    sub_CB6AC8(v56 + 40, v59);
    if ( *(_DWORD *)(v56 + 24) <= 2u )
      sub_CB6D88(v60);
    v61 = StringLiteral_7884;
    *(_QWORD *)(v56 + 48) = StringLiteral_7884;
    sub_CB6AC8(v56 + 48, v61);
    if ( p_fields->e == nullptr )
      sub_CB6D80(v62);
    v63 = System.Linq.Enumerable$$Contains<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)v56,
            (Il2CppObject *)p_fields->e->fields.status,
            (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
    if ( !v63 )
    {
LABEL_108:
      v79 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v80 = (System_InvalidOperationException_o *)sub_CB6D70(v79);
      v81 = (System_String_o *)sub_CB6B30(&StringLiteral_3677);
      System.InvalidOperationException$$.ctor_27416484(v80, v81, nullptr);
      v82 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneEvents());
      sub_CB6C44(v80, v82);
    }
    if ( p_fields->e == nullptr )
      sub_CB6D80(v63);
    v64 = System.String$$op_Equality(p_fields->e->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
    v65 = p_fields->e;
    if ( v64 )
    {
      if ( v65 == nullptr )
        sub_CB6D80(v64);
      if ( v65->fields.cleanupDone )
        goto LABEL_108;
    }
    else if ( v65 == nullptr )
    {
      sub_CB6D80(v64);
    }
    v66 = System.String$$op_Equality(v65->fields.kind, (System_String_o *)StringLiteral_10661, nullptr);
    if ( v66 )
    {
      v67 = p_fields->e;
      if ( p_fields->e == nullptr )
        sub_CB6D80(v66);
      v68 = v67->fields.finds;
      if ( v68 == nullptr )
        sub_CB6D80(v66);
      if ( v68->fields._size == 0 )
        goto LABEL_109;
      v69 = v67->fields.npcs;
      if ( v69 == nullptr )
        sub_CB6D80(v66);
      if ( v69->fields._size != 0
        || (v66 = System.String$$op_Inequality(v67->fields.cargoId, (System_String_o *)StringLiteral_1, nullptr)) )
      {
LABEL_109:
        v83 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v84 = (System_InvalidOperationException_o *)sub_CB6D70(v83);
        v85 = (System_String_o *)sub_CB6B30(&StringLiteral_3377);
        System.InvalidOperationException$$.ctor_27416484(v84, v85, nullptr);
        v86 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneEvents());
        sub_CB6C44(v84, v86);
      }
    }
    if ( p_fields->e == nullptr )
      sub_CB6D80(v66);
    v70 = System.String$$op_Equality(p_fields->e->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
    if ( v70 )
    {
      if ( p_fields->e == nullptr )
        sub_CB6D80(v70);
      v71 = System.String$$op_Inequality(p_fields->e->fields.cargoId, (System_String_o *)StringLiteral_1, nullptr);
      if ( v71 )
      {
        v72 = v95->fields.State;
        if ( v72 == nullptr )
          sub_CB6D80(v71);
        containers = (System_Collections_Generic_IEnumerable_TSource__o *)v72->fields.containers;
        v74 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v74,
          v26,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass633_0.<ValidateZoneEvents>b__1()`,
          0);
        if ( !System.Linq.Enumerable$$Any<object>_19928772(
                containers,
                v74,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Container>()) )
        {
          v87 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v88 = (System_InvalidOperationException_o *)sub_CB6D70(v87);
          v89 = (System_String_o *)sub_CB6B30(&StringLiteral_4072);
          System.InvalidOperationException$$.ctor_27416484(v88, v89, nullptr);
          v90 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateZoneEvents());
          sub_CB6C44(v88, v90);
        }
      }
    }
  }
  if ( v96 != 0 )
  {
    v75 = *(_QWORD *)v96;
    v76 = *(unsigned __int16 *)(*(_QWORD *)v96 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v96 + 302LL) != 0 )
    {
      v77 = (int *)(*(_QWORD *)(v75 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v77 - 1) != System.IDisposable_TypeInfo )
      {
        --v76;
        v77 += 4;
        if ( v76 == 0 )
          goto LABEL_104;
      }
      v78 = v75 + 16LL * *v77 + 312;
    }
    else
    {
LABEL_104:
      v78 = sub_CEE33C(v96, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v78)(v96, *(_QWORD *)(v78 + 8));
  }
}

