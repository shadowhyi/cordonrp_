// Function: SamplePersonalEconomy
// Signature: private void SamplePersonalEconomy(long now) { }
// Resolved:  0x0103E268 (via va)
// Source:    RVA 0x103E268, Offset 0x103A268, VA 0x103E268

void Cordon.Domain.GameWorld$$SamplePersonalEconomy(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  System_Collections_Generic_List_Player__o *players; // x0
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v7; // x0
  long double v8; // q0
  Il2CppObject *current; // x20
  Cordon_Domain_PersonalEconomyLedger_o *v10; // x21
  int64_t v11; // x0
  __int64 v12; // [xsp+8h] [xbp-58h]
  System_Collections_Generic_List_Enumerator_T__o *v13; // [xsp+10h] [xbp-50h]
  System_Collections_Generic_List_Enumerator_T__o v14; // [xsp+18h] [xbp-48h] BYREF

  if ( (byte_2077019 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    byte_2077019 = 1;
  }
  memset(&v14, 0, sizeof(v14));
  players = (System_Collections_Generic_List_Player__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                           this,
                                                           (const MethodInfo *)now);
  if ( ((unsigned __int8)players & 1) != 0 && !this->fields._TesterMode_k__BackingField )
  {
    State = this->fields.State;
    if ( State == nullptr || (players = State->fields.players) == nullptr )
      sub_CB6D80(players);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v14,
      (System_Collections_Generic_List_object__o *)players,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
    v12 = 0;
    v13 = &v14;
    while ( 1 )
    {
      v7 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v14,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
      if ( !v7 )
        break;
      current = v14.fields._current;
      if ( v14.fields._current == nullptr )
        sub_CB6D80(v7);
      if ( *((_BYTE *)&v14.fields._current->klass + (unsigned __int64)&qword_68) == 0 )
      {
        v10 = *(Cordon_Domain_PersonalEconomyLedger_o **)((char *)&v14.fields._current->klass
                                                        + (unsigned __int64)&dword_270);
        if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v8);
        v11 = Cordon.Domain.PersonalEconomyRules$$Funds((Cordon_Domain_Player_o *)current, nullptr);
        Cordon.Domain.PersonalEconomyRules$$Reconcile(v10, now, v11, nullptr);
        Cordon.Domain.PersonalEconomyRules$$Prune(
          *(Cordon_Domain_PersonalEconomyLedger_o **)((char *)&dword_270 + (_QWORD)current),
          now,
          nullptr);
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v14,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  }
}

