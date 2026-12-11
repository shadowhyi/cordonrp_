// Function: ZoneRemainingTargets
// Signature: private int ZoneRemainingTargets(WorldEvent e) { }
// Resolved:  0x01060160 (via va)
// Source:    RVA 0x1060160, Offset 0x105C160, VA 0x1060160

int32_t Cordon.Domain.GameWorld$$ZoneRemainingTargets(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  int32_t v5; // w19
  Cordon_Domain_GameWorld___c__DisplayClass616_0_o *v6; // x21
  __int64 v7; // x0
  Il2CppObject *current; // x1
  __int64 v9; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x22
  System_Func_TSource__bool__o *v12; // x23
  System_Collections_Generic_List_Enumerator_T__o v14; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v15; // [xsp+20h] [xbp-80h] BYREF

  v4 = this;
  if ( (byte_20770DA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.get_Current());
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.GetEnumerator());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass616_0.<ZoneRemainingTargets>b__0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass616_0_TypeInfo`);
    byte_20770DA = 1;
  }
  memset(&v15, 0, sizeof(v15));
  if ( e == nullptr || (this = (Cordon_Domain_GameWorld_o *)e->fields.npcs) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v14,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<string>.GetEnumerator());
  v5 = 0;
  v15 = v14;
  v14.fields._list = nullptr;
  *(_QWORD *)&v14.fields._index = &v15;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v15,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<string>.MoveNext()) )
  {
    v6 = (Cordon_Domain_GameWorld___c__DisplayClass616_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass616_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass616_0$$.ctor`(v6, nullptr);
    if ( v6 == nullptr )
      sub_CB6D80(v7);
    current = v15.fields._current;
    v6->fields.id = (System_String_o *)v15.fields._current;
    sub_CB6AC8(&v6->fields, current);
    State = v4->fields.State;
    if ( State == nullptr )
      sub_CB6D80(v9);
    npcs = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.npcs;
    v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v12,
      v6,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass616_0.<ZoneRemainingTargets>b__0()`,
      0);
    v5 += !System.Linq.Enumerable$$Any<object>_19928772(
             npcs,
             v12,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v15,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
  return v5;
}

