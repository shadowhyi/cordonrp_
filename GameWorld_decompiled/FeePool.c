// Function: FeePool
// Signature: private FinanceFeePool FeePool(string faction) { }
// Resolved:  0x0107EF9C (via va)
// Source:    RVA 0x107EF9C, Offset 0x107AF9C, VA 0x107EF9C

Cordon_Domain_FinanceFeePool_o *Cordon.Domain.GameWorld$$FeePool(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  Cordon_Domain_WorldState_o *v7; // x8
  Cordon_Domain_FinanceState_o *v8; // x8
  System_Collections_Generic_Dictionary_object__object__o *fees; // x20
  Cordon_Domain_FinanceFeePool_o *v10; // x21
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20771A2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FinanceFeePool>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FinanceFeePool>.set_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.FinanceFeePool_TypeInfo);
    byte_20771A2 = 1;
  }
  State = v4->fields.State;
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_12;
  finance = State->fields.finance;
  if ( finance == nullptr )
    goto LABEL_12;
  this = (Cordon_Domain_GameWorld_o *)finance->fields.fees;
  if ( this == nullptr )
    goto LABEL_12;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)faction,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FinanceFeePool>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0 )
  {
    v7 = v4->fields.State;
    if ( v7 != nullptr )
    {
      v8 = v7->fields.finance;
      if ( v8 != nullptr )
      {
        fees = (System_Collections_Generic_Dictionary_object__object__o *)v8->fields.fees;
        v10 = (Cordon_Domain_FinanceFeePool_o *)sub_CB6D70(Cordon.Domain.FinanceFeePool_TypeInfo);
        Cordon.Domain.FinanceFeePool$$.ctor(v10, nullptr);
        value = (Il2CppObject *)v10;
        if ( fees != nullptr )
        {
          System.Collections.Generic.Dictionary<object, object>$$set_Item(
            fees,
            (Il2CppObject *)faction,
            (Il2CppObject *)v10,
            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, FinanceFeePool>.set_Item());
          return (Cordon_Domain_FinanceFeePool_o *)value;
        }
      }
    }
LABEL_12:
    sub_CB6D80(this);
  }
  return (Cordon_Domain_FinanceFeePool_o *)value;
}

