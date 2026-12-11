// Function: ApplyAdaptiveMutantStrength
// Signature: private void ApplyAdaptiveMutantStrength(Npc n, NpcDef d) { }
// Resolved:  0x00FCB55C (via va)
// Source:    RVA 0xFCB55C, Offset 0xFC755C, VA 0xFCB55C

void Cordon.Domain.GameWorld$$ApplyAdaptiveMutantStrength(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  const MethodInfo *v7; // x1
  int32_t v8; // w0
  Cordon_Domain_RaidEncounter_o **p_raid; // x19
  const MethodInfo *v10; // x3

  v6 = this;
  if ( (byte_207703F & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_207703F = 1;
  }
  if ( d == nullptr )
    goto LABEL_10;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        d->fields.faction,
                                        (System_String_o *)StringLiteral_8901,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
  {
    if ( n != nullptr )
    {
      v8 = 0;
      goto LABEL_9;
    }
LABEL_10:
    sub_CB6D80(this);
  }
  if ( n == nullptr )
    goto LABEL_10;
  v8 = Cordon.Domain.GameWorld$$MutantThreatAt(v6, n->fields.position, v7);
LABEL_9:
  n->fields.raid = nullptr;
  p_raid = &n->fields.raid;
  *((_DWORD *)p_raid - 6) = v8;
  sub_CB6AC8(p_raid, 0);
  *((float *)p_raid - 14) = Cordon.Domain.GameWorld$$ScaledMutantHealth(v6, d, *((_DWORD *)p_raid - 6), v10);
}

