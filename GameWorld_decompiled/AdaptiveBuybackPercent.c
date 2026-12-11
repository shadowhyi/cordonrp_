// Function: AdaptiveBuybackPercent
// Signature: public int AdaptiveBuybackPercent(ItemDef d) { }
// Resolved:  0x01041594 (via va)
// Source:    RVA 0x1041594, Offset 0x103D594, VA 0x1041594

int32_t Cordon.Domain.GameWorld$$AdaptiveBuybackPercent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  int32_t v6; // w21
  int32_t v7; // w20
  const MethodInfo *v8; // x2

  if ( (byte_2077032 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_6798);
    byte_2077032 = 1;
  }
  if ( d != nullptr
    && System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_6798, nullptr)
    && Cordon.Domain.GameWorld$$get_TieredEcology(this, v5)
    && !this->fields._TesterMode_k__BackingField )
  {
    return Cordon.Domain.GameWorld$$ArtifactMarketPercent(this, d, method);
  }
  v6 = 100;
  if ( Cordon.Domain.GameWorld$$AdaptiveOn(this, 0, method) )
  {
    v7 = Cordon.Domain.EconomyRules$$AdaptiveBuybackLimit(d, nullptr);
    return (100 - Cordon.Domain.GameWorld$$AdaptiveFactor(this, 0, v8)) * v7 / -20 + 100;
  }
  return v6;
}

