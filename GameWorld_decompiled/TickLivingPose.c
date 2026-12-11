// Function: TickLivingPose
// Signature: private bool TickLivingPose(Player p, GameWorld.CampPose pose) { }
// Resolved:  0x010CBC78 (via va)
// Source:    RVA 0x10CBC78, Offset 0x10C7C78, VA 0x10CBC78

bool Cordon.Domain.GameWorld$$TickLivingPose(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_GameWorld_CampPose_o *pose,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_GameWorld_CampPose_Fields *p_fields; // x22
  const MethodInfo *v8; // x3
  bool v9; // w19
  const MethodInfo *v10; // x2
  bool v11; // w0
  const MethodInfo *v12; // x5
  System_String_o *baseId; // x2
  Cordon_Domain_FactionBase_o *v14; // x0
  const MethodInfo *v15; // x3
  Cordon_Domain_WorldState_o *State; // x8
  __int64 v18; // x1
  System_String_o *v19; // [xsp+0h] [xbp-40h] BYREF
  int64_t tick; // [xsp+8h] [xbp-38h] BYREF

  v6 = this;
  if ( (byte_2077495 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_4606);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_2177);
    byte_2077495 = 1;
  }
  v19 = nullptr;
  tick = 0;
  if ( pose != nullptr )
  {
    p_fields = &pose->fields;
    v9 = Cordon.Domain.LivingSocialRules$$NewPose(pose->fields.pose, nullptr);
    if ( !v9 )
      return v9;
    if ( !Cordon.Domain.GameWorld$$LivingPoseStable(v6, p, pose, v8) )
      goto LABEL_10;
    v11 = System.String$$op_Equality(pose->fields.pose, (System_String_o *)StringLiteral_2177, nullptr);
    baseId = pose->fields.baseId;
    if ( v11 )
    {
      v14 = Cordon.Domain.GameWorld$$CampById(v6, pose->fields.baseId, (const MethodInfo *)baseId);
      if ( Cordon.Domain.GameWorld$$CampPoseAllowed(v6, p, v14, v15) )
        return v9;
      goto LABEL_10;
    }
    if ( Cordon.Domain.GameWorld$$SocialSeat(v6, p, baseId, pose->fields.fixture, pose->fields.slot, v12) != pose->fields.fixtureRef )
    {
LABEL_10:
      Cordon.Domain.GameWorld$$CancelCampPose(v6, p, v10);
      return v9;
    }
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.LivingSocialRules$$ParseMeal(p_fields->pose, &v19, &tick, nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
      return v9;
    State = v6->fields.State;
    if ( State != nullptr )
    {
      if ( State->fields.tick - tick >= 120 )
      {
        v18 = StringLiteral_4606;
        p_fields->pose = (System_String_o *)StringLiteral_4606;
        sub_CB6AC8(&pose->fields, v18);
      }
      return v9;
    }
  }
  sub_CB6D80(this);
}

