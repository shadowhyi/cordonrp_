// Function: TickJunkArtifacts
// Signature: private void TickJunkArtifacts() { }
// Resolved:  0x01028AE0 (via va)
// Source:    RVA 0x1028AE0, Offset 0x1024AE0, VA 0x1028AE0

void Cordon.Domain.GameWorld$$TickJunkArtifacts(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  __int64 v3; // x0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  System_Collections_Generic_List_object__o *junkFinds; // x20
  System_Predicate_EmissionFind__c *v7; // x0
  System_Predicate_T__o *v8; // x21
  Cordon_Domain_WorldState_o *v9; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v11; // x21
  long double v12; // q0
  Cordon_Domain_WorldState_o *v13; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_c *v15; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__501_1; // x21
  Cordon_Domain_GameWorld___c_o *v18; // x22
  System_Func_WorldEvent__bool__o **p__9__501_1; // x0
  const MethodInfo *v20; // x2
  Cordon_Domain_WorldState_o *v21; // x8
  System_Collections_Generic_List_EmissionFind__o *v22; // x9
  Cordon_Domain_GameWorld___c__DisplayClass501_0_o *v23; // x19
  __int64 v24; // x0
  long double v25; // q0
  Cordon_Domain_WorldState_o *v26; // x8
  double nextJunkArtifactAt; // d8
  uint32_t v28; // w1
  __int64 v29; // x0
  Cordon_Domain_GameWorld_o *v30; // x8
  Cordon_Domain_WorldState_o *v31; // x9
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x20
  System_Func_TSource__bool__o *v33; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v34; // x20
  System_Func_TSource__bool__o *v35; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x20
  System_Func_TSource__TKey__o *_9__3; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v38; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v39; // x2
  __int64 v40; // x0
  __int64 v41; // x19
  __int64 v42; // x8
  __int64 v43; // x9
  int *v44; // x10
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x19
  __int64 v48; // x8
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  Cordon_Domain_NativeZone_o *v52; // x20
  Cordon_Domain_GameWorld___c__DisplayClass501_2_o *v53; // x19
  __int64 v54; // x0
  const MethodInfo *v55; // x2
  int32_t v56; // w21
  long double v57; // q0
  System_String_o *v58; // x21
  const MethodInfo *v59; // x4
  Cordon_Domain_WorldState_o *v60; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v61; // x22
  System_Func_TSource__bool__o *v62; // x23
  Cordon_Domain_WorldState_o *v63; // x8
  System_Collections_Generic_List_EmissionFind__o *v64; // x22
  __int64 v65; // x23
  const MethodInfo *v66; // x1
  System_String_o *Id; // x1
  System_String_o *v68; // x0
  System_String_o *v69; // x1
  __int64 v70; // x0
  Cordon_Domain_GameWorld_o *v71; // x9
  Cordon_Domain_WorldState_o *v72; // x8
  _QWORD v73[2]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v74[3]; // [xsp+18h] [xbp-98h] BYREF
  __int64 v75; // [xsp+30h] [xbp-80h] BYREF
  uint32_t random; // [xsp+3Ch] [xbp-74h] BYREF
  Cordon_Domain_GameWorld_o *v77; // [xsp+48h] [xbp-68h] BYREF

  v77 = this;
  if ( (byte_2077091 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.EmissionFind_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NativeZone, uint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, uint>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NaturalArtifactSource());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Present());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TickJunkArtifacts>b__501_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TickJunkArtifacts>b__501_2()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.get_Count());
    sub_CB6B1C(&System.Predicate<EmissionFind>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickJunkArtifacts>b__501_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass501_0.<TickJunkArtifacts>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass501_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass501_2.<TickJunkArtifacts>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass501_2_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8453);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8265);
    byte_2077091 = 1;
  }
  random = 0;
  v75 = 0;
  v3 = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( (v3 & 1) != 0 && !this->fields._TesterMode_k__BackingField && this->fields.PreviewEcologyRefresh != nullptr )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_66;
    time = State->fields.time;
    if ( time < State->fields.nextJunkArtifactAt )
      return;
    junkFinds = (System_Collections_Generic_List_object__o *)State->fields.junkFinds;
    v7 = System.Predicate<EmissionFind>_TypeInfo;
    State->fields.nextJunkArtifactAt = time + 300.0;
    v8 = (System_Predicate_T__o *)sub_CB6D70(v7);
    v3 = System.Predicate<object>$$.ctor(v8, this, `Method$Cordon.Domain.GameWorld.<TickJunkArtifacts>b__501_0()`, 0);
    if ( junkFinds == nullptr )
      goto LABEL_66;
    v3 = System.Collections.Generic.List<object>$$RemoveAll(
           junkFinds,
           v8,
           (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<EmissionFind>.RemoveAll());
    v9 = this->fields.State;
    if ( v9 == nullptr )
      goto LABEL_66;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)v9->fields.players;
    v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v11, this, Method$Cordon.Domain.GameWorld.Present(), 0);
    v3 = System.Linq.Enumerable$$Any<object>_19928772(
           players,
           v11,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
    if ( (v3 & 1) == 0 )
      return;
    v13 = this->fields.State;
    if ( v13 == nullptr )
      goto LABEL_66;
    events = (System_Collections_Generic_IEnumerable_TSource__o *)v13->fields.events;
    v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
      v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v15->static_fields;
    _9__501_1 = (System_Func_TSource__bool__o *)static_fields->__9__501_1;
    if ( _9__501_1 == nullptr )
    {
      if ( *(&v15->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v12);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v18 = static_fields->__9;
      _9__501_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__501_1,
        v18,
        `Method$Cordon.Domain.GameWorld.<>c.<TickJunkArtifacts>b__501_1()`,
        0);
      p__9__501_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__501_1;
      *p__9__501_1 = (System_Func_WorldEvent__bool__o *)_9__501_1;
      sub_CB6AC8(p__9__501_1, _9__501_1);
    }
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           events,
           _9__501_1,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>()) )
    {
      return;
    }
    v3 = Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 5, v20);
    if ( (v3 & 1) != 0 )
      return;
    v21 = this->fields.State;
    if ( v21 == nullptr || (v22 = v21->fields.junkFinds) == nullptr )
