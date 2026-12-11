// Function: SpecRank
// Signature: private float SpecRank(Player p, string faction, int i) { }
// Resolved:  0x0105AB5C (via va)
// Source:    RVA 0x105AB5C, Offset 0x1056B5C, VA 0x105AB5C

// local variable allocation has failed, the output may be wrong!
float Cordon.Domain.GameWorld$$SpecRank(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        int32_t i,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x2
  Cordon_Domain_FactionSpecializationEntry_o *v10; // x0
  long double v11; // q0
  System_Int32_array *ranks; // x8
  int32_t v13; // w19

  if ( (byte_20772CD & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    byte_20772CD = 1;
  }
  if ( !Cordon.Domain.GameWorld$$SpecIs(this, p, faction, *(const MethodInfo **)&i) )
    return 0.0;
  v10 = Cordon.Domain.GameWorld$$SpecEntry(this, p, v9);
  if ( v10 != nullptr )
  {
    ranks = v10->fields.ranks;
    if ( ranks == nullptr )
      sub_CB6D80(v10);
    if ( LODWORD(ranks->max_length) <= i )
      sub_CB6D88(v10);
    v13 = ranks->m_Items[i];
  }
  else
  {
    v13 = 0;
  }
  if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  return Cordon.Domain.FactionSpecializationRules$$Fraction(v13, nullptr);
}

