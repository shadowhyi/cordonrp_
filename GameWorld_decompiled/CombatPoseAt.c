// Function: CombatPoseAt
// Signature: private bool CombatPoseAt(Player p, GameWorld.CombatFrame frame, out GameWorld.CombatPose pose) { }
// Resolved:  0x00FAC604 (via va)
// Source:    RVA 0xFAC604, Offset 0xFA8604, VA 0xFAC604

bool Cordon.Domain.GameWorld$$CombatPoseAt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_GameWorld_CombatFrame_o *frame,
        Cordon_Domain_GameWorld_CombatPose_o *pose,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x22
  Cordon_Domain_GameWorld_CombatPose_o v10; // [xsp+0h] [xbp-60h] BYREF

  v8 = this;
  if ( (byte_2076FA7 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CombatPose>.TryGetValue());
    byte_2076FA7 = 1;
  }
  if ( frame != nullptr )
  {
    if ( p == nullptr || (this = (Cordon_Domain_GameWorld_o *)frame->fields.actors) == nullptr )
      sub_CB6D80(this);
    return System.Collections.Generic.Dictionary<object, GameWorld.CombatPose>$$TryGetValue(
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
             (Il2CppObject *)p->fields.id,
             pose,
             (const MethodInfo_1394824 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CombatPose>.TryGetValue())
        && pose->fields.serial == p->fields.teleportSerial
        && pose->fields.life == p->fields.deadUntil;
  }
  else
  {
    Cordon.Domain.GameWorld$$CurrentCombatPose(&v10, v8, p, (const MethodInfo *)frame);
    *pose = v10;
    sub_CB6AC8(&pose->fields.state, 0);
    return true;
  }
}

