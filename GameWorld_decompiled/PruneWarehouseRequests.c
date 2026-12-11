// Function: PruneWarehouseRequests
// Signature: private void PruneWarehouseRequests(long now) { }
// Resolved:  0x01089C68 (via va)
// Source:    RVA 0x1089C68, Offset 0x1085C68, VA 0x1089C68

void Cordon.Domain.GameWorld$$PruneWarehouseRequests(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1070_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionRequisitions; // x19
  System_Predicate_T__o *v9; // x20

  if ( (byte_2077220 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<WarehouseRequisition>.RemoveAll());
    sub_CB6B1C(&System.Predicate<WarehouseRequisition>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1070_0.<PruneWarehouseRequests>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1070_0_TypeInfo`);
    byte_2077220 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1070_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1070_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1070_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.__4__this = this,
        v5->fields.now = now,
        sub_CB6AC8(&v5->fields.__4__this, this),
        (State = this->fields.State) == nullptr)
    || (factionRequisitions = (System_Collections_Generic_List_object__o *)State->fields.factionRequisitions,
        v9 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<WarehouseRequisition>_TypeInfo),
        v6 = System.Predicate<object>$$.ctor(
               v9,
               v5,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1070_0.<PruneWarehouseRequests>b__0()`,
               0),
        factionRequisitions == nullptr) )
  {
    sub_CB6D80(v6);
  }
  System.Collections.Generic.List<object>$$RemoveAll(
    factionRequisitions,
    v9,
    (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<WarehouseRequisition>.RemoveAll());
}

