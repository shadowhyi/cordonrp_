// Function: ValidateReputation
// Signature: private void ValidateReputation(Player p) { }
// Resolved:  0x0100E208 (via va)
// Source:    RVA 0x100E208, Offset 0x100A208, VA 0x100E208

void Cordon.Domain.GameWorld$$ValidateReputation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_PublicReputation_o *publicReputation; // x8
  System_Collections_Generic_List_object__o *history; // x0
  long double v6; // q0
  Il2CppObject *current; // x22
  int klass; // w23
  unsigned int v9; // w8
  _BOOL8 IsNullOrEmpty; // x0
  Il2CppClass *v11; // x8
  __int64 v12; // x0
  System_InvalidOperationException_o *v13; // x19
  System_String_o *v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  System_InvalidOperationException_o *v17; // x19
  System_String_o *v18; // x0
  __int64 v19; // x0
  System_Collections_Generic_List_Enumerator_T__o v20; // [xsp+8h] [xbp-68h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v21; // [xsp+20h] [xbp-50h] BYREF

  if ( (byte_2077349 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ReputationChange>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ReputationChange>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ReputationChange>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationChange>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationChange>.get_Count());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077349 = 1;
  }
  memset(&v21, 0, sizeof(v21));
  if ( p == nullptr )
    sub_CB6D80(this);
  publicReputation = p->fields.publicReputation;
  if ( publicReputation == nullptr
    || publicReputation->fields.version != 1
    || (unsigned int)(publicReputation->fields.score - 1001) < 0xFFFFF82F
    || publicReputation->fields.day < 0
    || publicReputation->fields.earnedToday > 0x28u
    || (history = (System_Collections_Generic_List_object__o *)publicReputation->fields.history) == nullptr
    || history->fields._size >= 13 )
  {
    v16 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v17 = (System_InvalidOperationException_o *)sub_CB6D70(v16);
    v18 = (System_String_o *)sub_CB6B30(&StringLiteral_3566);
    System.InvalidOperationException$$.ctor_27416484(v17, v18, nullptr);
    v19 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateReputation());
    sub_CB6C44(v17, v19);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v20,
    history,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ReputationChange>.GetEnumerator());
  v21 = v20;
  v20.fields._list = nullptr;
  *(_QWORD *)&v20.fields._index = &v21;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v21,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<ReputationChange>.MoveNext()) )
  {
    current = v21.fields._current;
    if ( v21.fields._current != nullptr )
    {
      klass = (int)v21.fields._current[1].klass;
      if ( klass != 0 )
      {
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v6);
        v9 = klass >= 0 ? klass : -klass;
        if ( v9 <= 0x7D0
          && (unsigned int)(HIDWORD(current[1].klass) - 1001) >= 0xFFFFF82F
          && ((unsigned __int64)current[1].monitor & 0x8000000000000000LL) == 0 )
        {
          IsNullOrEmpty = System.String$$IsNullOrEmpty((System_String_o *)current[2].klass, nullptr);
          if ( !IsNullOrEmpty )
          {
            v11 = current[2].klass;
            if ( v11 == nullptr )
              sub_CB6D80(IsNullOrEmpty);
            if ( SLODWORD(v11->_1.name) < 257 )
              continue;
          }
        }
      }
    }
    v12 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v13 = (System_InvalidOperationException_o *)sub_CB6D70(v12);
    v14 = (System_String_o *)sub_CB6B30(&StringLiteral_3587);
    System.InvalidOperationException$$.ctor_27416484(v13, v14, nullptr);
    v15 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateReputation());
    sub_CB6C44(v13, v15);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v21,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<ReputationChange>.Dispose());
}

