// Function: ValidateTradeNotices
// Signature: private void ValidateTradeNotices() { }
// Resolved:  0x010129F0 (via va)
// Source:    RVA 0x10129F0, Offset 0x100E9F0, VA 0x10129F0

void Cordon.Domain.GameWorld$$ValidateTradeNotices(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v4; // x0
  Il2CppObject *current; // x22
  System_Collections_Generic_List_object__o *monitor; // x0
  __int128 v7; // q0
  Il2CppClass *v8; // x19
  Il2CppObject *v9; // x21
  Il2CppClass *klass; // x8
  _BOOL8 IsNullOrEmpty; // x0
  Il2CppClass *v12; // x8
  _BOOL8 v13; // x0
  int *v14; // x8
  _BOOL8 v15; // x0
  long double v16; // q0
  Il2CppClass *v17; // x8
  Cordon_Domain_GameWorld_c *v18; // x0
  System_Collections_Generic_HashSet_T__o *NoticeRoutes; // x0
  __int64 v20; // x0
  System_InvalidOperationException_o *v21; // x22
  System_String_o *v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  System_InvalidOperationException_o *v25; // x19
  System_String_o *v26; // x0
  __int64 v27; // x0
  System_Collections_Generic_List_Enumerator_T__o v28; // [xsp+18h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v29; // [xsp+30h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v30; // [xsp+50h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_20771FF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeNotice>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeNotice>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeNotice>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeNotice>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<TradeNotice>.get_Count());
    byte_20771FF = 1;
  }
  State = v2->fields.State;
  memset(&v30, 0, sizeof(v30));
  memset(&v29, 0, sizeof(v29));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.players) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v28,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v30 = v28;
  while ( 1 )
  {
    v4 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v30,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v4 )
      break;
    current = v30.fields._current;
    if ( v30.fields._current == nullptr )
      sub_CB6D80(v4);
    if ( ((unsigned __int64)v30.fields._current[53].klass & 0x8000000000000000LL) != 0
      || (monitor = (System_Collections_Generic_List_object__o *)v30.fields._current[53].monitor) == nullptr
      || monitor->fields._size >= 25 )
    {
      v24 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v25 = (System_InvalidOperationException_o *)sub_CB6D70(v24);
      v26 = (System_String_o *)sub_CB6B30(&StringLiteral_3642);
      System.InvalidOperationException$$.ctor_27416484(v25, v26, nullptr);
      v27 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeNotices());
      sub_CB6C44(v25, v27);
    }
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v28,
      monitor,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TradeNotice>.GetEnumerator());
    v7 = *(_OWORD *)&v28.fields._list;
    v8 = nullptr;
    v28.fields._list = nullptr;
    *(_QWORD *)&v28.fields._index = &v29;
    *(_OWORD *)&v29.fields._list = v7;
    v29.fields._current = v28.fields._current;
    while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v29,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TradeNotice>.MoveNext()) )
    {
      v9 = v29.fields._current;
      if ( v29.fields._current == nullptr )
        goto LABEL_32;
      klass = v29.fields._current[1].klass;
      if ( (__int64)klass <= (__int64)v8 )
        goto LABEL_32;
      if ( (__int64)klass > (__int64)current[53].klass )
        goto LABEL_32;
      if ( ((unsigned __int64)v29.fields._current[1].monitor & 0x8000000000000000LL) != 0 )
        goto LABEL_32;
      IsNullOrEmpty = System.String$$IsNullOrEmpty((System_String_o *)v29.fields._current[2].klass, nullptr);
      if ( IsNullOrEmpty )
        goto LABEL_32;
      v12 = v9[2].klass;
      if ( v12 == nullptr )
        sub_CB6D80(IsNullOrEmpty);
      if ( SLODWORD(v12->_1.name) > 40 )
        goto LABEL_32;
      v13 = System.String$$IsNullOrEmpty((System_String_o *)v9[2].monitor, nullptr);
      if ( v13 )
        goto LABEL_32;
      v14 = (int *)v9[2].monitor;
      if ( v14 == nullptr )
        sub_CB6D80(v13);
      if ( v14[4] > 100 )
        goto LABEL_32;
      v15 = System.String$$IsNullOrEmpty((System_String_o *)v9[3].klass, nullptr);
      if ( v15 )
        goto LABEL_32;
      v17 = v9[3].klass;
      if ( v17 == nullptr )
        sub_CB6D80(v15);
      if ( SLODWORD(v17->_1.name) > 300 )
        goto LABEL_32;
      v18 = Cordon.Domain.GameWorld_TypeInfo;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v16);
        v18 = Cordon.Domain.GameWorld_TypeInfo;
      }
      NoticeRoutes = (System_Collections_Generic_HashSet_T__o *)v18->static_fields->NoticeRoutes;
      if ( NoticeRoutes == nullptr )
        sub_CB6D80(0);
      if ( !System.Collections.Generic.HashSet<object>$$Contains(
              NoticeRoutes,
              (Il2CppObject *)v9[3].monitor,
              (const MethodInfo_14A5818 *)Method$System.Collections.Generic.HashSet<string>.Contains()) )
      {
LABEL_32:
        v20 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v21 = (System_InvalidOperationException_o *)sub_CB6D70(v20);
        v22 = (System_String_o *)sub_CB6B30(&StringLiteral_3641);
        System.InvalidOperationException$$.ctor_27416484(v21, v22, nullptr);
        v23 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeNotices());
        sub_CB6C44(v21, v23);
      }
      v8 = v9[1].klass;
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v29,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TradeNotice>.Dispose());
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v30,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
}

