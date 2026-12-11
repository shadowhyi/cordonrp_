// Function: CurrentCombatPose
// Signature: private GameWorld.CombatPose CurrentCombatPose(Npc n) { }
// Resolved:  0x00FB07E0 (via va)
// Source:    RVA 0xFB07E0, Offset 0xFAC7E0, VA 0xFB07E0

Cordon_Domain_GameWorld_CombatPose_o *Cordon.Domain.GameWorld$$CurrentCombatPose_16451552(
        Cordon_Domain_GameWorld_CombatPose_o *__return_ptr retstr,
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_CombatPose_o *result; // x0
  Cordon_Domain_GameWorld_CombatPose_o v7; // [xsp+0h] [xbp-50h] BYREF

  *(_OWORD *)&v7.fields.serial = 0u;
  memset(&v7, 0, 24);
  if ( n == nullptr )
    sub_CB6D80(this);
  v7.fields.point = n->fields.position;
  v7.fields.elevation = Cordon.Domain.GameWorld$$PreviewElevation(this, v7.fields.point, n->fields.id, method);
  v7.fields.life = n->fields.deadUntil;
  v7.fields.state = n->fields.state;
  sub_CB6AC8(&v7.fields.state, v7.fields.state);
  *retstr = v7;
  return result;
}

