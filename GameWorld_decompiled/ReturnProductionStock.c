// Function: ReturnProductionStock
// Signature: private bool ReturnProductionStock(string faction, Bag from, Bag stock, Stack s) { }
// Resolved:  0x010941FC (via va)
// Source:    RVA 0x10941FC, Offset 0x10901FC, VA 0x10941FC

bool Cordon.Domain.GameWorld$$ReturnProductionStock(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        Cordon_Domain_Bag_o *from,
        Cordon_Domain_Bag_o *stock,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  _BOOL8 v11; // x0
  int32_t count; // w23
  System_Func_Stack__bool__o *v13; // x24
  Cordon_Domain_Catalog_o *Catalog; // x23
  System_String_o *instanceId; // x24
  int32_t v17; // w22
  System_Func_string__o *v18; // x25
  const MethodInfo *v19; // [xsp+0h] [xbp-50h]

  if ( (byte_2077296 & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ReturnProductionStock>b__1216_0()`);
    sub_CB6B1C(&StringLiteral_10155);
    byte_2077296 = 1;
  }
  v11 = System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr);
  if ( v11 )
  {
    v11 = Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, s, nullptr);
    if ( v11 )
    {
      if ( s != nullptr )
      {
        count = s->fields.count;
        v13 = (System_Func_Stack__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v13,
          this,
          `Method$Cordon.Domain.GameWorld.<ReturnProductionStock>b__1216_0()`,
          0);
        return Cordon.Domain.GameWorld$$TradeMoveFunded(this, from, stock, s, count, v13, 0, 0, v19);
      }
LABEL_9:
      sub_CB6D80(v11);
    }
  }
  if ( s == nullptr )
    goto LABEL_9;
  Catalog = this->fields.Catalog;
  instanceId = s->fields.instanceId;
  v17 = s->fields.count;
  v18 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v18, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  return Cordon.Domain.Inventory$$Transfer(from, stock, Catalog, instanceId, v17, v18, 0, nullptr);
}

