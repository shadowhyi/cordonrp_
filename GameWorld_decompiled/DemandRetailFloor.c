// Function: DemandRetailFloor
// Signature: private int DemandRetailFloor(ItemDef d, int original, int cap, long now) { }
// Resolved:  0x01081F04 (via va)
// Source:    RVA 0x1081F04, Offset 0x107DF04, VA 0x1081F04

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$DemandRetailFloor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        int32_t original,
        int32_t cap,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v10; // x25
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  Cordon_Domain_ResourceDemandLedger_o *resourceDemand; // x22
  System_String_o *id; // x23
  long double v15; // q0
  bool v16; // w24

  v10 = this;
  if ( (byte_20771DE & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.ResourceDemandRules_TypeInfo);
    byte_20771DE = 1;
  }
  State = v10->fields.State;
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr || d == nullptr )
    sub_CB6D80(this);
  resourceDemand = adaptive->fields.resourceDemand;
  id = d->fields.id;
  if ( Cordon.Domain.GameWorld$$AdaptiveOn(v10, 1, *(const MethodInfo **)&original)
    && Cordon.Domain.EconomyRules$$BasicSupply(d, nullptr) )
  {
    if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    v16 = !Cordon.Domain.JunkMarketRules$$IsJunk_17932524(d, nullptr);
  }
  else
  {
    v16 = false;
  }
  if ( *(&Cordon.Domain.ResourceDemandRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v15);
  return Cordon.Domain.ResourceDemandRules$$RetailFloor(resourceDemand, id, now, original, cap, v16, nullptr);
}

