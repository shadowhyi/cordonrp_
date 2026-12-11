// Function: TryStartJupiterEvent
// Signature: private bool TryStartJupiterEvent(string kind) { }
// Resolved:  0x0106329C (via va)
// Source:    RVA 0x106329C, Offset 0x105F29C, VA 0x106329C

bool Cordon.Domain.GameWorld$$TryStartJupiterEvent(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *kind,
        const MethodInfo *method)
{
  long double v5; // q0
  Cordon_Domain_ZoneEventRules_c *v6; // x0
  const MethodInfo *v7; // x1
  const MethodInfo *v8; // x1
  __int64 Npcs; // x0
  const MethodInfo *v10; // x2
  Cordon_Domain_Point_array *PreviewRaidSites; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x21
  long double v13; // q0
  Cordon_Domain_GameWorld___c_c *v14; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__627_0; // x22
  Cordon_Domain_GameWorld___c_o *v17; // x23
  System_Func_int__Point__o **p__9__627_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v21; // x2
  Cordon_Domain_WorldEvent_o *v22; // x21
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x22
  __int64 v31; // x8
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  float v36; // s0
  float v37; // s1
  float v38; // s8
  float v39; // s9
  int32_t v40; // w1
  const MethodInfo *v41; // x3
  const MethodInfo *v42; // x3
  bool v43; // w26
  _BOOL4 v44; // w25
  const MethodInfo *v45; // x2
  bool v46; // w24
  bool v47; // w21
  int v48; // w8
  int32_t v49; // w22
  const MethodInfo *v50; // x4
  const MethodInfo *v51; // x2
  float v52; // s2
  const MethodInfo *v53; // x5
  Cordon_Domain_WorldEvent_o *v54; // x23
  long double v55; // q0
  int32_t v56; // w25
  const MethodInfo *v57; // x1
  int v58; // w9
  bool v59; // zf
  int v60; // w8
  _BOOL4 v61; // w0
  bool v62; // w10
  const MethodInfo *v63; // x1
  Cordon_Domain_GameWorld___c_c *v64; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v65; // x8
  System_Func_NpcDef__bool__o *_9__627_1; // x24
  Cordon_Domain_GameWorld___c_o *v67; // x26
  System_Func_NpcDef__bool__o **p__9__627_1; // x0
  const MethodInfo *v69; // x2
  const MethodInfo *v70; // x2
  System_Collections_Generic_List_string__o *v71; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_WorldState_o *v73; // x8
  long double v74; // q0
  System_String_o *name; // x21
  System_String_o *v76; // x0
  System_String_o *v77; // x0
  System_String_o *v78; // x2
  const MethodInfo *v79; // x4
  _QWORD v81[2]; // [xsp+8h] [xbp-98h] BYREF
  Cordon_Domain_Point_o site; // [xsp+18h] [xbp-88h] BYREF
  __int64 v83; // [xsp+20h] [xbp-80h] BYREF
  Il2CppObject *value; // [xsp+28h] [xbp-78h] BYREF
  Cordon_Domain_WorldEvent_o *e; // [xsp+48h] [xbp-58h] BYREF
  Cordon_Domain_Point_o p; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  if ( (byte_20770E5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<int, Point>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Point>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Point>());
    sub_CB6B1C(&System.Func<NpcDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<int, Point>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Point>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Point>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TryStartJupiterEvent>b__627_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TryStartJupiterEvent>b__627_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.ZoneEventRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_7618);
    sub_CB6B1C(&StringLiteral_10671);
    sub_CB6B1C(&StringLiteral_10693);
    sub_CB6B1C(&StringLiteral_15723);
    sub_CB6B1C(&StringLiteral_10725);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_9305);
    sub_CB6B1C(&StringLiteral_10724);
    sub_CB6B1C(&StringLiteral_13714);
    sub_CB6B1C(&StringLiteral_10692);
    sub_CB6B1C(&StringLiteral_10661);
    sub_CB6B1C(&StringLiteral_10694);
    sub_CB6B1C(&StringLiteral_10720);
    sub_CB6B1C(&StringLiteral_10719);
    sub_CB6B1C(&StringLiteral_1187);
    sub_CB6B1C(&StringLiteral_10660);
    byte_20770E5 = 1;
  }
  e = nullptr;
  v83 = 0;
  value = nullptr;
  site = 0;
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)kind) )
    goto LABEL_9;
  v6 = Cordon.Domain.ZoneEventRules_TypeInfo;
  if ( *(&Cordon.Domain.ZoneEventRules_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v5);
    v6 = Cordon.Domain.ZoneEventRules_TypeInfo;
  }
  if ( !System.Linq.Enumerable$$Contains<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v6->static_fields->Kinds,
          (Il2CppObject *)kind,
          (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>())
    || Cordon.Domain.GameWorld$$ActiveZoneEvent(this, v7)
    || Cordon.Domain.GameWorld$$ActiveEmission(this, v8) )
  {
    goto LABEL_9;
  }
  if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10661, nullptr) )
  {
    Npcs = Cordon.Domain.GameWorld$$TryZoneArtifactSignal(this, &e, v10);
    if ( (Npcs & 1) != 0 )
      goto LABEL_104;
LABEL_9:
    LOBYTE(Npcs) = 0;
    return Npcs;
  }
  Npcs = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9305, nullptr);
  if ( (Npcs & 1) != 0 )
  {
    PreviewRaidSites = this->fields.PreviewRaidSites;
    if ( PreviewRaidSites == nullptr )
      goto LABEL_111;
    if ( PreviewRaidSites->max_length == 0 )
    {
      v12 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(0, 4, nullptr);
      v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
        v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v14->static_fields;
      _9__627_0 = (System_Func_TSource__TResult__o *)static_fields->__9__627_0;
      if ( _9__627_0 == nullptr )
      {
        if ( *(&v14->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v13);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v17 = static_fields->__9;
        _9__627_0 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<int, Point>_TypeInfo);
        System.Func<int, Point>$$.ctor(
          _9__627_0,
          v17,
          `Method$Cordon.Domain.GameWorld.<>c.<TryStartJupiterEvent>b__627_0()`,
          0);
        p__9__627_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__627_0;
        *p__9__627_0 = (System_Func_int__Point__o *)_9__627_0;
        sub_CB6AC8(p__9__627_0, _9__627_0);
      }
      v19 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<int, Point>(
                                                                   v12,
                                                                   _9__627_0,
                                                                   (const MethodInfo_13159B4 *)Method$System.Linq.Enumerable.Select<int, Point>());
      Npcs = (__int64)System.Linq.Enumerable$$ToArray<Point>(
                        v19,
                        (const MethodInfo_13206C0 *)Method$System.Linq.Enumerable.ToArray<Point>());
      PreviewRaidSites = (Cordon_Domain_Point_array *)Npcs;
    }
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_111;
    Npcs = (__int64)Catalog->fields.Npcs;
    if ( Npcs == 0 )
      goto LABEL_111;
    Npcs = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
             (System_Collections_Generic_Dictionary_object__object__o *)Npcs,
             (Il2CppObject *)StringLiteral_7618,
             &value,
             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    if ( (Npcs & 1) == 0 )
      goto LABEL_9;
    if ( PreviewRaidSites == nullptr )
      goto LABEL_111;
    if ( LODWORD(PreviewRaidSites->max_length) == 0 )
      sub_CB6D88(Npcs);
    v22 = Cordon.Domain.GameWorld$$NewZoneEvent(this, kind, PreviewRaidSites->m_Items[0], 480.0, v21);
    e = v22;
    Npcs = (__int64)System.Linq.Enumerable$$Take<Point>(
                      (System_Collections_Generic_IEnumerable_TSource__o *)PreviewRaidSites,
                      4,
                      (const MethodInfo_131EF48 *)Method$System.Linq.Enumerable.Take<Point>());
    if ( Npcs == 0 )
      goto LABEL_111;
    v23 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Point>_TypeInfo, Npcs);
    v83 = v23;
    v81[0] = 0;
    v81[1] = &v83;
    if ( v23 == 0 )
