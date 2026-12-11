// Function: ApplyWarehouseCapacity
// Signature: private void ApplyWarehouseCapacity(string f) { }
// Resolved:  0x010CED3C (via va)
// Source:    RVA 0x10CED3C, Offset 0x10CAD3C, VA 0x10CED3C

void Cordon.Domain.GameWorld$$ApplyWarehouseCapacity(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v6; // x2
  Cordon_Domain_GameWorld_o *v7; // x21
  float v8; // s0
  System_String_o *v9; // x1
  Cordon_Domain_WorldState_o *v10; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_Dictionary_object__object__o *warehouses; // x0
  const MethodInfo *v13; // x2
  Il2CppObject *v14; // x21
  Il2CppObject *v15; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20774A7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10155);
    byte_20774A7 = 1;
  }
  State = v4->fields.State;
  v15 = nullptr;
  if ( State == nullptr )
    goto LABEL_14;
  this = (Cordon_Domain_GameWorld_o *)State->fields.factionWarehouses;
  if ( this == nullptr )
    goto LABEL_14;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)f,
                                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
  if ( this == nullptr )
    goto LABEL_14;
  v7 = this;
  HIDWORD(this->fields.combatFrames) = 0x7FFFFFFF;
  v8 = Cordon.Domain.GameWorld$$WarehouseCapacity(v4, f, v6);
  v9 = (System_String_o *)StringLiteral_10155;
  *(float *)&v7->fields.combatFrames = v8;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(f, v9, nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
    return;
  v10 = v4->fields.State;
  if ( v10 == nullptr )
    goto LABEL_14;
  tradeCommerce = v10->fields.tradeCommerce;
  if ( tradeCommerce != nullptr )
  {
    warehouses = (System_Collections_Generic_Dictionary_object__object__o *)tradeCommerce->fields.warehouses;
    if ( warehouses != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                            warehouses,
                                            (Il2CppObject *)f,
                                            &v15,
                                            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        v14 = v15;
        if ( v15 != nullptr )
        {
          HIDWORD(v15[1].monitor) = 0x7FFFFFFF;
          *(float *)&v14[1].monitor = Cordon.Domain.GameWorld$$WarehouseCapacity(v4, f, v13);
          return;
        }
LABEL_14:
        sub_CB6D80(this);
      }
    }
  }
}

