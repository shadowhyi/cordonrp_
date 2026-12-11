// Function: ZoneEventNpc
// Signature: private bool ZoneEventNpc(Npc n) { }
// Resolved:  0x01060050 (via va)
// Source:    RVA 0x1060050, Offset 0x105C050, VA 0x1060050

bool Cordon.Domain.GameWorld$$ZoneEventNpc(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass615_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_Npc_o *v7; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x19
  System_Func_TSource__bool__o *v10; // x20

  if ( (byte_20770D9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass615_0.<ZoneEventNpc>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass615_0_TypeInfo`);
    byte_20770D9 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass615_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass615_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass615_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_9;
  v5->fields.n = n;
  sub_CB6AC8(&v5->fields, n);
  v7 = v5->fields.n;
  if ( v7 == nullptr )
    goto LABEL_9;
  if ( v7->fields.eventNpc )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      events = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.events;
      v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v10,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass615_0.<ZoneEventNpc>b__0()`,
        0);
      return System.Linq.Enumerable$$Any<object>_19928772(
               events,
               v10,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
    }
LABEL_9:
    sub_CB6D80(v6);
  }
  return false;
}

