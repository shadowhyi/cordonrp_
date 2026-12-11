// Function: ValidateReputationConflicts
// Signature: private void ValidateReputationConflicts() { }
// Resolved:  0x0100AE7C (via va)
// Source:    RVA 0x100AE7C, Offset 0x1006E7C, VA 0x100AE7C

void Cordon.Domain.GameWorld$$ValidateReputationConflicts(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_ReputationConflict__o *reputationConflicts; // x8
  System_Collections_Generic_HashSet_T__o *v5; // x20
  Cordon_Domain_WorldState_o *v6; // x8
  Il2CppObject *current; // x27
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x2
  long double v10; // q0
  Cordon_Domain_GameWorld_c *v11; // x0
  Il2CppClass *klass; // d9
  double v13; // d0
  Cordon_Domain_WorldState_o *v14; // x8
  Il2CppObject *v15; // x0
  __int64 v16; // x0
  System_InvalidOperationException_o *v17; // x19
  System_String_o *v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  System_InvalidOperationException_o *v21; // x19
  System_String_o *v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  System_InvalidOperationException_o *v25; // x19
  void *v26; // x0
  __int64 v27; // x0
  System_String_o *v28; // x0
  __int64 v29; // x0
  System_Collections_Generic_List_Enumerator_T__o v30; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v31; // [xsp+20h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_207734A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ReputationConflict>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ReputationConflict>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ReputationConflict>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor());
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>.get_Count());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10842);
    byte_207734A = 1;
  }
  State = v2->fields.State;
  memset(&v31, 0, sizeof(v31));
  if ( State == nullptr )
LABEL_32:
    sub_CB6D80(this);
  if ( State->fields.wantedBudgetDay < 0 || State->fields.wantedBudgetPaid >= 0x2EE1u )
  {
    v24 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v25 = (System_InvalidOperationException_o *)sub_CB6D70(v24);
    v26 = &StringLiteral_3659;
    goto LABEL_35;
  }
  reputationConflicts = State->fields.reputationConflicts;
  if ( reputationConflicts == nullptr || reputationConflicts->fields._size >= 2017 )
  {
    v27 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v25 = (System_InvalidOperationException_o *)sub_CB6D70(v27);
    v26 = &StringLiteral_3586;
LABEL_35:
    v28 = (System_String_o *)sub_CB6B30(v26);
    System.InvalidOperationException$$.ctor_27416484(v25, v28, nullptr);
    v29 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateReputationConflicts());
    sub_CB6C44(v25, v29);
  }
  v5 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor(
    v5,
    (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<string>..ctor());
  v6 = v2->fields.State;
  if ( v6 == nullptr )
    goto LABEL_32;
  this = (Cordon_Domain_GameWorld_o *)v6->fields.reputationConflicts;
  if ( this == nullptr )
    goto LABEL_32;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v30,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ReputationConflict>.GetEnumerator());
  v31 = v30;
  v30.fields._list = nullptr;
  *(_QWORD *)&v30.fields._index = &v31;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v31,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<ReputationConflict>.MoveNext()) )
  {
    current = v31.fields._current;
    if ( v31.fields._current == nullptr
      || System.String$$op_Equality(
           (System_String_o *)v31.fields._current[1].klass,
           (System_String_o *)v31.fields._current[1].monitor,
           nullptr)
      || Cordon.Domain.GameWorld$$FindPlayer(v2, (System_String_o *)current[1].klass, v8) == nullptr
      || Cordon.Domain.GameWorld$$FindPlayer(v2, (System_String_o *)current[1].monitor, v9) == nullptr )
    {
      goto LABEL_29;
    }
    v11 = Cordon.Domain.GameWorld_TypeInfo;
    klass = current[2].klass;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v10);
    if ( (((unsigned __int64)klass >> 52) & 0x7FF) == 0x7FF )
      goto LABEL_29;
    v13 = *(double *)&current[2].klass;
    if ( v13 < 0.0 )
      goto LABEL_29;
    v14 = v2->fields.State;
    if ( v14 == nullptr )
      sub_CB6D80(v11);
    if ( v13 > v14->fields.time + 120.0 + 0.10000000149011612 )
    {
LABEL_29:
      v20 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v21 = (System_InvalidOperationException_o *)sub_CB6D70(v20);
      v22 = (System_String_o *)sub_CB6B30(&StringLiteral_3585);
      System.InvalidOperationException$$.ctor_27416484(v21, v22, nullptr);
      v23 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateReputationConflicts());
      sub_CB6C44(v21, v23);
    }
    if ( System.String$$CompareOrdinal(
           (System_String_o *)current[1].klass,
           (System_String_o *)current[1].monitor,
           nullptr) < 0 )
      v15 = (Il2CppObject *)System.String$$Concat_26013608(
                              (System_String_o *)current[1].klass,
                              (System_String_o *)StringLiteral_10842,
                              (System_String_o *)current[1].monitor,
                              nullptr);
    else
      v15 = (Il2CppObject *)System.String$$Concat_26013608(
                              (System_String_o *)current[1].monitor,
                              (System_String_o *)StringLiteral_10842,
                              (System_String_o *)current[1].klass,
                              nullptr);
    if ( v5 == nullptr )
      sub_CB6D80(v15);
    if ( !System.Collections.Generic.HashSet<object>$$Add(
            v5,
            v15,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
    {
      v16 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v17 = (System_InvalidOperationException_o *)sub_CB6D70(v16);
      v18 = (System_String_o *)sub_CB6B30(&StringLiteral_2688);
      System.InvalidOperationException$$.ctor_27416484(v17, v18, nullptr);
      v19 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateReputationConflicts());
      sub_CB6C44(v17, v19);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v31,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<ReputationConflict>.Dispose());
}

