// Function: NpcHealthLimit
// Signature: private float NpcHealthLimit(Npc n, NpcDef d) { }
// Resolved:  0x00FBD184 (via va)
// Source:    RVA 0xFBD184, Offset 0xFB9184, VA 0xFBD184

float Cordon.Domain.GameWorld$$NpcHealthLimit_16503172(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  if ( n == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.GameWorld$$ScaledMutantHealth(this, d, n->fields.mutantPressure, method);
}

