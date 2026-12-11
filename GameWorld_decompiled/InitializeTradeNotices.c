// Function: InitializeTradeNotices
// Signature: private void InitializeTradeNotices() { }
// Resolved:  0x00FC33D0 (via va)
// Source:    RVA 0xFC33D0, Offset 0xFBF3D0, VA 0xFC33D0

void Cordon.Domain.GameWorld$$InitializeTradeNotices(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v4; // x0
  Il2CppObject *current; // x24
  System_Collections_Generic_List_object__o *v6; // x19
  __int64 v7; // [xsp+8h] [xbp-68h]
  System_Collections_Generic_List_Enumerator_T__o *v8; // [xsp+10h] [xbp-60h]
  System_Collections_Generic_List_Enumerator_T__o v9; // [xsp+18h] [xbp-58h] BYREF

  v2 = this;
  if ( (byte_20771FD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeNotice>..ctor());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Collections.Generic.List<TradeNotice>_TypeInfo);
    byte_20771FD = 1;
  }
  State = v2->fields.State;
  memset(&v9, 0, sizeof(v9));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.players) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v9,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v7 = 0;
  v8 = &v9;
  while ( 1 )
  {
    v4 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v9,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v4 )
      break;
    current = v9.fields._current;
    if ( v9.fields._current == nullptr )
      sub_CB6D80(v4);
    if ( *(Il2CppClass **)((char *)&v9.fields._current->klass + (unsigned __int64)&stru_348.st_size) == nullptr )
    {
      v6 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<TradeNotice>_TypeInfo);
      System.Collections.Generic.List<object>$$.ctor(
        v6,
        (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<TradeNotice>..ctor());
      current[53].monitor = v6;
      sub_CB6AC8(&current[53].monitor, v6);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v9,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
}

