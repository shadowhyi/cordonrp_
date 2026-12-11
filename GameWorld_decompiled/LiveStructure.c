// Function: LiveStructure
// Signature: private FactionStructureDef LiveStructure(string faction) { }
// Resolved:  0x0108F104 (via va)
// Source:    RVA 0x108F104, Offset 0x108B104, VA 0x108F104

Cordon_Domain_FactionStructureDef_o *Cordon.Domain.GameWorld$$LiveStructure(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  int32_t v5; // w20
  long double v6; // q0

  if ( (byte_2077250 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    byte_2077250 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$Expansion(this, faction, method);
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  return Cordon.Domain.FactionRanks$$Get_18094496(faction, v5, nullptr);
}

