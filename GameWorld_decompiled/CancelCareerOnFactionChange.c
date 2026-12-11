// Function: CancelCareerOnFactionChange
// Signature: private void CancelCareerOnFactionChange(Player p) { }
// Resolved:  0x0108D7F8 (via va)
// Source:    RVA 0x108D7F8, Offset 0x10897F8, VA 0x108D7F8

void Cordon.Domain.GameWorld$$CancelCareerOnFactionChange(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  System_Collections_Generic_List_QuestProgress__o *quests; // x21
  Cordon_Domain_GameWorld___c_c *v7; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1120_0; // x22
  Cordon_Domain_GameWorld___c_o *v10; // x23
  System_Func_QuestProgress__bool__o **p__9__1120_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x0
  System_Object_array *v13; // x21
  const MethodInfo *v14; // x2
  int max_length; // w8
  int v16; // w27
  System_Func_long__o *merchantClock; // x8
  Il2CppObject *v18; // x28
  int64_t v19; // x22
  long double v20; // q0
  System_Collections_Generic_List_QuestProgress__o *v21; // x21
  System_Func_TSource__bool__o *v22; // x22
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v24; // x21
  __int64 v25; // x9
  int32_t *p_offset; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x8
  __int64 v31; // x9
  int *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0
  Cordon_Domain_QuestProgress_o *v40; // x21
  __int64 v41; // x0
  const MethodInfo *v42; // x3
  __int64 v43; // x1
  __int64 v44; // x0
  long double v45; // q0
  System_Func_long__o *v46; // x8
  int64_t v47; // x22
  long double v48; // q0
  int64_t v49; // x0
  __int64 v50; // x8
  __int64 v51; // x9
  int *v52; // x10
  __int64 v53; // x0
  __int64 v54; // [xsp+18h] [xbp-58h]

  v5 = this;
  if ( (byte_2077245 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<QuestProgress>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<QuestProgress>());
    sub_CB6B1C(&System.Func<QuestProgress, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<CancelCareerOnFactionChange>b__1120_1()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<QuestProgress>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<QuestProgress>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CancelCareerOnFactionChange>b__1120_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7129);
    byte_2077245 = 1;
  }
  if ( p == nullptr )
    goto LABEL_58;
  quests = p->fields.quests;
  v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v7->static_fields;
  _9__1120_0 = (System_Func_TSource__bool__o *)static_fields->__9__1120_0;
  if ( _9__1120_0 == nullptr )
  {
    if ( *(&v7->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v10 = static_fields->__9;
    _9__1120_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1120_0,
      v10,
      `Method$Cordon.Domain.GameWorld.<>c.<CancelCareerOnFactionChange>b__1120_0()`,
      0);
    p__9__1120_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1120_0;
    *p__9__1120_0 = (System_Func_QuestProgress__bool__o *)_9__1120_0;
    sub_CB6AC8(p__9__1120_0, _9__1120_0);
  }
  v12 = System.Linq.Enumerable$$Where<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)quests,
          _9__1120_0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<QuestProgress>());
  v13 = System.Linq.Enumerable$$ToArray<object>(
          v12,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<QuestProgress>());
  Cordon.Domain.GameWorld$$CancelWorkerServices(v5, p, v14);
  if ( v13 == nullptr )
    goto LABEL_58;
  max_length = v13->max_length;
  if ( max_length >= 1 )
  {
    v16 = 0;
    while ( 1 )
    {
      if ( v16 >= (unsigned int)max_length )
        sub_CB6D88(this);
      merchantClock = v5->fields.merchantClock;
      if ( merchantClock == nullptr )
        break;
      v18 = v13->m_Items[v16];
      v19 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v20);
      this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420724(0, v19, nullptr);
      if ( v18 == nullptr )
        break;
      max_length = v13->max_length;
      ++v16;
      v18[2].monitor = (char *)this + 86400;
      if ( v16 >= max_length )
        goto LABEL_19;
    }
LABEL_58:
    sub_CB6D80(this);
  }
