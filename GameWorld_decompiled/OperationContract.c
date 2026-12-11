// Function: OperationContract
// Signature: private FactionServiceOrder OperationContract(string id) { }
// Resolved:  0x01065034 (via va)
// Source:    RVA 0x1065034, Offset 0x1061034, VA 0x1065034

Cordon_Domain_FactionServiceOrder_o *Cordon.Domain.GameWorld$$OperationContract(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass651_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionServiceOrders; // x19
  System_Predicate_T__o *v9; // x20

  if ( (byte_20770F9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.Find());
    sub_CB6B1C(&System.Predicate<FactionServiceOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass651_0.<OperationContract>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass651_0_TypeInfo`);
    byte_20770F9 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass651_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass651_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass651_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.id = id, sub_CB6AC8(&v5->fields, id), (State = this->fields.State) == nullptr)
    || (factionServiceOrders = (System_Collections_Generic_List_object__o *)State->fields.factionServiceOrders,
        v9 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionServiceOrder>_TypeInfo),
        v6 = System.Predicate<object>$$.ctor(
               v9,
               v5,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass651_0.<OperationContract>b__0()`,
               0),
        factionServiceOrders == nullptr) )
  {
    sub_CB6D80(v6);
  }
  return (Cordon_Domain_FactionServiceOrder_o *)System.Collections.Generic.List<object>$$Find(
                                                  factionServiceOrders,
                                                  v9,
                                                  (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<FactionServiceOrder>.Find());
}

