// Function: ZoneSignalFind
// Signature: private bool ZoneSignalFind(string id) { }
// Resolved:  0x0105FD50 (via va)
// Source:    RVA 0x105FD50, Offset 0x105BD50, VA 0x105FD50

bool Cordon.Domain.GameWorld$$ZoneSignalFind(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass609_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x19
  System_Func_TSource__bool__o *v9; // x20

  if ( (byte_20770D4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass609_0.<ZoneSignalFind>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass609_0_TypeInfo`);
    byte_20770D4 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass609_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass609_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass609_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr || (v5->fields.id = id, sub_CB6AC8(&v5->fields, id), (State = this->fields.State) == nullptr) )
    sub_CB6D80(v6);
  events = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.events;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass609_0.<ZoneSignalFind>b__0()`,
    0);
  return System.Linq.Enumerable$$Any<object>_19928772(
           events,
           v9,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
}

