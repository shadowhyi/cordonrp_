// Function: Operation
// Signature: private ZoneOperation Operation(string id) { }
// Resolved:  0x0106480C (via va)
// Source:    RVA 0x106480C, Offset 0x106080C, VA 0x106480C

Cordon_Domain_ZoneOperation_o *Cordon.Domain.GameWorld$$Operation(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass638_0_o *v5; // x20
  __int64 IsNullOrEmpty; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x8
  System_Collections_Generic_List_object__o *active; // x19
  System_Predicate_T__o *v11; // x21

  if ( (byte_20770EC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.Find());
    sub_CB6B1C(&System.Predicate<ZoneOperation>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass638_0.<Operation>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass638_0_TypeInfo`);
    byte_20770EC = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass638_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass638_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass638_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    v5->fields.id = id;
    sub_CB6AC8(&v5->fields, id);
    IsNullOrEmpty = System.String$$IsNullOrEmpty(v5->fields.id, nullptr);
    if ( (IsNullOrEmpty & 1) != 0 )
      return nullptr;
    State = this->fields.State;
    if ( State != nullptr )
    {
      zoneOperations = State->fields.zoneOperations;
      if ( zoneOperations != nullptr )
      {
        active = (System_Collections_Generic_List_object__o *)zoneOperations->fields.active;
        v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ZoneOperation>_TypeInfo);
        IsNullOrEmpty = System.Predicate<object>$$.ctor(
                          v11,
                          v5,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass638_0.<Operation>b__0()`,
                          0);
        if ( active != nullptr )
          return (Cordon_Domain_ZoneOperation_o *)System.Collections.Generic.List<object>$$Find(
                                                    active,
                                                    v11,
                                                    (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<ZoneOperation>.Find());
      }
    }
  }
  sub_CB6D80(IsNullOrEmpty);
}

