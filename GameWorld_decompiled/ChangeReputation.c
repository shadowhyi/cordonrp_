// Function: ChangeReputation
// Signature: private void ChangeReputation(Player p, int delta, string reason, bool repeatable = False) { }
// Resolved:  0x01082FD4 (via va)
// Source:    RVA 0x1082FD4, Offset 0x107EFD4, VA 0x1082FD4

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$ChangeReputation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int32_t delta,
        System_String_o *reason,
        bool repeatable,
        const MethodInfo *method)
{
  int v8; // w22
  Cordon_Domain_GameWorld_o *v10; // x19
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_PublicReputation_o *publicReputation; // x24
  int64_t v13; // x23
  long double v14; // q0
  long double v15; // q0
  Cordon_Domain_GameWorld_o *v16; // x23
  int32_t earnedToday; // w25
  int32_t v18; // w0
  int32_t score; // w8
  int v20; // w25
  int32_t v21; // w22
  System_Collections_Generic_List_object__o *history; // x21
  Cordon_Domain_ReputationChange_o *v23; // x24
  System_Object_array *items; // x8
  _QWORD *v25; // x9
  __int64 size; // x10
  Il2CppClass **v27; // x0

  v8 = delta;
  v10 = this;
  if ( (byte_2077342 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationChange>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationChange>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationChange>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.ReputationChange_TypeInfo);
    byte_2077342 = 1;
  }
  if ( p != nullptr && v8 != 0 && !v10->fields._TesterMode_k__BackingField )
  {
    merchantClock = v10->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_32;
    publicReputation = p->fields.publicReputation;
    v13 = ((__int64 (__fastcall *)(intptr_t, intptr_t, _QWORD, System_String_o *, bool, const MethodInfo *))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method,
            *(_QWORD *)&delta,
            reason,
            repeatable,
            method);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v14);
    this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420724(0, v13, nullptr);
    if ( publicReputation == nullptr )
      goto LABEL_32;
    v16 = this;
    if ( (__int64)this / 86400 > publicReputation->fields.day )
    {
      publicReputation->fields.day = (__int64)this / 86400;
      publicReputation->fields.earnedToday = 0;
    }
    if ( v8 >= 1 && repeatable )
    {
      earnedToday = publicReputation->fields.earnedToday;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v15);
      v18 = System.Math$$Max_27420712(0, 40 - earnedToday, nullptr);
      v8 = System.Math$$Min_27420944(v8, v18, nullptr);
    }
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ReputationRules$$Clamp(
                                          publicReputation->fields.score + v8,
                                          nullptr);
    score = publicReputation->fields.score;
    v20 = (_DWORD)this - score;
    if ( (_DWORD)this != score )
    {
      v21 = (int)this;
      if ( v20 >= 1 && repeatable )
        publicReputation->fields.earnedToday += v20;
      history = (System_Collections_Generic_List_object__o *)publicReputation->fields.history;
      publicReputation->fields.score = (int)this;
      if ( history != nullptr )
      {
        if ( history->fields._size >= 12 )
        {
          System.Collections.Generic.List<object>$$RemoveAt(
            history,
            0,
            (const MethodInfo_157584C *)Method$System.Collections.Generic.List<ReputationChange>.RemoveAt());
          history = (System_Collections_Generic_List_object__o *)publicReputation->fields.history;
        }
        v23 = (Cordon_Domain_ReputationChange_o *)sub_CB6D70(Cordon.Domain.ReputationChange_TypeInfo);
        Cordon.Domain.ReputationChange$$.ctor(v23, nullptr);
        if ( v23 != nullptr )
        {
          v23->fields.reason = reason;
          v23->fields.delta = v20;
          v23->fields.score = v21;
          v23->fields.utc = (int64_t)v16;
          sub_CB6AC8(&v23->fields.reason, reason);
          if ( history != nullptr )
          {
            items = history->fields._items;
            v25 = Method$System.Collections.Generic.List<ReputationChange>.Add();
            ++history->fields._version;
            if ( items != nullptr )
            {
              size = history->fields._size;
              if ( (unsigned int)size >= LODWORD(items->max_length) )
              {
                System.Collections.Generic.List<object>$$AddWithResize(
                  history,
                  (Il2CppObject *)v23,
                  *(const MethodInfo_1574508 **)(*(_QWORD *)(v25[4] + 192LL) + 112LL));
              }
              else
              {
                v27 = &items->obj.klass + size;
                history->fields._size = size + 1;
                v27[4] = (Il2CppClass *)v23;
                sub_CB6AC8(v27 + 4, v23);
              }
              v10->fields.rankingTick = -100;
              return;
            }
          }
        }
      }
LABEL_32:
      sub_CB6D80(this);
    }
  }
}

