// Function: TransferTradeGroup
// Signature: private bool TransferTradeGroup(Bag from, Bag to, TradeGroup group, int count, Nullable<int> acquisitionCost, Func<Stack, bool> mergeAllowed, Nullable<bool> funded) { }
// Resolved:  0x0107A8AC (via va)
// Source:    RVA 0x107A8AC, Offset 0x10768AC, VA 0x107A8AC

bool Cordon.Domain.GameWorld$$TransferTradeGroup(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *from,
        Cordon_Domain_Bag_o *to,
        Cordon_Domain_Economy_TradeGroup_o *group,
        int32_t count,
        System_Nullable_int__o acquisitionCost,
        System_Func_Stack__bool__o *mergeAllowed,
        System_Nullable_bool__o funded,
        const MethodInfo *method)
{
  Cordon_Domain_Catalog_o *Catalog; // x27
  System_Func_string__o *v17; // x28
  System_Func_Stack__string__o *v18; // x29

  if ( (byte_2077180 & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.SaleSignature());
    byte_2077180 = 1;
  }
  Catalog = this->fields.Catalog;
  v17 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v17, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  v18 = (System_Func_Stack__string__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
  System.Func<object, object>$$.ctor(v18, this, Method$Cordon.Domain.GameWorld.SaleSignature(), 0);
  return Cordon.Domain.Economy.TradeInventoryTransfer$$TransferGroup(
           from,
           to,
           group,
           count,
           Catalog,
           v17,
           v18,
           acquisitionCost,
           mergeAllowed,
           funded,
           nullptr);
}

