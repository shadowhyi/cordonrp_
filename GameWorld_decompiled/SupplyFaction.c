// Function: SupplyFaction
// Signature: private bool SupplyFaction(string faction) { }
// Resolved:  0x01074B28 (via va)
// Source:    RVA 0x1074B28, Offset 0x1070B28, VA 0x1074B28

bool Cordon.Domain.GameWorld$$SupplyFaction(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  long double v5; // q0

  if ( (byte_2077159 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    byte_2077159 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$TradeFaction(this, faction, method) )
    return false;
  if ( System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr) )
    return true;
  if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  return Cordon.Domain.FactionSupplyRules$$Supported(faction, nullptr);
}

