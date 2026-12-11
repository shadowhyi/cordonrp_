// Function: TickSelection
// Signature: private void TickSelection() { }
// Resolved:  0x01083DE0 (via va)
// Source:    RVA 0x1083DE0, Offset 0x107FDE0, VA 0x1083DE0

void Cordon.Domain.GameWorld$$TickSelection(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1557_0_o *v3; // x20
  __int64 v4; // x0
  long double v5; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8
  System_Collections_Generic_List_SelectionOrder__o *orders; // x8
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *v10; // x8
  Cordon_Domain_SelectionState_o *v11; // x8
  System_Collections_Generic_List_object__o *v12; // x19
  System_Predicate_T__o *v13; // x21

  if ( (byte_2077397 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.get_Count());
    sub_CB6B1C(&System.Predicate<SelectionOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1557_0.<TickSelection>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1557_0_TypeInfo`);
    byte_2077397 = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass1557_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1557_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1557_0$$.ctor`(v3, nullptr);
  if ( v3 == nullptr )
    goto LABEL_14;
  v3->fields.__4__this = this;
  *(__n128 *)&v5 = sub_CB6AC8(&v3->fields, this);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_14;
  selection = State->fields.selection;
  if ( selection == nullptr )
    goto LABEL_14;
  orders = selection->fields.orders;
  if ( orders == nullptr )
    goto LABEL_14;
  if ( orders->fields._size != 0 )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v4 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method,
             v5);
      v10 = this->fields.State;
      v3->fields.now = v4;
      if ( v10 != nullptr )
      {
        v11 = v10->fields.selection;
        if ( v11 != nullptr )
        {
          v12 = (System_Collections_Generic_List_object__o *)v11->fields.orders;
          v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<SelectionOrder>_TypeInfo);
          v4 = System.Predicate<object>$$.ctor(
                 v13,
                 v3,
                 `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1557_0.<TickSelection>b__0()`,
                 0);
          if ( v12 != nullptr )
          {
            System.Collections.Generic.List<object>$$RemoveAll(
              v12,
              v13,
              (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<SelectionOrder>.RemoveAll());
            return;
          }
        }
      }
    }
LABEL_14:
    sub_CB6D80(v4);
  }
}

