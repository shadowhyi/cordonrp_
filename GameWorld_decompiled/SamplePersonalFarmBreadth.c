// Function: SamplePersonalFarmBreadth
// Signature: private void SamplePersonalFarmBreadth(AdaptiveDay d, long now) { }
// Resolved:  0x0103E428 (via va)
// Source:    RVA 0x103E428, Offset 0x103A428, VA 0x103E428

void Cordon.Domain.GameWorld$$SamplePersonalFarmBreadth(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdaptiveDay_o *d,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass261_0_o *v7; // x25
  System_Collections_Generic_List_object__o *players; // x0
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v10; // w20
  int32_t v11; // w23
  int32_t v12; // w22
  int32_t v13; // w21
  _BOOL8 v14; // x0
  const MethodInfo *v15; // x2
  Il2CppObject *current; // x26
  const MethodInfo *v17; // x3
  long double v18; // q0
  System_Collections_Generic_List_long__o *klass; // x27
  int64_t v20; // x28
  int32_t v21; // w0
  const MethodInfo *v22; // x3
  long double v23; // q0
  System_Collections_Generic_List_long__o *monitor; // x27
  int64_t v25; // x28
  int32_t v26; // w0
  System_Func_TSource__bool__o *_9__0; // x27
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x26
  long double v29; // q0
  Cordon_Domain_PersonalEconomyRules_c *v30; // x0
  long double v31; // q0
  long double v32; // q0
  System_Collections_Generic_List_Enumerator_T__o v33; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v34; // [xsp+20h] [xbp-80h] BYREF

  if ( (byte_207701A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<PersonalCacheWindow>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&System.Func<PersonalCacheWindow, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass261_0.<SamplePersonalFarmBreadth>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass261_0_TypeInfo`);
    byte_207701A = 1;
  }
  memset(&v34, 0, sizeof(v34));
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass261_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass261_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass261_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_37;
  v7->fields.now = now;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_37;
  players = (System_Collections_Generic_List_object__o *)State->fields.players;
  if ( players == nullptr )
    goto LABEL_37;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v33,
    players,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v34 = v33;
  v33.fields._list = nullptr;
  *(_QWORD *)&v33.fields._index = &v34;
  while ( 1 )
  {
    v14 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v34,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v14 )
      break;
    current = v34.fields._current;
    if ( v34.fields._current == nullptr )
      sub_CB6D80(v14);
    if ( LOBYTE(v34.fields._current[6].monitor) == 0
      && Cordon.Domain.GameWorld$$Present(this, (Cordon_Domain_Player_o *)v34.fields._current, v15) )
    {
      ++v10;
      klass = (System_Collections_Generic_List_long__o *)current[38].klass;
      v20 = v7->fields.now;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v18);
      v21 = Cordon.Domain.GameWorld$$RecentCount(klass, v20, 3600, v17);
      monitor = (System_Collections_Generic_List_long__o *)current[37].monitor;
      v25 = v7->fields.now;
      if ( v21 > 2 )
        ++v11;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v23);
      v26 = Cordon.Domain.GameWorld$$RecentCount(monitor, v25, 3600, v22);
      _9__0 = (System_Func_TSource__bool__o *)v7->fields.__9__0;
      v28 = (System_Collections_Generic_IEnumerable_TSource__o *)current[38].monitor;
      if ( v26 > 0 )
        ++v12;
      if ( _9__0 == nullptr )
      {
        _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<PersonalCacheWindow, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__0,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass261_0.<SamplePersonalFarmBreadth>b__0()`,
          0);
        v7->fields.__9__0 = (System_Func_PersonalCacheWindow__bool__o *)_9__0;
        sub_CB6AC8(&v7->fields.__9__0, _9__0);
      }
      v13 += System.Linq.Enumerable$$Any<object>_19928772(
               v28,
               _9__0,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<PersonalCacheWindow>());
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v34,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  if ( d == nullptr )
LABEL_37:
    sub_CB6D80(players);
  v30 = Cordon.Domain.PersonalEconomyRules_TypeInfo;
  ++d->fields.farmBreadthSamples;
  if ( *(&v30->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v29);
  if ( Cordon.Domain.PersonalEconomyRules$$Broad(v11, v10, nullptr) )
    ++d->fields.broadHuntSamples;
  if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v31);
  if ( Cordon.Domain.PersonalEconomyRules$$Broad(v12, v10, nullptr) )
    ++d->fields.broadArtifactSamples;
  if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v32);
  if ( Cordon.Domain.PersonalEconomyRules$$Broad(v13, v10, nullptr) )
    ++d->fields.broadCacheSamples;
}

