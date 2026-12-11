// Function: RefundService
// Signature: private void RefundService(FactionServiceOrder o) { }
// Resolved:  0x01073A78 (via va)
// Source:    RVA 0x1073A78, Offset 0x106FA78, VA 0x1073A78

void Cordon.Domain.GameWorld$$RefundService(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionServiceOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  int v6; // w21
  int32_t v7; // w22
  long double v8; // q0
  int32_t v9; // w0
  Cordon_Domain_WorldState_o *v10; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x22
  int v12; // w21
  Il2CppObject *customer; // x23
  int32_t v14; // w0
  int32_t v15; // w8
  Cordon_Domain_WorldState_o *v16; // x8

  v4 = this;
  if ( (byte_2077150 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.Remove());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077150 = 1;
  }
  if ( o == nullptr )
    goto LABEL_15;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.FactionDevelopment$$TreasuryLimit(o->fields.customer, nullptr);
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_15;
  v6 = (int)this;
  this = (Cordon_Domain_GameWorld_o *)State->fields.treasuries;
  if ( this == nullptr )
    goto LABEL_15;
  v7 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (Il2CppObject *)o->fields.customer,
         (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  v9 = System.Math$$Max_27420712(0, v6 - v7, nullptr);
  this = (Cordon_Domain_GameWorld_o *)System.Math$$Min_27420944(v9, o->fields.escrow, nullptr);
  v10 = v4->fields.State;
  if ( v10 == nullptr )
    goto LABEL_15;
  treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v10->fields.treasuries;
  if ( treasuries == nullptr )
    goto LABEL_15;
  v12 = (int)this;
  customer = (Il2CppObject *)o->fields.customer;
  v14 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)v10->fields.treasuries,
          customer,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    treasuries,
    customer,
    v14 + v12,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  v15 = o->fields.escrow - v12;
  o->fields.escrow = v15;
  if ( v15 == 0 )
  {
    v16 = v4->fields.State;
    if ( v16 != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)v16->fields.factionServiceOrders;
      if ( this != nullptr )
      {
        System.Collections.Generic.List<object>$$Remove(
          (System_Collections_Generic_List_object__o *)this,
          (Il2CppObject *)o,
          (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<FactionServiceOrder>.Remove());
        return;
      }
    }
LABEL_15:
    sub_CB6D80(this);
  }
}

