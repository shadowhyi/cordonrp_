// Function: CloseService
// Signature: private void CloseService(FactionServiceOrder o, bool cancelQuest) { }
// Resolved:  0x01065120 (via va)
// Source:    RVA 0x1065120, Offset 0x1061120, VA 0x1065120

void Cordon.Domain.GameWorld$$CloseService(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionServiceOrder_o *o,
        bool cancelQuest,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass771_0_o *v7; // x23
  __int64 klass; // x0
  __int64 *p_fields; // x20
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v12; // x21
  System_Collections_Generic_List_object__o *quests; // x22
  System_Predicate_T__o *v14; // x24
  Il2CppObject *v15; // x0
  __int64 v16; // x1
  Cordon_Domain_QuestProgress_o *v17; // x22
  Il2CppObject *v18; // x23
  const MethodInfo *v19; // x3
  __int64 v20; // x1
  long double v21; // q0
  System_Func_long__o *merchantClock; // x8
  int64_t v23; // x23
  long double v24; // q0
  __int64 v25; // x8
  const MethodInfo *v26; // x2
  System_String_o *v27; // x22
  long double v28; // q0
  __int64 v29; // x1
  __int64 v30; // x1
  __int64 v31; // x8
  int32_t v32; // w2
  int v33; // w9
  __int64 v34; // x1
  Cordon_Domain_FactionServiceOrder_o *v35; // x1
  System_Collections_Generic_List_string__o *operationEvidence; // x8
  const MethodInfo *size; // x2
  int v38; // w9

  if ( (byte_2077151 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ServiceFinding>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass771_0.<CloseService>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass771_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_459);
    sub_CB6B1C(&StringLiteral_11047);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077151 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass771_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass771_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass771_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_30;
  v7->fields.o = o;
  p_fields = (__int64 *)&v7->fields;
  sub_CB6AC8(&v7->fields, o);
  if ( cancelQuest )
  {
    if ( *p_fields == 0 )
      goto LABEL_30;
    klass = System.String$$op_Equality(
              *(System_String_o **)(*p_fields + 56),
              (System_String_o *)StringLiteral_6588,
              nullptr);
    if ( (klass & 1) != 0 )
    {
      if ( *p_fields == 0 )
        goto LABEL_30;
      Player = Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)(*p_fields + 48), v10);
      if ( Player != nullptr )
      {
        v12 = Player;
        quests = (System_Collections_Generic_List_object__o *)Player->fields.quests;
        v14 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
        klass = System.Predicate<object>$$.ctor(
                  v14,
                  v7,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass771_0.<CloseService>b__0()`,
                  0);
        if ( quests == nullptr )
          goto LABEL_30;
        v15 = System.Collections.Generic.List<object>$$Find(
                quests,
                v14,
                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
        if ( v15 != nullptr )
        {
          v16 = StringLiteral_1;
          v17 = (Cordon_Domain_QuestProgress_o *)v15;
          v15[4].klass = (Il2CppClass *)StringLiteral_1;
          v18 = v15 + 4;
          sub_CB6AC8(&v15[4], v16);
          klass = (__int64)v18[-2].klass;
          if ( klass != 0 )
          {
            System.Array$$Clear((System_Array_o *)klass, 0, *(_DWORD *)(klass + 24), nullptr);
            Cordon.Domain.GameWorld$$ResetCareerEvidence(this, v12, v17, v19);
            v20 = StringLiteral_7129;
            v17->fields.status = (System_String_o *)StringLiteral_7129;
            *(__n128 *)&v21 = sub_CB6AC8(&v17->fields.status, v20);
            merchantClock = this->fields.merchantClock;
            if ( merchantClock != nullptr )
            {
              v23 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
                      merchantClock->fields.method_code,
                      merchantClock->fields.method,
                      v21);
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v24);
              klass = System.Math$$Max_27420724(0, v23, nullptr);
              v25 = *p_fields;
              v17->fields.retryAfterUtc = klass + 300;
              if ( v25 != 0 )
              {
                v27 = System.String$$Concat_26013608(
                        (System_String_o *)StringLiteral_11047,
                        *(System_String_o **)(v25 + 16),
                        (System_String_o *)StringLiteral_459,
                        nullptr);
                if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v28);
                Cordon.Domain.GameWorld$$Log(v12, v27, v26);
                goto LABEL_19;
              }
            }
          }
LABEL_30:
          sub_CB6D80(klass);
        }
      }
    }
  }
LABEL_19:
  klass = *p_fields;
  if ( *p_fields == 0 )
    goto LABEL_30;
  v29 = StringLiteral_9347;
  *(_QWORD *)(klass + 56) = StringLiteral_9347;
  sub_CB6AC8(klass + 56, v29);
  klass = *p_fields;
  if ( *p_fields == 0 )
    goto LABEL_30;
  v30 = StringLiteral_1;
  *(_QWORD *)(klass + 48) = StringLiteral_1;
  sub_CB6AC8(klass + 48, v30);
  klass = *p_fields;
  if ( *p_fields == 0 )
    goto LABEL_30;
  v31 = *(_QWORD *)(klass + 112);
  *(_DWORD *)(klass + 72) = 0;
  if ( v31 == 0 )
    goto LABEL_30;
  v32 = *(_DWORD *)(v31 + 24);
  v33 = *(_DWORD *)(v31 + 28) + 1;
  *(_DWORD *)(v31 + 24) = 0;
  *(_DWORD *)(v31 + 28) = v33;
  if ( v32 >= 1 )
  {
    System.Array$$Clear(*(System_Array_o **)(v31 + 16), 0, v32, nullptr);
    klass = *p_fields;
    if ( *p_fields == 0 )
      goto LABEL_30;
  }
  v34 = StringLiteral_1;
  *(_QWORD *)(klass + 80) = StringLiteral_1;
  sub_CB6AC8(klass + 80, v34);
  v35 = (Cordon_Domain_FactionServiceOrder_o *)*p_fields;
  if ( *p_fields == 0 )
    goto LABEL_30;
  operationEvidence = v35->fields.operationEvidence;
  if ( operationEvidence == nullptr )
    goto LABEL_30;
  size = (const MethodInfo *)(unsigned int)operationEvidence->fields._size;
  v38 = operationEvidence->fields._version + 1;
  operationEvidence->fields._size = 0;
  operationEvidence->fields._version = v38;
  if ( (int)size >= 1 )
  {
    System.Array$$Clear((System_Array_o *)operationEvidence->fields._items, 0, (int32_t)size, nullptr);
    v35 = (Cordon_Domain_FactionServiceOrder_o *)*p_fields;
  }
  Cordon.Domain.GameWorld$$RefundService(this, v35, size);
}

