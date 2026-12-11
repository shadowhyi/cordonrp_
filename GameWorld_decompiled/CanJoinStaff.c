// Function: CanJoinStaff
// Signature: private bool CanJoinStaff(string faction) { }
// Resolved:  0x0108F284 (via va)
// Source:    RVA 0x108F284, Offset 0x108B284, VA 0x108F284

bool Cordon.Domain.GameWorld$$CanJoinStaff(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  long double v5; // q0
  Cordon_Domain_FactionStructureDef_o *v6; // x0
  const MethodInfo *v7; // x3
  System_String_o *v8; // x0

  if ( (byte_2077252 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&StringLiteral_9415);
    sub_CB6B1C(&StringLiteral_8628);
    byte_2077252 = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)faction)
    || !System.String$$op_Equality(faction, (System_String_o *)StringLiteral_8628, nullptr) )
  {
    if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v5);
    v6 = Cordon.Domain.FactionRanks$$Get(faction, nullptr);
    if ( v6 != nullptr )
    {
      v8 = Cordon.Domain.GameWorld$$FreeMemberPost(this, faction, nullptr, v7);
      LOBYTE(v6) = System.String$$op_Inequality(v8, (System_String_o *)StringLiteral_9415, nullptr);
    }
  }
  else
  {
    LOBYTE(v6) = 1;
  }
  return (char)v6;
}

