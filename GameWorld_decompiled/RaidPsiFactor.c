// Function: RaidPsiFactor
// Signature: private float RaidPsiFactor(Npc n, MutantProfile m) { }
// Resolved:  0x01037424 (via va)
// Source:    RVA 0x1037424, Offset 0x1033424, VA 0x1037424

float Cordon.Domain.GameWorld$$RaidPsiFactor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_MutantProfile_o *m,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  bool v7; // w0
  const MethodInfo *v8; // x2
  float result; // s0
  bool v10; // w0

  v6 = this;
  if ( (byte_20770AA & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7349);
    byte_20770AA = 1;
  }
  if ( m == nullptr )
    sub_CB6D80(this);
  v7 = System.String$$op_Equality(m->fields.family, (System_String_o *)StringLiteral_7349, nullptr);
  result = 1.0;
  if ( v7 )
  {
    v10 = Cordon.Domain.GameWorld$$RaidEnraged(v6, n, v8);
    result = 1.0;
    if ( v10 )
      return 1.25;
  }
  return result;
}

