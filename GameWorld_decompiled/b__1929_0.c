// Function: b__1929_0
// Signature: private bool <ReservedWarehouseParts>b__1929_0(Stack x) { }
// Resolved:  0x010D5464 (via va)
// Source:    RVA 0x10D5464, Offset 0x10D1464, VA 0x10D5464

bool Cordon.Domain.GameWorld$$<ReservedWarehouseParts>b__1929_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *x,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8

  v4 = this;
  if ( (byte_207750D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9570);
    byte_207750D = 1;
  }
  if ( x == nullptr )
    goto LABEL_10;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        x->fields.itemId,
                                        (System_String_o *)StringLiteral_9570,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    State = v4->fields.State;
    if ( State != nullptr )
    {
      tradeCommerce = State->fields.tradeCommerce;
      if ( tradeCommerce != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.listings;
        if ( this != nullptr )
          return System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                   (Il2CppObject *)x->fields.instanceId,
                   (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
      }
    }
LABEL_10:
    sub_CB6D80(this);
  }
  return false;
}

