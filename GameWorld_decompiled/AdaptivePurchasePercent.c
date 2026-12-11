// Function: AdaptivePurchasePercent
// Signature: public int AdaptivePurchasePercent(ItemDef d) { }
// Resolved:  0x010411FC (via va)
// Source:    RVA 0x10411FC, Offset 0x103D1FC, VA 0x10411FC

int32_t Cordon.Domain.GameWorld$$AdaptivePurchasePercent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  const MethodInfo *v6; // x2
  int32_t v7; // w21
  __int64 v8; // x0
  int32_t v9; // w21
  const MethodInfo *v10; // x1
  long double v11; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  int32_t detectorPriceSeverity; // w20

  if ( (byte_2077030 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7585);
    sub_CB6B1C(&StringLiteral_7586);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_7588);
    byte_2077030 = 1;
  }
  if ( d == nullptr
    || !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_6798, nullptr)
    || !Cordon.Domain.GameWorld$$get_TieredEcology(this, v5)
    || this->fields._TesterMode_k__BackingField )
  {
    if ( !Cordon.Domain.GameWorld$$AdaptiveOn(this, 0, method) )
      return 100;
    v7 = 100;
    if ( !Cordon.Domain.EconomyRules$$Tradable(d, nullptr) )
      return v7;
    v8 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 0, v6);
    if ( d != nullptr )
    {
      v9 = 100 - v8;
      if ( !System.String$$op_Equality(d->fields.id, (System_String_o *)StringLiteral_7585, nullptr)
        && !System.String$$op_Equality(d->fields.id, (System_String_o *)StringLiteral_7586, nullptr)
        && !System.String$$op_Equality(d->fields.id, (System_String_o *)StringLiteral_7588, nullptr) )
      {
        return Cordon.Domain.EconomyRules$$AdaptivePurchaseLimit(d, nullptr) * v9 / 20 + 100;
      }
      v8 = Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, v10);
      if ( (v8 & 1) != 0 )
        return Cordon.Domain.EconomyRules$$AdaptivePurchaseLimit(d, nullptr) * v9 / 20 + 100;
      State = this->fields.State;
      if ( State != nullptr )
      {
        adaptive = State->fields.adaptive;
        if ( adaptive != nullptr )
        {
          detectorPriceSeverity = adaptive->fields.detectorPriceSeverity;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v11);
          v9 = System.Math$$Max_27420712(v9, detectorPriceSeverity, nullptr);
          return Cordon.Domain.EconomyRules$$AdaptivePurchaseLimit(d, nullptr) * v9 / 20 + 100;
        }
      }
    }
    sub_CB6D80(v8);
  }
  return Cordon.Domain.GameWorld$$ArtifactMarketPercent(this, d, method);
}

