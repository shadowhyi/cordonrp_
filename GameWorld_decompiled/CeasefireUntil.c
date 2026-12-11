// Function: CeasefireUntil
// Signature: public long CeasefireUntil(string a, string b) { }
// Resolved:  0x010A3BD0 (via va)
// Source:    RVA 0x10A3BD0, Offset 0x109FBD0, VA 0x10A3BD0

int64_t Cordon.Domain.GameWorld$$CeasefireUntil(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *a,
        System_String_o *b,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_GameWorld_o *v9; // x22
  int64_t v10; // x0
  int64_t v11; // x19
  _BOOL8 v12; // x0
  Cordon_Domain_Treaty_o *current; // x23
  const MethodInfo *v14; // x3
  long double v15; // q0
  long double v16; // q0
  int64_t ceasefireUntilUtc; // x23
  System_Collections_Generic_List_Enumerator_T__o v19; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v20; // [xsp+20h] [xbp-80h] BYREF

  v6 = this;
  if ( (byte_2077323 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Treaty>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Treaty>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Treaty>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Treaty>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_10183);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6579);
    byte_2077323 = 1;
  }
  merchantClock = v6->fields.merchantClock;
  memset(&v20, 0, sizeof(v20));
  if ( merchantClock == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t, System_String_o *, const MethodInfo *))merchantClock->fields.invoke_impl)(
                                              merchantClock->fields.method_code,
                                              merchantClock->fields.method,
                                              b,
                                              method),
        (State = v6->fields.State) == nullptr)
    || (v9 = this, (this = (Cordon_Domain_GameWorld_o *)State->fields.treaties) == nullptr) )
  {
    sub_CB6D80(this);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v19,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Treaty>.GetEnumerator());
  v10 = 0;
  v20 = v19;
  v19.fields._list = nullptr;
  *(_QWORD *)&v19.fields._index = &v20;
LABEL_7:
  v11 = v10;
  while ( 1 )
  {
    v12 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v20,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Treaty>.MoveNext());
    if ( !v12 )
      break;
    current = (Cordon_Domain_Treaty_o *)v20.fields._current;
    if ( v20.fields._current == nullptr )
      sub_CB6D80(v12);
    if ( System.String$$op_Equality(
           (System_String_o *)v20.fields._current[2].monitor,
           (System_String_o *)StringLiteral_10183,
           nullptr)
      && System.String$$op_Equality(current->fields.status, (System_String_o *)StringLiteral_6579, nullptr)
      && current->fields.ceasefireUntilUtc > (__int64)v9 )
    {
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v15);
      if ( Cordon.Domain.GameWorld$$TreatyPair(current, a, b, v14) )
      {
        ceasefireUntilUtc = current->fields.ceasefireUntilUtc;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v16);
        v10 = System.Math$$Max_27420724(v11, ceasefireUntilUtc, nullptr);
        goto LABEL_7;
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v20,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Treaty>.Dispose());
  return v11;
}

