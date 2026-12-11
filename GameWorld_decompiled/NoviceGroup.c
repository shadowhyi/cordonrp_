// Function: NoviceGroup
// Signature: private NoviceSquad NoviceGroup(Player p) { }
// Resolved:  0x010A1D54 (via va)
// Source:    RVA 0x10A1D54, Offset 0x109DD54, VA 0x10A1D54

Cordon_Domain_NoviceSquad_o *Cordon.Domain.GameWorld$$NoviceGroup(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1361_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_GameWorld_o *v7; // x0
  const MethodInfo *v8; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *noviceSquads; // x19
  System_Predicate_T__o *v11; // x20

  if ( (byte_2077305 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<NoviceSquad>.Find());
    sub_CB6B1C(&System.Predicate<NoviceSquad>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1361_0.<NoviceGroup>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1361_0_TypeInfo`);
    byte_2077305 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1361_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1361_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1361_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_9;
  v5->fields.p = p;
  sub_CB6AC8(&v5->fields, p);
  v6 = Cordon.Domain.GameWorld$$Novice(v7, v5->fields.p, v8);
  if ( (v6 & 1) != 0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      noviceSquads = (System_Collections_Generic_List_object__o *)State->fields.noviceSquads;
      v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NoviceSquad>_TypeInfo);
      v6 = System.Predicate<object>$$.ctor(
             v11,
             v5,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1361_0.<NoviceGroup>b__0()`,
             0);
      if ( noviceSquads != nullptr )
        return (Cordon_Domain_NoviceSquad_o *)System.Collections.Generic.List<object>$$Find(
                                                noviceSquads,
                                                v11,
                                                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<NoviceSquad>.Find());
    }
LABEL_9:
    sub_CB6D80(v6);
  }
  return nullptr;
}

