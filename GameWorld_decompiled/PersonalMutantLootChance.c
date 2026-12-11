// Function: PersonalMutantLootChance
// Signature: private float PersonalMutantLootChance(float original, ItemDef item, int severity) { }
// Resolved:  0x0100A310 (via va)
// Source:    RVA 0x100A310, Offset 0x1006310, VA 0x100A310

float Cordon.Domain.GameWorld$$PersonalMutantLootChance(
        Cordon_Domain_GameWorld_o *this,
        float original,
        Cordon_Domain_ItemDef_o *item,
        int32_t severity,
        const MethodInfo *method)
{
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  long double v11; // q0
  int32_t v12; // w0
  int32_t v13; // w0
  float v14; // s0

  if ( (byte_2077020 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_9281);
    byte_2077020 = 1;
  }
  v9 = Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, (const MethodInfo *)item);
  if ( !v9 )
  {
    if ( item == nullptr )
      sub_CB6D80(v9);
    if ( !System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_9281, nullptr)
      && Cordon.Domain.GameWorld$$AdaptiveOn(this, 4, v10) )
    {
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v11);
      v12 = System.Math$$Min_27420944(20, severity, nullptr);
      v13 = System.Math$$Max_27420712(0, v12, nullptr);
      v14 = 3.0;
      if ( item->fields.price < 1000 )
        v14 = 2.5;
      return (float)((float)(100.0 - (float)(v14 * (float)v13)) * original) / 100.0;
    }
  }
  return original;
}

