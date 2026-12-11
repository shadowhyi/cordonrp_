// Function: ClearReputationConflicts
// Signature: private void ClearReputationConflicts(Player p) { }
// Resolved:  0x0102FFFC (via va)
// Source:    RVA 0x102FFFC, Offset 0x102BFFC, VA 0x102FFFC

void Cordon.Domain.GameWorld$$ClearReputationConflicts(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1451_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *reputationConflicts; // x19
  System_Predicate_T__o *v9; // x20

  if ( (byte_2077348 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>.RemoveAll());
    sub_CB6B1C(&System.Predicate<ReputationConflict>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1451_0.<ClearReputationConflicts>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1451_0_TypeInfo`);
    byte_2077348 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1451_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1451_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1451_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.p = p, sub_CB6AC8(&v5->fields, p), (State = this->fields.State) == nullptr)
    || (reputationConflicts = (System_Collections_Generic_List_object__o *)State->fields.reputationConflicts,
        v9 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ReputationConflict>_TypeInfo),
        v6 = System.Predicate<object>$$.ctor(
               v9,
               v5,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1451_0.<ClearReputationConflicts>b__0()`,
               0),
        reputationConflicts == nullptr) )
  {
    sub_CB6D80(v6);
  }
  System.Collections.Generic.List<object>$$RemoveAll(
    reputationConflicts,
    v9,
    (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<ReputationConflict>.RemoveAll());
}