LABEL_66:
      sub_CB6D80(v3);
    if ( v22->fields._size <= 7 )
    {
      random = v21->fields.random;
      v74[0] = 0;
      v74[1] = &v77;
      v74[2] = &random;
      v23 = (Cordon_Domain_GameWorld___c__DisplayClass501_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass501_0_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass501_0$$.ctor`(v23, nullptr);
      v26 = v77->fields.State;
      if ( v26 == nullptr )
        sub_CB6D80(v24);
      nextJunkArtifactAt = v26->fields.nextJunkArtifactAt;
      if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v25);
      if ( nextJunkArtifactAt >= 0.0 )
        v28 = (unsigned int)nextJunkArtifactAt;
      else
        v28 = (int)nextJunkArtifactAt;
      v29 = Cordon.Domain.JunkMarketRules$$Hash((System_String_o *)StringLiteral_8265, v28, nullptr);
      if ( v23 == nullptr )
        sub_CB6D80(v29);
      v30 = v77;
      v23->fields.seed = v29;
      v31 = v30->fields.State;
      if ( v31 == nullptr )
        sub_CB6D80(v29);
      nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)v31->fields.nativeZones;
      v31->fields.random = v29;
      v33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v33, v77, Method$Cordon.Domain.GameWorld.NaturalArtifactSource(), 0);
      v34 = System.Linq.Enumerable$$Where<object>(
              nativeZones,
              v33,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
      v35 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v35, v77, `Method$Cordon.Domain.GameWorld.<TickJunkArtifacts>b__501_2()`, 0);
      v36 = System.Linq.Enumerable$$Where<object>(
              v34,
              v35,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
      _9__3 = (System_Func_TSource__TKey__o *)v23->fields.__9__3;
      if ( _9__3 == nullptr )
      {
        _9__3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NativeZone, uint>_TypeInfo);
        System.Func<object, uint>$$.ctor(
          _9__3,
          v23,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass501_0.<TickJunkArtifacts>b__3()`,
          0);
        v23->fields.__9__3 = (System_Func_NativeZone__uint__o *)_9__3;
        sub_CB6AC8(&v23->fields.__9__3, _9__3);
      }
      v38 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, uint>(
                                                                   v36,
                                                                   _9__3,
                                                                   (const MethodInfo_1312C14 *)Method$System.Linq.Enumerable.OrderBy<NativeZone, uint>());
      v39 = System.Linq.Enumerable$$Take<object>(
              v38,
              4,
              (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<NativeZone>());
      if ( v39 == nullptr )
        sub_CB6D80(0);
      v40 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo, v39);
      v41 = v40;
      v75 = v40;
      v73[0] = 0;
      v73[1] = &v75;
      if ( v40 == 0 )
