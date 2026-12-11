// Function: CombatPoseAt
// Signature: private bool CombatPoseAt(Npc n, GameWorld.CombatFrame frame, out GameWorld.CombatPose pose) { }
// Resolved:  0x00FAC534 (via va)
// Source:    RVA 0xFAC534, Offset 0xFA8534, VA 0xFAC534

bool Cordon.Domain.GameWorld$$CombatPoseAt_16434484(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_GameWorld_CombatFrame_o *frame,
        Cordon_Domain_GameWorld_CombatPose_o *pose,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x22
  Cordon_Domain_GameWorld_CombatPose_o v10; // [xsp+0h] [xbp-60h] BYREF

  v8 = this;
  if ( (byte_2076FA8 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CombatPose>.TryGetValue());
    byte_2076FA8 = 1;
  }
  if ( frame != nullptr )
  {
    if ( n == nullptr || (this = (Cordon_Domain_GameWorld_o *)frame->fields.actors) == nullptr )
      sub_CB6D80(this);
    return System.Collections.Generic.Dictionary<object, GameWorld.CombatPose>$$TryGetValue(
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
             (Il2CppObject *)n->fields.id,
             pose,
             (const MethodInfo_1394824 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CombatPose>.TryGetValue())
        && pose->fields.life == n->fields.deadUntil;
  }
  else
  {
    Cordon.Domain.GameWorld$$CurrentCombatPose_16451552(&v10, v8, n, (const MethodInfo *)frame);
    *pose = v10;
    sub_CB6AC8(&pose->fields.state, 0);
    return true;
  }
}

