// Function: TickScienceExpeditions
// Signature: private void TickScienceExpeditions() { }
// Resolved:  0x01083F1C (via va)
// Source:    RVA 0x1083F1C, Offset 0x107FF1C, VA 0x1083F1C

void Cordon.Domain.GameWorld$$TickScienceExpeditions(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v5; // x21
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v7; // x20
  __int64 v8; // x9
  int32_t *p_offset; // x10
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x9
  int *v14; // x10
  __int64 v15; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1498_0_o *v16; // x21
  __int64 v17; // x8
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0
  Cordon_Domain_Player_o **p_p; // x20
  __int64 v23; // x0
  Cordon_Domain_ScienceState_o *science; // x25
  Cordon_Domain_ScienceExpedition_o *expedition; // x1
  long double v26; // q0
  Cordon_Domain_ScienceExpedition_o *e; // x8
  System_Func_long__o *merchantClock; // x9
  __int64 expiresUtc; // x23
  const MethodInfo *v30; // x2
  Cordon_Domain_WorldState_o *v31; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *jobs; // x22
  System_Func_TSource__bool__o *_9__0; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x0
  System_Object_array *v36; // x0
  const MethodInfo *v37; // x4
  System_Object_array *v38; // x21
  il2cpp_array_size_t max_length; // x8
  unsigned __int64 v40; // x22
  const MethodInfo *v41; // x2
  long double v42; // q0
  Cordon_Domain_Player_o *v43; // x20
  __int64 v44; // x8
  __int64 v45; // x9
  int *v46; // x10
  __int64 v47; // x0
  __int64 v48; // [xsp+18h] [xbp-68h]

  v2 = this;
  if ( (byte_2077367 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<MerchantJob>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<MerchantJob>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MerchantJob, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Scientist());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1498_0.<TickScienceExpeditions>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1498_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15577);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10945);
    byte_2077367 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr
    || (players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players,
        v5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(v5, v2, Method$Cordon.Domain.GameWorld.Scientist(), 0),
        (this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                               players,
                                               v5,
                                               (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>())) == nullptr) )
  {
    sub_CB6D80(this);
  }
  klass = this->klass;
  v7 = this;
  v8 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_Player__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
    {
      --v8;
      p_offset += 4;
      if ( v8 == 0 )
        goto LABEL_9;
    }
    v10 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_9:
    v10 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
  }
  v11 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v10)(v7, *(_QWORD *)(v10 + 8));
  v48 = v11;
  while ( 1 )
  {
    if ( v48 == 0 )
      sub_CB6D80(v11);
    v12 = *(_QWORD *)v48;
    v13 = *(unsigned __int16 *)(*(_QWORD *)v48 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v48 + 302LL) != 0 )
    {
      v14 = (int *)(*(_QWORD *)(v12 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v14 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v13;
        v14 += 4;
        if ( v13 == 0 )
          goto LABEL_17;
      }
      v15 = v12 + 16LL * *v14 + 312;
    }
    else
    {
LABEL_17:
      v15 = sub_CEE33C(v48, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v15)(v48, *(_QWORD *)(v15 + 8)) & 1) == 0 )
      break;
    v16 = (Cordon_Domain_GameWorld___c__DisplayClass1498_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1498_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1498_0$$.ctor`(v16, nullptr);
    v17 = *(_QWORD *)v48;
    v18 = *(unsigned __int16 *)(*(_QWORD *)v48 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v48 + 302LL) != 0 )
    {
      v19 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v19 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_24;
      }
      v20 = v17 + 16LL * *v19 + 312;
    }
    else
    {
LABEL_24:
      v20 = sub_CEE33C(v48, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))v20)(v48, *(_QWORD *)(v20 + 8));
    if ( v16 == nullptr )
      sub_CB6D80(v21);
    v16->fields.p = (Cordon_Domain_Player_o *)v21;
    p_p = &v16->fields.p;
    sub_CB6AC8(&v16->fields, v21);
    if ( v16->fields.p == nullptr )
      sub_CB6D80(v23);
    science = v16->fields.p->fields.science;
    if ( science == nullptr )
      sub_CB6D80(v23);
    expedition = science->fields.expedition;
    v16->fields.e = expedition;
    *(__n128 *)&v26 = sub_CB6AC8(&v16->fields.e, expedition);
    e = v16->fields.e;
    if ( e != nullptr && !e->fields.surveyed )
    {
      merchantClock = v2->fields.merchantClock;
      if ( merchantClock == nullptr )
        sub_CB6D80(v11);
      expiresUtc = e->fields.expiresUtc;
      v11 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method,
              v26);
      if ( expiresUtc > v11 )
      {
        v11 = Cordon.Domain.GameWorld$$ScienceExpeditionSiteCurrent(v2, v16->fields.e, v30);
        if ( (v11 & 1) == 0 )
        {
          v31 = v2->fields.State;
          if ( v31 == nullptr )
            sub_CB6D80(v11);
          merchantEconomy = v31->fields.merchantEconomy;
          if ( merchantEconomy == nullptr )
            sub_CB6D80(v11);
          jobs = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs;
          _9__0 = (System_Func_TSource__bool__o *)v16->fields.__9__0;
          if ( _9__0 == nullptr )
          {
            _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__0,
              v16,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1498_0.<TickScienceExpeditions>b__0()`,
              0);
            v16->fields.__9__0 = (System_Func_MerchantJob__bool__o *)_9__0;
            sub_CB6AC8(&v16->fields.__9__0, _9__0);
          }
          v35 = System.Linq.Enumerable$$Where<object>(
                  jobs,
                  _9__0,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<MerchantJob>());
          v36 = System.Linq.Enumerable$$ToArray<object>(
                  v35,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<MerchantJob>());
          v38 = v36;
          if ( v36 == nullptr )
            sub_CB6D80(0);
          max_length = v36->max_length;
          if ( (int)max_length >= 1 )
          {
            v40 = 0;
            do
            {
              if ( v40 >= (unsigned int)max_length )
                sub_CB6D88(v36);
              Cordon.Domain.GameWorld$$EndMerchantJob(
                v2,
                (Cordon_Domain_MerchantJob_o *)v38->m_Items[v40],
                false,
                (System_String_o *)StringLiteral_10945,
                v37);
              LODWORD(max_length) = v38->max_length;
              ++v40;
            }
            while ( (__int64)v40 < (int)max_length );
          }
          science->fields.expedition = nullptr;
          sub_CB6AC8(&science->fields.expedition, 0);
          science->fields.draft = nullptr;
          *(__n128 *)&v42 = sub_CB6AC8(&science->fields.draft, 0);
          v43 = *p_p;
          science->fields.nextExpeditionUtc = 0;
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v42);
          Cordon.Domain.GameWorld$$Log(v43, (System_String_o *)StringLiteral_15577, v41);
        }
      }
    }
  }
  v44 = *(_QWORD *)v48;
  v45 = *(unsigned __int16 *)(*(_QWORD *)v48 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v48 + 302LL) != 0 )
  {
    v46 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
    while ( *((System_IDisposable_c **)v46 - 1) != System.IDisposable_TypeInfo )
    {
      --v45;
      v46 += 4;
      if ( v45 == 0 )
        goto LABEL_50;
    }
    v47 = v44 + 16LL * *v46 + 312;
  }
  else
  {
LABEL_50:
    v47 = sub_CEE33C(v48, System.IDisposable_TypeInfo, 0);
  }
  (*(void (__fastcall **)(__int64, _QWORD))v47)(v48, *(_QWORD *)(v47 + 8));
}