LABEL_50:
      sub_CB6D80(v23);
    v24 = v23;
    while ( 1 )
    {
      v25 = *(_QWORD *)v24;
      v26 = *(unsigned __int16 *)(*(_QWORD *)v24 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v24 + 302LL) != 0 )
      {
        v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
        while ( *((System_Collections_IEnumerator_c **)v27 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v26;
          v27 += 4;
          if ( v26 == 0 )
            goto LABEL_36;
        }
        v28 = v25 + 16LL * *v27 + 312;
      }
      else
      {
LABEL_36:
        v28 = sub_CEE33C(v24, System.Collections.IEnumerator_TypeInfo, 0);
      }
      v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))v28)(v24, *(_QWORD *)(v28 + 8));
      if ( (v29 & 1) == 0 )
        break;
      v30 = v83;
      if ( v83 == 0 )
        sub_CB6D80(v29);
      v31 = *(_QWORD *)v83;
      v32 = *(unsigned __int16 *)(*(_QWORD *)v83 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v83 + 302LL) != 0 )
      {
        v33 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerator_Point__c **)v33 - 1) != System.Collections.Generic.IEnumerator<Point>_TypeInfo )
        {
          --v32;
          v33 += 4;
          if ( v32 == 0 )
            goto LABEL_44;
        }
        v34 = v31 + 16LL * *v33 + 312;
      }
      else
      {
LABEL_44:
        v34 = sub_CEE33C(v83, System.Collections.Generic.IEnumerator<Point>_TypeInfo, 0);
      }
      v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))v34)(v30, *(_QWORD *)(v34 + 8));
      if ( value == nullptr )
        sub_CB6D80(v35);
      v38 = v36;
      v39 = v37;
      v40 = Cordon.Domain.MutantSpawnRules$$Tier((System_String_o *)value[4].klass, nullptr);
      p.fields.x = v38;
      p.fields.z = v39;
      v23 = Cordon.Domain.GameWorld$$ZoneSite(this, p, v40, false, v41);
      if ( (v23 & 1) != 0 )
      {
        at.fields.x = v38;
        at.fields.z = v39;
        v23 = Cordon.Domain.GameWorld$$AddZoneMutant(this, v22, (Cordon_Domain_NpcDef_o *)value, at, v42);
      }
      v24 = v83;
      if ( v83 == 0 )
        goto LABEL_50;
    }
    Npcs = sub_BBE624(v81);
    if ( v22 == nullptr )
      goto LABEL_111;
    v71 = v22->fields.npcs;
    if ( v71 == nullptr )
      goto LABEL_111;
    if ( v71->fields._size == 0 )
      goto LABEL_9;
