// Function: ProductionWarehouseAllowed
// Signature: private bool ProductionWarehouseAllowed(Player p, ProductionOrder o) { }
// Resolved:  0x01094BA8 (via va)
// Source:    RVA 0x1094BA8, Offset 0x1090BA8, VA 0x1094BA8

bool Cordon.Domain.GameWorld$$ProductionWarehouseAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  bool v7; // w0
  const MethodInfo *v8; // x3
  const MethodInfo *v9; // x3
  System_Collections_Generic_Dictionary_string__Bag__o *factionWarehouses; // x0
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_2077285 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.ContainsKey());
    byte_2077285 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$get_ProductionEnabled(this, (const MethodInfo *)p);
  if ( o == nullptr )
    return false;
  if ( p == nullptr )
    return false;
  if ( !v7 )
    return false;
  if ( !System.String$$op_Equality(p->fields.id, o->fields.technician, nullptr) )
    return false;
  if ( !System.String$$op_Equality(p->fields.faction, o->fields.faction, nullptr) )
    return false;
  if ( !Cordon.Domain.GameWorld$$ProductionEligible(this, p, o->fields.recipe, v8) )
    return false;
  factionWarehouses = (System_Collections_Generic_Dictionary_string__Bag__o *)Cordon.Domain.GameWorld$$ProductionDelivery(
                                                                                this,
                                                                                p,
                                                                                o,
                                                                                v9);
  if ( ((unsigned __int8)factionWarehouses & 1) == 0 )
    return false;
  State = this->fields.State;
  if ( State == nullptr || (factionWarehouses = State->fields.factionWarehouses) == nullptr )
    sub_CB6D80(factionWarehouses);
  return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
           (Il2CppObject *)o->fields.faction,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, Bag>.ContainsKey());
}

