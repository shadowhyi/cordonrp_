// Function: CancelMilitaryOrder
// Signature: private Result CancelMilitaryOrder(Player p, string id) { }
// Resolved:  0x00FD7254 (via va)
// Source:    RVA 0xFD7254, Offset 0xFD3254, VA 0xFD7254

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelMilitaryOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1343_0_o *v7; // x22
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  System_Collections_Generic_List_object__o *orders; // x21
  System_Predicate_T__o *v12; // x23
  Il2CppObject *v13; // x21
  const MethodInfo *v14; // x2
  bool v15; // w0
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x2

  if ( (byte_20772F8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.Find());
    sub_CB6B1C(&System.Predicate<MilitaryOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1343_0.<CancelMilitaryOrder>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1343_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_13624);
    sub_CB6B1C(&StringLiteral_14289);
    byte_20772F8 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1343_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1343_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1343_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_14;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_14;
  militaryService = State->fields.militaryService;
  if ( militaryService == nullptr )
    goto LABEL_14;
  orders = (System_Collections_Generic_List_object__o *)militaryService->fields.orders;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MilitaryOrder>_TypeInfo);
  v8 = System.Predicate<object>$$.ctor(
         v12,
         v7,
         `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1343_0.<CancelMilitaryOrder>b__0()`,
         0);
  if ( orders == nullptr )
    goto LABEL_14;
  v13 = System.Collections.Generic.List<object>$$Find(
          orders,
          v12,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MilitaryOrder>.Find());
  v15 = Cordon.Domain.GameWorld$$MilitaryMember((Cordon_Domain_GameWorld_o *)v13, p, v14);
  if ( v13 == nullptr || !v15 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_13624,
             nullptr);
  v8 = Cordon.Domain.GameWorld$$MilitaryCommander(this, p, v16);
  if ( (v8 & 1) == 0 )
  {
    if ( p != nullptr )
    {
      if ( System.String$$op_Inequality((System_String_o *)v13[3].monitor, p->fields.id, nullptr) )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_6868,
                 (System_String_o *)StringLiteral_13624,
                 nullptr);
      goto LABEL_13;
    }
LABEL_14:
    sub_CB6D80(v8);
  }
LABEL_13:
  Cordon.Domain.GameWorld$$RefundMilitary(this, (Cordon_Domain_MilitaryOrder_o *)v13, v17);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14289, nullptr);
}

