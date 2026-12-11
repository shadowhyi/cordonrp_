// Function: CancelSelection
// Signature: private Result CancelSelection(Player p, string id) { }
// Resolved:  0x00FEF418 (via va)
// Source:    RVA 0xFEF418, Offset 0xFEB418, VA 0xFEF418

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelSelection(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1565_0_o *v7; // x22
  Il2CppObject *v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8
  System_Collections_Generic_List_object__o *orders; // x21
  System_Predicate_T__o *v12; // x23
  Il2CppObject *v13; // x21
  Cordon_Domain_WorldState_o *v15; // x8
  Cordon_Domain_SelectionState_o *v16; // x8

  if ( (byte_207739F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.Remove());
    sub_CB6B1C(&System.Predicate<SelectionOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1565_0.<CancelSelection>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1565_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12080);
    sub_CB6B1C(&StringLiteral_13645);
    byte_207739F = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1565_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1565_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1565_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.id = id;
    sub_CB6AC8(&v7->fields, id);
    State = this->fields.State;
    if ( State != nullptr )
    {
      selection = State->fields.selection;
      if ( selection != nullptr )
      {
        orders = (System_Collections_Generic_List_object__o *)selection->fields.orders;
        v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<SelectionOrder>_TypeInfo);
        v8 = (Il2CppObject *)System.Predicate<object>$$.ctor(
                               v12,
                               v7,
                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1565_0.<CancelSelection>b__0()`,
                               0);
        if ( orders != nullptr )
        {
          v8 = System.Collections.Generic.List<object>$$Find(
                 orders,
                 v12,
                 (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<SelectionOrder>.Find());
          if ( v8 == nullptr )
            return Cordon.Domain.Result$$Fail(
                     (System_String_o *)StringLiteral_6868,
                     (System_String_o *)StringLiteral_13645,
                     nullptr);
          if ( p != nullptr )
          {
            v13 = v8;
            v8 = (Il2CppObject *)System.String$$op_Inequality(p->fields.id, (System_String_o *)v8[1].monitor, nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              v8 = (Il2CppObject *)System.String$$op_Inequality(p->fields.id, (System_String_o *)v13[2].klass, nullptr);
              if ( ((unsigned __int8)v8 & 1) != 0 )
                return Cordon.Domain.Result$$Fail(
                         (System_String_o *)StringLiteral_6868,
                         (System_String_o *)StringLiteral_13645,
                         nullptr);
            }
            v15 = this->fields.State;
            if ( v15 != nullptr )
            {
              v16 = v15->fields.selection;
              if ( v16 != nullptr )
              {
                v8 = (Il2CppObject *)v16->fields.orders;
                if ( v8 != nullptr )
                {
                  System.Collections.Generic.List<object>$$Remove(
                    (System_Collections_Generic_List_object__o *)v8,
                    v13,
                    (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<SelectionOrder>.Remove());
                  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12080, nullptr);
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v8);
}