LABEL_104:
    State = this->fields.State;
    if ( State != nullptr )
    {
      Npcs = (__int64)State->fields.events;
      if ( Npcs != 0 )
      {
        Npcs = sub_BBEE88(Npcs, e, Method$System.Collections.Generic.List<WorldEvent>.Add());
        v73 = this->fields.State;
        if ( v73 != nullptr )
        {
          v73->fields.lastZoneEventKind = kind;
          *(__n128 *)&v74 = sub_CB6AC8(&v73->fields.lastZoneEventKind, kind);
          if ( e != nullptr )
          {
            name = e->fields.name;
            if ( *(&Cordon.Domain.ZoneEventRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v74);
            v76 = Cordon.Domain.ZoneEventRules$$Description(kind, nullptr);
            v77 = System.String$$Concat_26013800(
                    (System_String_o *)StringLiteral_13714,
                    name,
                    (System_String_o *)StringLiteral_1187,
                    v76,
                    nullptr);
            Cordon.Domain.GameWorld$$RadioWarning(this, (System_String_o *)StringLiteral_15723, v78, v77, v79);
            LOBYTE(Npcs) = 1;
            return Npcs;
          }
        }
      }
    }
LABEL_111:
    sub_CB6D80(Npcs);
  }
  v43 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10724, nullptr);
  v44 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10720, nullptr);
  v46 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10719, nullptr);
  if ( v43 || v44 )
  {
    v47 = true;
  }
  else
  {
    v47 = true;
    if ( !v46 )
      v47 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10694, nullptr);
  }
  if ( v44 )
    v48 = 2;
  else
    v48 = 1;
  if ( v43 )
    v49 = 3;
  else
    v49 = v48;
  if ( Cordon.Domain.GameWorld$$MutantCapReached(this, v49, v45) )
    goto LABEL_9;
  Npcs = Cordon.Domain.GameWorld$$TryZoneSite(this, v49, !v47, &site, v50);
  if ( (Npcs & 1) == 0 )
    goto LABEL_9;
  if ( this == nullptr )
    goto LABEL_111;
  if ( v47 )
    v52 = 600.0;
  else
    v52 = 720.0;
  v54 = Cordon.Domain.GameWorld$$NewZoneEvent(this, kind, site, v52, v51);
  e = v54;
  if ( v43 )
    goto LABEL_69;
  if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10694, nullptr) )
  {
    *(float *)&v55 = Cordon.Domain.GameWorld$$Random(this, v57) * 3.0;
    v58 = -2147483645;
    v59 = *(float *)&v55 == INFINITY;
    v60 = (int)*(float *)&v55 + 3;
    goto LABEL_72;
  }
  if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10692, nullptr) )
  {
    v56 = 3;
    goto LABEL_86;
  }
  v61 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10671, nullptr);
  v62 = v46 || v61 || v44;
  if ( v61 || v44 )
    v56 = 2;
  else
    v56 = 4;
  if ( !v62 )
  {
    if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10660, nullptr) )
    {
      *(float *)&v55 = Cordon.Domain.GameWorld$$Random(this, v63);
      *(float *)&v55 = *(float *)&v55 + *(float *)&v55;
      v59 = *(float *)&v55 == INFINITY;
      v60 = (int)*(float *)&v55 + 2;
      v58 = -2147483646;
LABEL_72:
      if ( v59 )
        v56 = v58;
      else
        v56 = v60;
      goto LABEL_86;
    }
    if ( !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10725, nullptr)
      && !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10693, nullptr) )
    {
LABEL_69:
      v56 = 1;
      goto LABEL_86;
    }
    v56 = 2;
  }
