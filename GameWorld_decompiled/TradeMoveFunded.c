// Function: TradeMoveFunded
// Signature: private bool TradeMoveFunded(Bag from, Bag to, Stack s, int count, Func<Stack, bool> mergeAllowed, Nullable<int> acquisitionCost, Nullable<bool> funded) { }
// Resolved:  0x0107A77C (via va)
// Source:    RVA 0x107A77C, Offset 0x107677C, VA 0x107A77C

bool Cordon.Domain.GameWorld$$TradeMoveFunded(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *from,
        Cordon_Domain_Bag_o *to,
        Cordon_Domain_Stack_o *s,
        int32_t count,
        System_Func_Stack__bool__o *mergeAllowed,
        System_Nullable_int__o acquisitionCost,
        System_Nullable_bool__o funded,
        const MethodInfo *method)
{
  Cordon_Domain_Catalog_o *Catalog; // x27
  System_Func_string__o *v18; // x28
  System_Func_Stack__string__o *v19; // x29

  if ( (byte_207717F & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.SaleSignature());
    byte_207717F = 1;
  }
  Catalog = this->fields.Catalog;
  v18 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v18, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  v19 = (System_Func_Stack__string__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
  System.Func<object, object>$$.ctor(v19, this, Method$Cordon.Domain.GameWorld.SaleSignature(), 0);
  return Cordon.Domain.Economy.TradeInventoryTransfer$$MoveExact(
           from,
           to,
           s,
           count,
           Catalog,
           v18,
           v19,
           mergeAllowed,
           acquisitionCost,
           funded,
           nullptr);
}

