// Function: LivingPoseStable
// Signature: private bool LivingPoseStable(Player p, GameWorld.CampPose pose) { }
// Resolved:  0x010CE630 (via va)
// Source:    RVA 0x10CE630, Offset 0x10CA630, VA 0x10CE630

bool Cordon.Domain.GameWorld$$LivingPoseStable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_GameWorld_CampPose_o *pose,
        const MethodInfo *method)
{
  _BOOL8 v6; // x0

  v6 = Cordon.Domain.GameWorld$$SocialReady(this, p, (const MethodInfo *)pose);
  if ( !v6 )
    return false;
  if ( p == nullptr || pose == nullptr )
    sub_CB6D80(v6);
  return p->fields.teleportSerial == pose->fields.serial
      && Cordon.Domain.Point$$Distance(p->fields.position, pose->fields.position, nullptr) < 0.2f
      && Cordon.Domain.LivingSocialRules$$Facing(pose->fields.yaw, p->fields.lookX, p->fields.lookZ, nullptr);
}

