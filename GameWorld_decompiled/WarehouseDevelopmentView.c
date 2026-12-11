// Function: WarehouseDevelopmentView
// Signature: private void WarehouseDevelopmentView(Player p, FactionRosterView v, Bag warehouse) { }
// Resolved:  0x0109D160 (via va)
// Source:    RVA 0x109D160, Offset 0x1099160, VA 0x109D160

void Cordon.Domain.GameWorld$$WarehouseDevelopmentView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionRosterView_o *v,
        Cordon_Domain_Bag_o *warehouse,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__Bag__o *warehouses; // x0
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  float v18; // s0
  Il2CppObject *v19; // x8
  long double v20; // q0
  int32_t warehouseLevel; // w22
  int32_t v22; // w0
  System_String_o *faction; // x1
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x2
  System_String_o *v26; // x0
  System_String_o **p_warehouseUpgradeError; // x19
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_20774AC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.WarehouseRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_1);
    byte_20774AC = 1;
  }
  value = nullptr;
  warehouses = (System_Collections_Generic_Dictionary_string__Bag__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                         this,
                                                                         (const MethodInfo *)p);
  if ( ((unsigned __int8)warehouses & 1) != 0 )
  {
    if ( p != nullptr )
    {
      warehouses = (System_Collections_Generic_Dictionary_string__Bag__o *)Cordon.Domain.GameWorld$$WarehouseLevel(
                                                                             this,
                                                                             p->fields.faction,
                                                                             v10);
      if ( v != nullptr )
      {
        v->fields.warehouseLevel = (int)warehouses;
        if ( warehouse != nullptr )
        {
          v->fields.warehouseCapacity = warehouse->fields.maxWeight;
          if ( !Cordon.Domain.GameWorld$$CanAccessFactionWarehouse(this, p, v11)
            && !Cordon.Domain.GameWorld$$CanFactionSupply(this, p, v12) )
          {
            return;
          }
          v->fields.warehouseWeight = Cordon.Domain.Inventory$$Weight(warehouse, this->fields.Catalog, nullptr);
          if ( !Cordon.Domain.GameWorld$$CanWithdrawFaction(this, p, v13)
            && !Cordon.Domain.GameWorld$$CanFactionSupply(this, p, v14) )
          {
            goto LABEL_18;
          }
          warehouses = (System_Collections_Generic_Dictionary_string__Bag__o *)System.String$$op_Inequality(
                                                                                 p->fields.faction,
                                                                                 (System_String_o *)StringLiteral_10155,
                                                                                 nullptr);
          if ( ((unsigned __int8)warehouses & 1) == 0 )
            goto LABEL_18;
          State = this->fields.State;
          if ( State != nullptr )
          {
            tradeCommerce = State->fields.tradeCommerce;
            if ( tradeCommerce != nullptr )
            {
              warehouses = tradeCommerce->fields.warehouses;
              if ( warehouses != nullptr )
              {
                if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                        (System_Collections_Generic_Dictionary_object__object__o *)warehouses,
                        (Il2CppObject *)p->fields.faction,
                        &value,
                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue()) )
                  goto LABEL_18;
                v18 = Cordon.Domain.Inventory$$Weight((Cordon_Domain_Bag_o *)value, this->fields.Catalog, nullptr);
                v19 = value;
                v->fields.tradeWarehouseWeight = v18;
                if ( v19 != nullptr )
                {
                  v->fields.tradeWarehouseCapacity = *(float *)&v19[1].monitor;
LABEL_18:
                  if ( Cordon.Domain.GameWorld$$CanWithdrawFaction(this, p, v15) )
                  {
                    warehouseLevel = v->fields.warehouseLevel;
                    if ( *(&Cordon.Domain.WarehouseRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v20);
                    v->fields.warehouseUpgradeCash = Cordon.Domain.WarehouseRules$$Cash(warehouseLevel + 1, nullptr);
                    v22 = Cordon.Domain.WarehouseRules$$Parts(warehouseLevel + 1, nullptr);
                    faction = p->fields.faction;
                    v->fields.warehouseUpgradeParts = v22;
                    v->fields.warehouseFreeParts = Cordon.Domain.GameWorld$$WarehouseFreeParts(this, faction, v24);
                    v26 = Cordon.Domain.GameWorld$$WarehouseUpgradeError(this, p, v25);
                    v->fields.warehouseUpgradeError = v26;
                    p_warehouseUpgradeError = &v->fields.warehouseUpgradeError;
                    sub_CB6AC8(p_warehouseUpgradeError, v26);
                    *((_BYTE *)p_warehouseUpgradeError - 4) = System.String$$op_Equality(
                                                                *p_warehouseUpgradeError,
                                                                (System_String_o *)StringLiteral_1,
                                                                nullptr);
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
    sub_CB6D80(warehouses);
  }
}

