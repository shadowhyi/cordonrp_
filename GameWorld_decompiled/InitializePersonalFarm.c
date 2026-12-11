// Function: InitializePersonalFarm
// Signature: private void InitializePersonalFarm() { }
// Resolved:  0x00FC1E1C (via va)
// Source:    RVA 0xFC1E1C, Offset 0xFBDE1C, VA 0xFC1E1C

void Cordon.Domain.GameWorld$$InitializePersonalFarm(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v4; // x0
  Il2CppObject *current; // x28
  System_Collections_Generic_List_long__o *v6; // x19
  System_Collections_Generic_List_object__o *v7; // x19
  Cordon_Domain_PersonalEconomyLedger_o *v8; // x19
  Cordon_Domain_PlayerGrowthLedger_o *v9; // x19
  System_Collections_Generic_List_Enumerator_T__o v10; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v11; // [xsp+20h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_207701C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalCacheWindow>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<PersonalCacheWindow>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.List<long>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyLedger_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.PlayerGrowthLedger_TypeInfo);
    byte_207701C = 1;
  }
  State = v2->fields.State;
  memset(&v11, 0, sizeof(v11));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.players) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v10,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v11 = v10;
  v10.fields._list = nullptr;
  *(_QWORD *)&v10.fields._index = &v11;
  while ( 1 )
  {
    v4 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v11,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v4 )
      break;
    current = v11.fields._current;
    if ( v11.fields._current == nullptr )
      sub_CB6D80(v4);
    if ( v11.fields._current[38].klass == nullptr )
    {
      v6 = (System_Collections_Generic_List_long__o *)sub_CB6D70(System.Collections.Generic.List<long>_TypeInfo);
      System.Collections.Generic.List<long>$$.ctor(
        v6,
        (const MethodInfo_1538C90 *)Method$System.Collections.Generic.List<long>..ctor());
      current[38].klass = (Il2CppClass *)v6;
      sub_CB6AC8(&current[38], v6);
    }
    if ( current[38].monitor == nullptr )
    {
      v7 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<PersonalCacheWindow>_TypeInfo);
      System.Collections.Generic.List<object>$$.ctor(
        v7,
        (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<PersonalCacheWindow>..ctor());
      current[38].monitor = v7;
      sub_CB6AC8(&current[38].monitor, v7);
    }
    if ( current[39].klass == nullptr )
    {
      v8 = (Cordon_Domain_PersonalEconomyLedger_o *)sub_CB6D70(Cordon.Domain.PersonalEconomyLedger_TypeInfo);
      Cordon.Domain.PersonalEconomyLedger$$.ctor(v8, nullptr);
      current[39].klass = (Il2CppClass *)v8;
      sub_CB6AC8(&current[39], v8);
    }
    if ( current[39].monitor == nullptr )
    {
      v9 = (Cordon_Domain_PlayerGrowthLedger_o *)sub_CB6D70(Cordon.Domain.PlayerGrowthLedger_TypeInfo);
      Cordon.Domain.PlayerGrowthLedger$$.ctor(v9, nullptr);
      current[39].monitor = v9;
      sub_CB6AC8(&current[39].monitor, v9);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v11,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
}

