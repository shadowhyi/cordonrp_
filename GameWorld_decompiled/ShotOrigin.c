// Function: ShotOrigin
// Signature: private ShotVector ShotOrigin(Player p, long tick) { }
// Resolved:  0x00FA9C4C (via va)
// Source:    RVA 0xFA9C4C, Offset 0xFA5C4C, VA 0xFA9C4C

Cordon_Domain_ShotVector_o Cordon.Domain.GameWorld$$ShotOrigin(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int64_t tick,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_CombatFrame_o *v6; // x0
  const MethodInfo *v7; // x4
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x2
  Cordon_Domain_GameWorld_CombatPose_o v13; // [xsp+0h] [xbp-90h] BYREF
  Cordon_Domain_GameWorld_CombatPose_o pose; // [xsp+30h] [xbp-60h] BYREF
  __int64 v15; // [xsp+60h] [xbp-30h] BYREF
  float v16; // [xsp+68h] [xbp-28h]
  Cordon_Domain_ShotVector_o v17; // 0:kr00_12.12
  Cordon_Domain_ShotVector_o v18; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o result; // 0:s0.4,4:s1.4,8:s2.4

  memset(&pose, 0, sizeof(pose));
  v6 = Cordon.Domain.GameWorld$$CombatFrameAt(this, tick, (const MethodInfo *)tick);
  if ( !Cordon.Domain.GameWorld$$CombatPoseAt(this, p, v6, &pose, v7)
    || Cordon.Domain.GameWorld$$Safe(this, pose.fields.point, v8) )
  {
    Cordon.Domain.GameWorld$$CurrentCombatPose(&v13, this, p, v9);
    pose = v13;
  }
  v17 = Cordon.Domain.LivingSocialRules$$Eye(
          pose.fields.state,
          pose.fields.crouched,
          pose.fields.lookX,
          pose.fields.lookZ,
          nullptr);
  v15 = 0;
  v16 = 0.0;
  v18.fields.x = pose.fields.point.fields.x + v17.fields.x;
  v18.fields.z = v17.fields.z + pose.fields.point.fields.z;
  v18.fields.y = (float)(pose.fields.elevation + pose.fields.jump) + v17.fields.y;
  Cordon.Domain.ShotVector$$.ctor(
    v18,
    pose.fields.elevation + pose.fields.jump,
    pose.fields.point.fields.x,
    pose.fields.point.fields.z,
    (const MethodInfo *)&v15);
  result.fields.y = *((float *)&v15 + 1);
  LODWORD(result.fields.x) = v15;
  result.fields.z = v16;
  return result;
}

