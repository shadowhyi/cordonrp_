// Function: TickNoviceLeadership
// Signature: private void TickNoviceLeadership() { }
// Resolved:  0x0102DDD0 (via va)
// Source:    RVA 0x102DDD0, Offset 0x1029DD0, VA 0x102DDD0

void Cordon.Domain.GameWorld$$TickNoviceLeadership(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *v6; // x8
  Cordon_Domain_GameWorld_o *v7; // x20
  _BOOL8 v8; // x0
  const MethodInfo *v9; // x2
  Il2CppObject *current; // x23
  void **p_monitor; // x22
  const MethodInfo *v12; // x2
  Cordon_Domain_Player_o *Player; // x21
  System_Collections_Generic_IEnumerable_TSource__o *klass; // x23
  System_Func_TSource__TResult__o *v15; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x23
  System_Func_TSource__bool__o *v17; // x24
  Il2CppObject *v18; // x0
  Cordon_Domain_Player_o *v19; // x23
  Il2CppClass *v20; // x1
  const MethodInfo *v21; // x2
  const MethodInfo *v22; // x2
  const MethodInfo *v23; // x2
  long double v24; // q0
  System_Collections_Generic_List_Enumerator_T__o v25; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v26; // [xsp+20h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_207730C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Player>()_33214576);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<string, Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.get_Current());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, Player>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.FindPlayer());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TickNoviceLeadership>b__1372_0()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NoviceSquad>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11377);
    byte_207730C = 1;
  }
  State = v2->fields.State;
  memset(&v26, 0, sizeof(v26));
  if ( State == nullptr )
    goto LABEL_22;
  time = State->fields.time;
  if ( time < v2->fields.nextNoviceLeadershipTick )
    return;
  merchantClock = v2->fields.merchantClock;
  v2->fields.nextNoviceLeadershipTick = time + 10.0;
  if ( merchantClock == nullptr )
    goto LABEL_22;
  this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                        merchantClock->fields.method_code,
                                        merchantClock->fields.method);
  if ( (__int64)this < 1 )
    return;
  v6 = v2->fields.State;
  if ( v6 == nullptr || (v7 = this, (this = (Cordon_Domain_GameWorld_o *)v6->fields.noviceSquads) == nullptr) )
LABEL_22:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v25,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<NoviceSquad>.GetEnumerator());
  v26 = v25;
  v25.fields._list = nullptr;
  *(_QWORD *)&v25.fields._index = &v26;
  while ( 1 )
  {
    v8 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v26,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.MoveNext());
    if ( !v8 )
      break;
    current = v26.fields._current;
    if ( v26.fields._current == nullptr )
      sub_CB6D80(v8);
    p_monitor = &v26.fields._current[1].monitor;
    Player = Cordon.Domain.GameWorld$$FindPlayer(v2, (System_String_o *)v26.fields._current[1].monitor, v9);
    if ( Player != nullptr
      && !Cordon.Domain.GameWorld$$Present(v2, Player, v12)
      && (__int64)v7 - Player->fields.factionLastSeenUtc >= 172800 )
    {
      klass = (System_Collections_Generic_IEnumerable_TSource__o *)current[2].klass;
      v15 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<string, Player>_TypeInfo);
      System.Func<object, object>$$.ctor(v15, v2, Method$Cordon.Domain.GameWorld.FindPlayer(), 0);
      v16 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   klass,
                                                                   v15,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<string, Player>());
      v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v17, v2, `Method$Cordon.Domain.GameWorld.<TickNoviceLeadership>b__1372_0()`, 0);
      v18 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
              v16,
              v17,
              (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<Player>()_33214576);
      v19 = (Cordon_Domain_Player_o *)v18;
      if ( v18 != nullptr )
      {
        v20 = v18[1].klass;
        *p_monitor = v20;
        sub_CB6AC8(p_monitor, v20);
        Cordon.Domain.GameWorld$$EnsureFounderCampfire(v2, Player, v21);
        Cordon.Domain.GameWorld$$EnsureFounderCampfire(v2, v19, v22);
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v24);
        Cordon.Domain.GameWorld$$Log(v19, (System_String_o *)StringLiteral_11377, v23);
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v26,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.Dispose());
}

