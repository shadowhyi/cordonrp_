// Function: PersonalEconomyAfter
// Signature: private void PersonalEconomyAfter(Player actor, Command c, Result result, List<ValueTuple<Player, long>> before) { }
// Resolved:  0x00FD3A00 (via va)
// Source:    RVA 0xFD3A00, Offset 0xFCFA00, VA 0xFD3A00

void Cordon.Domain.GameWorld$$PersonalEconomyAfter(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *actor,
        Cordon_Domain_Command_o *c,
        Cordon_Domain_Result_o *result,
        System_Collections_Generic_List_ValueTuple_Player__long___o *before,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v10; // x23
  System_Func_long__o *merchantClock; // x8
  long double v12; // q0
  Cordon_Domain_GameWorld_o *v13; // x20
  System_String_o *kind; // x21
  int32_t v15; // w0
  int32_t v16; // w21
  long double v17; // q0
  __int128 v18; // kr00_16
  int64_t v19; // x0
  long double v20; // q0
  int64_t v21; // x24
  Cordon_Domain_PersonalEconomyLedger_o *v22; // x25
  __int64 v23; // x0
  _QWORD v24[4]; // [xsp+0h] [xbp-90h] BYREF
  _OWORD v25[2]; // [xsp+20h] [xbp-70h] BYREF

  v10 = this;
  if ( (byte_2077017 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ValueTuple<Player, long>>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ValueTuple<Player, long>>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ValueTuple<Player, long>>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ValueTuple<Player, long>>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    byte_2077017 = 1;
  }
  memset(v25, 0, sizeof(v25));
  if ( before != nullptr )
  {
    if ( result == nullptr )
      goto LABEL_27;
    if ( !result->fields.ok )
      return;
    merchantClock = v10->fields.merchantClock;
    if ( merchantClock == nullptr
      || (this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t, Cordon_Domain_Command_o *, Cordon_Domain_Result_o *, System_Collections_Generic_List_ValueTuple_Player__long___o *, const MethodInfo *))merchantClock->fields.invoke_impl)(
                                                merchantClock->fields.method_code,
                                                merchantClock->fields.method,
                                                c,
                                                result,
                                                before,
                                                method),
          c == nullptr) )
    {
LABEL_27:
      sub_CB6D80(this);
    }
    v13 = this;
    kind = c->fields.kind;
    if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v12);
    v15 = Cordon.Domain.PersonalEconomyRules$$Channel(kind, nullptr);
    if ( (__int64)v13 >= 1 )
    {
      v16 = v15;
      if ( (v15 & 0x80000000) == 0 )
      {
        System.Collections.Generic.List<ValueTuple<object, long>>$$GetEnumerator(
          (System_Collections_Generic_List_Enumerator_T__o *)v24,
          (System_Collections_Generic_List_T__o *)before,
          (const MethodInfo_1511460 *)Method$System.Collections.Generic.List<ValueTuple<Player, long>>.GetEnumerator());
        qmemcpy(v25, v24, sizeof(v25));
        v24[0] = 0;
        v24[1] = v25;
        while ( System.Collections.Generic.List.Enumerator<ValueTuple<object, long>>$$MoveNext(
                  (System_Collections_Generic_List_Enumerator_T__o *)v25,
                  (const MethodInfo_13E5140 *)Method$System.Collections.Generic.List.Enumerator<ValueTuple<Player, long>>.MoveNext()) )
        {
          v18 = v25[1];
          if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v17);
          v19 = Cordon.Domain.PersonalEconomyRules$$Funds((Cordon_Domain_Player_o *)v18, nullptr);
          v21 = v19;
          if ( (Cordon_Domain_Player_o *)v18 == actor || v19 != *((_QWORD *)&v18 + 1) )
          {
            if ( (_QWORD)v18 == 0 )
              sub_CB6D80(v19);
            v22 = *(Cordon_Domain_PersonalEconomyLedger_o **)(v18 + 624);
            if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v20);
            Cordon.Domain.PersonalEconomyRules$$Reconcile(v22, (int64_t)v13, *((int64_t *)&v18 + 1), nullptr);
            Cordon.Domain.PersonalEconomyRules$$Record(
              v22,
              (int64_t)v13,
              v16,
              v21 - *((_QWORD *)&v18 + 1),
              (_QWORD)v18 == (_QWORD)actor,
              nullptr);
            if ( v22 == nullptr )
              sub_CB6D80(v23);
            v22->fields.observedFunds = v21;
          }
        }
        System.Collections.Generic.List.Enumerator<ValueTuple<object, long>>$$Dispose(
          (System_Collections_Generic_List_Enumerator_T__o *)v25,
          (const MethodInfo_13E513C *)Method$System.Collections.Generic.List.Enumerator<ValueTuple<Player, long>>.Dispose());
      }
    }
  }
}