LABEL_59:
        sub_CB6D80(v40);
      while ( 1 )
      {
        v42 = *(_QWORD *)v41;
        v43 = *(unsigned __int16 *)(*(_QWORD *)v41 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v41 + 302LL) != 0 )
        {
          v44 = (int *)(*(_QWORD *)(v42 + 176) + 8LL);
          while ( *((System_Collections_IEnumerator_c **)v44 - 1) != System.Collections.IEnumerator_TypeInfo )
          {
            --v43;
            v44 += 4;
            if ( v43 == 0 )
              goto LABEL_40;
          }
          v45 = v42 + 16LL * *v44 + 312;
        }
        else
        {
LABEL_40:
          v45 = sub_CEE33C(v41, System.Collections.IEnumerator_TypeInfo, 0);
        }
        v46 = (*(__int64 (__fastcall **)(__int64, _QWORD))v45)(v41, *(_QWORD *)(v45 + 8));
        if ( (v46 & 1) == 0 )
          break;
        v47 = v75;
        if ( v75 == 0 )
          sub_CB6D80(v46);
        v48 = *(_QWORD *)v75;
        v49 = *(unsigned __int16 *)(*(_QWORD *)v75 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v75 + 302LL) != 0 )
        {
          v50 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
          while ( *((System_Collections_Generic_IEnumerator_NativeZone__c **)v50 - 1) != System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo )
          {
            --v49;
            v50 += 4;
            if ( v49 == 0 )
              goto LABEL_48;
          }
          v51 = v48 + 16LL * *v50 + 312;
        }
        else
        {
LABEL_48:
          v51 = sub_CEE33C(v75, System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo, 0);
        }
        v52 = (Cordon_Domain_NativeZone_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v51)(v47, *(_QWORD *)(v51 + 8));
        v53 = (Cordon_Domain_GameWorld___c__DisplayClass501_2_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass501_2_TypeInfo`);
        `Cordon.Domain.GameWorld.<>c__DisplayClass501_2$$.ctor`(v53, nullptr);
        if ( v52 == nullptr )
          sub_CB6D80(v54);
        v56 = Cordon.Domain.GameWorld$$ArtifactFamily(v77, v52->fields.profile, v55);
        if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v57);
        v58 = Cordon.Domain.JunkMarketRules$$InertItem(v56, nullptr);
        v40 = System.String$$op_Equality(v58, (System_String_o *)StringLiteral_1, nullptr);
        if ( (v40 & 1) == 0 )
        {
          if ( v53 == nullptr )
            sub_CB6D80(v40);
          v40 = Cordon.Domain.GameWorld$$TryNaturalArtifactSite(v77, v52, v58, &v53->fields.pos, v59);
          if ( (v40 & 1) != 0 )
          {
            v60 = v77->fields.State;
            if ( v60 == nullptr )
              sub_CB6D80(v40);
            v61 = (System_Collections_Generic_IEnumerable_TSource__o *)v60->fields.junkFinds;
            v62 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v62,
              v53,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass501_2.<TickJunkArtifacts>b__5()`,
              0);
            v40 = System.Linq.Enumerable$$Any<object>_19928772(
                    v61,
                    v62,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>());
            if ( (v40 & 1) == 0 )
            {
              v63 = v77->fields.State;
              if ( v63 == nullptr )
                sub_CB6D80(v40);
              v64 = v63->fields.junkFinds;
              v65 = sub_CB6D70(Cordon.Domain.EmissionFind_TypeInfo);
              Cordon.Domain.EmissionFind$$.ctor((Cordon_Domain_EmissionFind_o *)v65, nullptr);
              Id = Cordon.Domain.GameWorld$$NextId(v77, v66);
              v68 = System.String$$Concat((System_String_o *)StringLiteral_8453, Id, nullptr);
              if ( v65 == 0 )
                sub_CB6D80(v68);
              *(_QWORD *)(v65 + 16) = v68;
              sub_CB6AC8(v65 + 16, v68);
              v69 = v52->fields.id;
              *(_QWORD *)(v65 + 24) = v69;
              sub_CB6AC8(v65 + 24, v69);
              *(_QWORD *)(v65 + 32) = v58;
              sub_CB6AC8(v65 + 32, v58);
              v71 = v77;
              *(Cordon_Domain_GameWorld___c__DisplayClass501_2_Fields *)(v65 + 40) = v53->fields;
              v72 = v71->fields.State;
              if ( v72 == nullptr )
                sub_CB6D80(v70);
              *(double *)(v65 + 48) = v72->fields.time;
              if ( v64 == nullptr )
                sub_CB6D80(v70);
              sub_BBEE88(v64, v65, Method$System.Collections.Generic.List<EmissionFind>.Add());
              break;
            }
          }
        }
        v41 = v75;
        if ( v75 == 0 )
          goto LABEL_59;
      }
      sub_BBE624(v73);
      sub_BC1318(v74);
    }
  }
}

