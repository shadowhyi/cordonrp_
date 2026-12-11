// Function: TickDynamicZoneEvent
// Signature: private void TickDynamicZoneEvent(WorldEvent e) { }
// Resolved:  0x0103961C (via va)
// Source:    RVA 0x103961C, Offset 0x103561C, VA 0x103961C

void Cordon.Domain.GameWorld$$TickDynamicZoneEvent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass631_0_o *v5; // x22
  __int64 v6; // x0
  __int64 *p_e; // x20
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v9; // x2
  Cordon_Domain_WorldEvent_o *v10; // x1
  System_Collections_Generic_List_string__o *finds; // x21
  __int64 v12; // x8
  System_String_o **p_status; // x0
  __int64 v14; // x1
  Cordon_Domain_WorldState_o *v15; // x8
  System_Collections_Generic_List_object__o *containers; // x21
  System_Predicate_T__o *v17; // x23
  __int64 v18; // x8
  __int64 v19; // x8
  System_Func_TSource__bool__o *v20; // x23
  __int64 *v21; // x8
  Cordon_Domain_WorldState_o *v22; // x8
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v29; // x21
  Cordon_Domain_Player_c *klass; // x8
  __int64 v31; // x9
  int *p_offset; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  Cordon_Domain_Player_o *v35; // x21
  Cordon_Domain_Player_c *v36; // x8
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  System_String_o *v40; // x1
  const MethodInfo *v41; // x2
  Cordon_Domain_Player_o *v42; // x21
  bool v43; // w0
  long double v44; // q0
  int32_t money; // w27
  int v46; // w22
  __int64 v47; // x0
  __int64 v48; // x8
  System_String_o *v49; // x22
  System_String_o *v50; // x2
  const MethodInfo *v51; // x2
  System_String_o *v52; // x22
  long double v53; // q0
  Cordon_Domain_Player_o *v54; // x22
  Cordon_Domain_Player_c *v55; // x8
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  int v59; // [xsp+14h] [xbp-6Ch] BYREF
  Cordon_Domain_Player_o *v60; // [xsp+18h] [xbp-68h]

  if ( (byte_20770E9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Container>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass631_0.<TickDynamicZoneEvent>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass631_0.<TickDynamicZoneEvent>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass631_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1583);
    sub_CB6B1C(&StringLiteral_10724);
    sub_CB6B1C(&StringLiteral_10661);
    sub_CB6B1C(&StringLiteral_7316);
    sub_CB6B1C(&StringLiteral_7884);
    sub_CB6B1C(&StringLiteral_660);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770E9 = 1;
  }
  v60 = nullptr;
  v59 = 0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass631_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass631_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass631_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_77;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.e = e;
  p_e = (__int64 *)&v5->fields.e;
  sub_CB6AC8(&v5->fields.e, e);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_77;
  v6 = *p_e;
  if ( *p_e == 0 )
    goto LABEL_77;
  if ( State->fields.time >= *(double *)(v6 + 64) )
  {
LABEL_24:
    v21 = &StringLiteral_7884;
LABEL_25:
    v14 = *v21;
    *(_QWORD *)(v6 + 40) = *v21;
    p_status = (System_String_o **)(v6 + 40);
    goto LABEL_26;
  }
  v6 = System.String$$op_Equality(*(System_String_o **)(v6 + 24), (System_String_o *)StringLiteral_10661, nullptr);
  v10 = (Cordon_Domain_WorldEvent_o *)*p_e;
  if ( (v6 & 1) == 0 )
  {
    v6 = Cordon.Domain.GameWorld$$ZoneRemainingTargets(this, v10, v9);
    if ( (int)v6 > 0 )
      return;
    if ( *p_e != 0 )
    {
      v6 = System.String$$op_Inequality(*(System_String_o **)(*p_e + 112), (System_String_o *)StringLiteral_1, nullptr);
      if ( (v6 & 1) != 0 )
      {
        v15 = this->fields.State;
        if ( v15 != nullptr )
        {
          containers = (System_Collections_Generic_List_object__o *)v15->fields.containers;
          v17 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Container>_TypeInfo);
          v6 = System.Predicate<object>$$.ctor(
                 v17,
                 v5,
                 `Method$Cordon.Domain.GameWorld.<>c__DisplayClass631_0.<TickDynamicZoneEvent>b__2()`,
                 0);
          if ( containers != nullptr )
          {
            v6 = (__int64)System.Collections.Generic.List<object>$$Find(
                            containers,
                            v17,
                            (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Container>.Find());
            if ( v6 == 0 )
              goto LABEL_23;
            v18 = *(_QWORD *)(v6 + 48);
            if ( v18 != 0 )
            {
              v19 = *(_QWORD *)(v18 + 16);
              if ( v19 != 0 )
              {
                if ( *(int *)(v19 + 24) >= 1 )
                  return;
                goto LABEL_75;
              }
            }
          }
        }
      }
      else if ( *p_e != 0 )
      {
        v6 = (__int64)System.Linq.Enumerable$$Distinct<object>(
                        *(System_Collections_Generic_IEnumerable_TSource__o **)(*p_e + 72),
                        (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
        if ( v6 != 0 )
        {
          v23 = *(_QWORD *)v6;
          v24 = v6;
          v25 = *(unsigned __int16 *)(*(_QWORD *)v6 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v6 + 302LL) != 0 )
          {
            v26 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
            while ( *((System_Collections_Generic_IEnumerable_string__c **)v26 - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
            {
              --v25;
              v26 += 4;
              if ( v25 == 0 )
                goto LABEL_36;
            }
            v27 = v23 + 16LL * *v26 + 312;
          }
          else
          {
LABEL_36:
            v27 = sub_CEE33C(v6, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
          }
          Player = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v27)(v24, *(_QWORD *)(v27 + 8));
          v60 = Player;
          if ( Player == nullptr )
LABEL_66:
            sub_CB6D80(Player);
          v29 = Player;
          while ( 1 )
          {
            klass = v29->klass;
            v31 = *(unsigned __int16 *)&v29->klass->_2.rank;
            if ( v29->klass->_2.rank != 0u || v29->klass->_2.minimumAlignment != 0u )
            {
              p_offset = &klass->_1.interfaceOffsets->offset;
              while ( *((System_Collections_IEnumerator_c **)p_offset - 1) != System.Collections.IEnumerator_TypeInfo )
              {
                --v31;
                p_offset += 4;
                if ( v31 == 0 )
                  goto LABEL_44;
              }
              v33 = (__int64)&klass->vtable + 16 * *p_offset;
            }
            else
            {
LABEL_44:
              v33 = sub_CEE33C(v29, System.Collections.IEnumerator_TypeInfo, 0);
            }
            v34 = (*(__int64 (__fastcall **)(Cordon_Domain_Player_o *, _QWORD))v33)(v29, *(_QWORD *)(v33 + 8));
            if ( (v34 & 1) == 0 )
              break;
            v35 = v60;
            if ( v60 == nullptr )
              sub_CB6D80(v34);
            v36 = v60->klass;
            v37 = *(unsigned __int16 *)&v60->klass->_2.rank;
            if ( v60->klass->_2.rank != 0u || v60->klass->_2.minimumAlignment != 0u )
            {
              v38 = &v36->_1.interfaceOffsets->offset;
              while ( *((System_Collections_Generic_IEnumerator_string__c **)v38 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
              {
                --v37;
                v38 += 4;
                if ( v37 == 0 )
                  goto LABEL_52;
              }
              v39 = (__int64)&v36->vtable + 16 * *v38;
            }
            else
            {
LABEL_52:
              v39 = sub_CEE33C(v60, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
            }
            v40 = (System_String_o *)(*(__int64 (__fastcall **)(Cordon_Domain_Player_o *, _QWORD))v39)(
                                       v35,
                                       *(_QWORD *)(v39 + 8));
            Player = Cordon.Domain.GameWorld$$FindPlayer(this, v40, v41);
            v42 = Player;
            if ( Player != nullptr )
            {
              if ( *p_e == 0 )
                sub_CB6D80(Player);
              v43 = System.String$$op_Equality(
                      *(System_String_o **)(*p_e + 24),
                      (System_String_o *)StringLiteral_10724,
                      nullptr);
              money = v42->fields.money;
              if ( v43 )
                v46 = 200;
              else
                v46 = 120;
              v59 = v46;
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v44);
              v47 = System.Math$$Min_27420944(10000000, money + v46, nullptr);
              v48 = *p_e;
              v42->fields.money = v47;
              if ( v48 == 0 )
                sub_CB6D80(v47);
              v49 = *(System_String_o **)(v48 + 32);
              v50 = System.Int32$$ToString((int32_t)&v59, nullptr);
              v52 = System.String$$Concat_26013800(
                      v49,
                      (System_String_o *)StringLiteral_1583,
                      v50,
                      (System_String_o *)StringLiteral_660,
                      nullptr);
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v53);
              Cordon.Domain.GameWorld$$Log(v42, v52, v51);
            }
            v29 = v60;
            if ( v60 == nullptr )
              goto LABEL_66;
          }
          v54 = v60;
          if ( v60 != nullptr )
          {
            v55 = v60->klass;
            v56 = *(unsigned __int16 *)&v60->klass->_2.rank;
            if ( v60->klass->_2.rank != 0u || v60->klass->_2.minimumAlignment != 0u )
            {
              v57 = &v55->_1.interfaceOffsets->offset;
              while ( *((System_IDisposable_c **)v57 - 1) != System.IDisposable_TypeInfo )
              {
                --v56;
                v57 += 4;
                if ( v56 == 0 )
                  goto LABEL_72;
              }
              v58 = (__int64)&v55->vtable + 16 * *v57;
            }
            else
            {
LABEL_72:
              v58 = sub_CEE33C(v60, System.IDisposable_TypeInfo, 0);
            }
            (*(void (__fastcall **)(Cordon_Domain_Player_o *, _QWORD))v58)(v54, *(_QWORD *)(v58 + 8));
          }
LABEL_75:
          v6 = *p_e;
          if ( *p_e == 0 )
            goto LABEL_77;
          v21 = &StringLiteral_7316;
          goto LABEL_25;
        }
      }
    }
LABEL_77:
    sub_CB6D80(v6);
  }
  if ( v10 == nullptr )
    goto LABEL_77;
  finds = v10->fields.finds;
  if ( finds == nullptr )
    goto LABEL_77;
  if ( v10->fields.collectedFinds != finds->fields._size )
  {
    v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v20,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass631_0.<TickDynamicZoneEvent>b__0()`,
      0);
    if ( !System.Linq.Enumerable$$All<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)finds,
            v20,
            (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<string>()) )
      return;
LABEL_23:
    v6 = *p_e;
    if ( *p_e == 0 )
      goto LABEL_77;
    goto LABEL_24;
  }
  v12 = StringLiteral_7316;
  v10->fields.status = (System_String_o *)StringLiteral_7316;
  p_status = &v10->fields.status;
  v14 = v12;
LABEL_26:
  sub_CB6AC8(p_status, v14);
  v22 = this->fields.State;
  if ( v22 == nullptr || *p_e == 0 )
    goto LABEL_77;
  *(double *)(*p_e + 64) = v22->fields.time;
}

