// Function: RefundMilitary
// Signature: private void RefundMilitary(MilitaryOrder o) { }
// Resolved:  0x010A1450 (via va)
// Source:    RVA 0x10A1450, Offset 0x109D450, VA 0x10A1450

void Cordon.Domain.GameWorld$$RefundMilitary(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MilitaryOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  __int64 v5; // x1
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v7; // w21
  Cordon_Domain_WorldState_o *v8; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x21
  int32_t v10; // w0
  Cordon_Domain_WorldState_o *v11; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8

  v4 = this;
  if ( (byte_20772F7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.Remove());
    sub_CB6B1C(&StringLiteral_9347);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8781);
    byte_20772F7 = 1;
  }
  if ( o == nullptr )
    goto LABEL_13;
  v5 = StringLiteral_9347;
  o->fields.status = (System_String_o *)StringLiteral_9347;
  sub_CB6AC8(&o->fields.status, v5);
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_13;
  this = (Cordon_Domain_GameWorld_o *)State->fields.treasuries;
  if ( this == nullptr )
    goto LABEL_13;
  v7 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (Il2CppObject *)StringLiteral_8781,
         (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.FactionDevelopment$$TreasuryLimit(
                                        (System_String_o *)StringLiteral_8781,
                                        nullptr);
  if ( v7 > (int)this - o->fields.reward )
    return;
  v8 = v4->fields.State;
  if ( v8 == nullptr
    || (treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v8->fields.treasuries) == nullptr
    || (v10 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                (System_Collections_Generic_Dictionary_TKey__TValue__o *)v8->fields.treasuries,
                (Il2CppObject *)StringLiteral_8781,
                (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item()),
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          treasuries,
          (Il2CppObject *)StringLiteral_8781,
          o->fields.reward + v10,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item()),
        (v11 = v4->fields.State) == nullptr)
    || (militaryService = v11->fields.militaryService) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)militaryService->fields.orders) == nullptr )
  {
LABEL_13:
    sub_CB6D80(this);
  }
  System.Collections.Generic.List<object>$$Remove(
    (System_Collections_Generic_List_object__o *)this,
    (Il2CppObject *)o,
    (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<MilitaryOrder>.Remove());
}