LABEL_86:
  if ( v46 )
  {
    v64 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v55 = j_il2cpp_runtime_class_init(v55);
      v64 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v65 = v64->static_fields;
    _9__627_1 = v65->__9__627_1;
    if ( _9__627_1 == nullptr )
    {
      if ( *(&v64->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v55);
        v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v67 = v65->__9;
      _9__627_1 = (System_Func_NpcDef__bool__o *)sub_CB6D70(System.Func<NpcDef, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__627_1,
        v67,
        `Method$Cordon.Domain.GameWorld.<>c.<TryStartJupiterEvent>b__627_1()`,
        0);
      p__9__627_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__627_1;
      *p__9__627_1 = _9__627_1;
      sub_CB6AC8(p__9__627_1, _9__627_1);
    }
  }
  else
  {
    _9__627_1 = nullptr;
  }
  Npcs = Cordon.Domain.GameWorld$$AddZonePack(this, v54, v49, v56, _9__627_1, v53);
  if ( (_DWORD)Npcs != 0 )
  {
    if ( !v47 )
    {
      Npcs = Cordon.Domain.GameWorld$$AddZoneCargo(this, v54, v69);
      if ( (Npcs & 1) == 0 )
      {
        Cordon.Domain.GameWorld$$CleanupWorldEvent(this, v54, v70);
        goto LABEL_9;
      }
    }
    goto LABEL_104;
  }
  return Npcs;
}

