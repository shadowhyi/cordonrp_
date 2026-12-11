// Function: BaseFor
// Signature: public FactionBase BaseFor(string faction) { }
// Resolved:  0x010546EC (via va)
// Source:    RVA 0x10546EC, Offset 0x10506EC, VA 0x10546EC

Cordon_Domain_FactionBase_o *Cordon.Domain.GameWorld$$BaseFor(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1835_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionBases; // x19
  System_Predicate_T__o *v9; // x20

  if ( (byte_2077464 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.Find());
    sub_CB6B1C(&System.Predicate<FactionBase>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1835_0.<BaseFor>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1835_0_TypeInfo`);
    byte_2077464 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1835_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1835_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1835_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.faction = faction, sub_CB6AC8(&v5->fields, faction), (State = this->fields.State) == nullptr)
    || (factionBases = (System_Collections_Generic_List_object__o *)State->fields.factionBases,
        v9 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionBase>_TypeInfo),
        v6 = System.Predicate<object>$$.ctor(
               v9,
               v5,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1835_0.<BaseFor>b__0()`,
               0),
        factionBases == nullptr) )
  {
    sub_CB6D80(v6);
  }
  return (Cordon_Domain_FactionBase_o *)System.Collections.Generic.List<object>$$Find(
                                          factionBases,
                                          v9,
                                          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<FactionBase>.Find());
}

