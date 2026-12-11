// Function: HarmonicaCurrent
// Signature: private bool HarmonicaCurrent(Player p, GameWorld.CampPose pose) { }
// Resolved:  0x010C2FE0 (via va)
// Source:    RVA 0x10C2FE0, Offset 0x10BEFE0, VA 0x10C2FE0

bool Cordon.Domain.GameWorld$$HarmonicaCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_GameWorld_CampPose_o *pose,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x19
  System_String_o *v8; // x21
  long double v9; // q0
  Cordon_Domain_Bag_o *bag; // x20
  long double v11; // q0
  Cordon_Domain_WorldState_o *State; // x8
  int64_t tick; // x8
  int64_t v14; // x20
  int32_t v16; // w19
  int64_t start; // [xsp+8h] [xbp-38h] BYREF
  int32_t track; // [xsp+1Ch] [xbp-24h] BYREF

  v7 = this;
  if ( (byte_207741D & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.HarmonicaRules_TypeInfo);
    byte_207741D = 1;
  }
  track = 0;
  start = 0;
  if ( pose != nullptr )
  {
    v8 = pose->fields.pose;
    if ( *(&Cordon.Domain.HarmonicaRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v4);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.HarmonicaRules$$Parse(v8, &track, &start, nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
      return false;
    if ( p != nullptr )
    {
      bag = p->fields.bag;
      if ( *(&Cordon.Domain.HarmonicaRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v9);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.HarmonicaRules$$Has(bag, nullptr);
      if ( ((unsigned __int8)this & 1) == 0 )
        return false;
      State = v7->fields.State;
      if ( State != nullptr )
      {
        tick = State->fields.tick;
        v14 = tick - start;
        if ( tick < start )
          return false;
        v16 = track;
        if ( *(&Cordon.Domain.HarmonicaRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v11);
        return v14 < Cordon.Domain.HarmonicaRules$$Duration(v16, nullptr);
      }
    }
  }
  sub_CB6D80(this);
}

