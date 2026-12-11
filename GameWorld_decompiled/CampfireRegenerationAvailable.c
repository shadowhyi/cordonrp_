// Function: CampfireRegenerationAvailable
// Signature: private bool CampfireRegenerationAvailable(Player p) { }
// Resolved:  0x01025858 (via va)
// Source:    RVA 0x1025858, Offset 0x1021858, VA 0x1025858

bool Cordon.Domain.GameWorld$$CampfireRegenerationAvailable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  System_Collections_Generic_List_object__o *IsNullOrEmpty; // x0
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x2
  bool v11; // w20
  const MethodInfo *v12; // x1
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x8
  __int64 v16; // x9
  int *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  Cordon_Domain_FactionBase_o *v25; // x1
  const MethodInfo *v26; // x3
  const MethodInfo *v27; // x2
  System_Collections_Generic_List_Enumerator_T__o v29; // [xsp+8h] [xbp-78h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v30; // [xsp+20h] [xbp-60h] BYREF
  Cordon_Domain_GameWorld___c__DisplayClass1805_0_o v31; // [xsp+40h] [xbp-40h] BYREF
  __int64 v32; // [xsp+58h] [xbp-28h] BYREF

  if ( (byte_2077454 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<FactionBase>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<FactionBase>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    byte_2077454 = 1;
  }
  v31.fields.__4__this = nullptr;
  memset(&v30, 0, sizeof(v30));
  v32 = 0;
  v31.fields.p = p;
  sub_CB6AC8(&v31, p);
  v31.fields.__4__this = this;
  sub_CB6AC8(&v31.fields.__4__this, this);
  IsNullOrEmpty = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$get_UsesCampfireItem(this, v5);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    return false;
  if ( v31.fields.p == nullptr )
    goto LABEL_34;
  if ( v31.fields.p->fields.jumpRemaining > 0.02f
    || ((unsigned __int8)(IsNullOrEmpty = (System_Collections_Generic_List_object__o *)System.String$$IsNullOrEmpty(
                                                                                         v31.fields.p->fields.ladderId,
                                                                                         nullptr))
      & 1) == 0
    || (PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) != nullptr
    && ((unsigned __int8)(IsNullOrEmpty = (System_Collections_Generic_List_object__o *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
                                                                                         PreviewPlayerAirborne->fields.method_code,
                                                                                         v31.fields.p,
                                                                                         PreviewPlayerAirborne->fields.method))
      & 1) != 0 )
  {
    return false;
  }
  State = this->fields.State;
  if ( State == nullptr
    || (IsNullOrEmpty = (System_Collections_Generic_List_object__o *)State->fields.factionBases) == nullptr )
  {
LABEL_34:
    sub_CB6D80(IsNullOrEmpty);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v29,
    IsNullOrEmpty,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  v30 = v29;
  v29.fields._list = nullptr;
  *(_QWORD *)&v29.fields._index = &v30;
  do
  {
    if ( !System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v30,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext()) )
    {
      sub_BC1770(&v29);
      IsNullOrEmpty = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$NoviceCamps(this, v12);
      if ( IsNullOrEmpty != nullptr )
      {
        v13 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<FactionBase>_TypeInfo, IsNullOrEmpty);
        v32 = v13;
        v29.fields._list = nullptr;
        *(_QWORD *)&v29.fields._index = &v32;
        while ( 1 )
        {
          v14 = v32;
          if ( v32 == 0 )
            sub_CB6D80(v13);
          v15 = *(_QWORD *)v32;
          v16 = *(unsigned __int16 *)(*(_QWORD *)v32 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v32 + 302LL) != 0 )
          {
            v17 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
            while ( *((System_Collections_IEnumerator_c **)v17 - 1) != System.Collections.IEnumerator_TypeInfo )
            {
              --v16;
              v17 += 4;
              if ( v16 == 0 )
                goto LABEL_22;
            }
            v18 = v15 + 16LL * *v17 + 312;
          }
          else
          {
LABEL_22:
            v18 = sub_CEE33C(v32, System.Collections.IEnumerator_TypeInfo, 0);
          }
          v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))v18)(v14, *(_QWORD *)(v18 + 8));
          if ( (v19 & 1) == 0 )
            break;
          v20 = v32;
          if ( v32 == 0 )
            sub_CB6D80(v19);
          v21 = *(_QWORD *)v32;
          v22 = *(unsigned __int16 *)(*(_QWORD *)v32 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v32 + 302LL) != 0 )
          {
            v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
            while ( *((System_Collections_Generic_IEnumerator_FactionBase__c **)v23 - 1) != System.Collections.Generic.IEnumerator<FactionBase>_TypeInfo )
            {
              --v22;
              v23 += 4;
              if ( v22 == 0 )
                goto LABEL_30;
            }
            v24 = v21 + 16LL * *v23 + 312;
          }
          else
          {
LABEL_30:
            v24 = sub_CEE33C(v32, System.Collections.Generic.IEnumerator<FactionBase>_TypeInfo, 0);
          }
          v25 = (Cordon_Domain_FactionBase_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v24)(
                                                 v20,
                                                 *(_QWORD *)(v24 + 8));
          v13 = `Cordon.Domain.GameWorld$$<CampfireRegenerationAvailable>g__Near|1805_0`(this, v25, &v31, v26);
          if ( (v13 & 1) != 0 )
          {
            v11 = Cordon.Domain.GameWorld$$CampfireHealSheltered(this, v31.fields.p, v27);
            sub_BBE624(&v29);
            return v11;
          }
        }
        sub_BBE624(&v29);
        return false;
      }
      goto LABEL_34;
    }
  }
  while ( !`Cordon.Domain.GameWorld$$<CampfireRegenerationAvailable>g__Near|1805_0`(
             this,
             (Cordon_Domain_FactionBase_o *)v30.fields._current,
             &v31,
             v9) );
  v11 = Cordon.Domain.GameWorld$$CampfireHealSheltered(this, v31.fields.p, v10);
  sub_BC1770(&v29);
  return v11;
}