LABEL_19:
  v21 = p->fields.quests;
  v22 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v22,
    v5,
    `Method$Cordon.Domain.GameWorld.<CancelCareerOnFactionChange>b__1120_1()`,
    0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v21,
                                        v22,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<QuestProgress>());
  if ( this == nullptr )
    goto LABEL_58;
  klass = this->klass;
  v24 = this;
  v25 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_QuestProgress__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<QuestProgress>_TypeInfo )
    {
      --v25;
      p_offset += 4;
      if ( v25 == 0 )
        goto LABEL_24;
    }
    v27 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_24:
    v27 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<QuestProgress>_TypeInfo, 0);
  }
  v28 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v27)(v24, *(_QWORD *)(v27 + 8));
  v54 = v28;
  if ( v28 == 0 )
    sub_CB6D80(v28);
  v29 = v28;
  while ( 1 )
  {
    v30 = *(_QWORD *)v29;
    v31 = *(unsigned __int16 *)(*(_QWORD *)v29 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v29 + 302LL) != 0 )
    {
      v32 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v32 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v31;
        v32 += 4;
        if ( v31 == 0 )
          goto LABEL_32;
      }
      v33 = v30 + 16LL * *v32 + 312;
    }
    else
    {
LABEL_32:
      v33 = sub_CEE33C(v29, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v34 = (*(__int64 (__fastcall **)(__int64, _QWORD))v33)(v29, *(_QWORD *)(v33 + 8));
    if ( (v34 & 1) == 0 )
      break;
    if ( v54 == 0 )
      sub_CB6D80(v34);
    v35 = *(_QWORD *)v54;
    v36 = *(unsigned __int16 *)(*(_QWORD *)v54 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v54 + 302LL) != 0 )
    {
      v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_QuestProgress__c **)v37 - 1) != System.Collections.Generic.IEnumerator<QuestProgress>_TypeInfo )
      {
        --v36;
        v37 += 4;
        if ( v36 == 0 )
          goto LABEL_40;
      }
      v38 = v35 + 16LL * *v37 + 312;
    }
    else
    {
LABEL_40:
      v38 = sub_CEE33C(v54, System.Collections.Generic.IEnumerator<QuestProgress>_TypeInfo, 0);
    }
    v39 = (*(__int64 (__fastcall **)(__int64, _QWORD))v38)(v54, *(_QWORD *)(v38 + 8));
    v40 = (Cordon_Domain_QuestProgress_o *)v39;
    if ( v39 == 0 )
      sub_CB6D80(0);
    v41 = *(_QWORD *)(v39 + 32);
    if ( v41 == 0 )
      sub_CB6D80(0);
    System.Array$$Clear((System_Array_o *)v41, 0, *(_DWORD *)(v41 + 24), nullptr);
    Cordon.Domain.GameWorld$$ResetCareerEvidence(v5, p, v40, v42);
    v43 = StringLiteral_7129;
    v40->fields.status = (System_String_o *)StringLiteral_7129;
    *(__n128 *)&v45 = sub_CB6AC8(&v40->fields.status, v43);
    v46 = v5->fields.merchantClock;
    if ( v46 == nullptr )
      sub_CB6D80(v44);
    v47 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))v46->fields.invoke_impl)(
            v46->fields.method_code,
            v46->fields.method,
            v45);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v48);
    v49 = System.Math$$Max_27420724(0, v47, nullptr);
    v29 = v54;
    v40->fields.retryAfterUtc = v49 + 86400;
  }
  if ( v54 != 0 )
  {
    v50 = *(_QWORD *)v54;
    v51 = *(unsigned __int16 *)(*(_QWORD *)v54 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v54 + 302LL) != 0 )
    {
      v52 = (int *)(*(_QWORD *)(v50 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v52 - 1) != System.IDisposable_TypeInfo )
      {
        --v51;
        v52 += 4;
        if ( v51 == 0 )
          goto LABEL_54;
      }
      v53 = v50 + 16LL * *v52 + 312;
    }
    else
    {
LABEL_54:
      v53 = sub_CEE33C(v54, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v53)(v54, *(_QWORD *)(v53 + 8));
  }
}

