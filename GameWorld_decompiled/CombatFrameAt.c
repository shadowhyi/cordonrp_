// Function: CombatFrameAt
// Signature: private GameWorld.CombatFrame CombatFrameAt(long tick) { }
// Resolved:  0x00FAE8EC (via va)
// Source:    RVA 0xFAE8EC, Offset 0xFAA8EC, VA 0xFAE8EC

Cordon_Domain_GameWorld_CombatFrame_o *Cordon.Domain.GameWorld$$CombatFrameAt(
        Cordon_Domain_GameWorld_o *this,
        int64_t tick,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_GameWorld_o *v4; // x8
  int64_t v5; // x10
  bool v6; // cc
  __int64 v7; // x10
  Cordon_Domain_GameWorld_CombatFrame_array *combatFrames; // x11
  il2cpp_array_size_t max_length; // x10
  __int64 v10; // x8
  __int64 v11; // x10
  Cordon_Domain_GameWorld_o **i; // x11
  double preciseClock; // d1
  Cordon_Domain_GameWorld_CombatFrame_array *v14; // d2

  if ( tick < 1 )
    return nullptr;
  State = this->fields.State;
  v4 = this;
  if ( State == nullptr )
    goto LABEL_17;
  v5 = State->fields.tick;
  this = nullptr;
  v6 = v5 < tick;
  v7 = v5 - tick;
  if ( v6 || v7 > 15 )
    return (Cordon_Domain_GameWorld_CombatFrame_o *)this;
  combatFrames = v4->fields.combatFrames;
  if ( combatFrames == nullptr )
LABEL_17:
    sub_CB6D80(this);
  max_length = combatFrames->max_length;
  if ( (int)max_length < 1 )
    return nullptr;
  v10 = (unsigned int)max_length & ~((int)max_length >> 31);
  v11 = (unsigned int)combatFrames->max_length;
  for ( i = (Cordon_Domain_GameWorld_o **)combatFrames->m_Items; ; ++i )
  {
    if ( v11 == 0 )
      sub_CB6D88(this);
    this = *i;
    if ( *i != nullptr && this->fields.flyingBolts == (System_Collections_Generic_List_GameWorld_ThrownBolt__o *)tick )
    {
      preciseClock = State->fields.preciseClock;
      v14 = this->fields.combatFrames;
      if ( preciseClock >= *(double *)&v14 && preciseClock - *(double *)&v14 <= 0.7501 )
        break;
    }
    --v10;
    --v11;
    if ( v10 == 0 )
      return nullptr;
  }
  return (Cordon_Domain_GameWorld_CombatFrame_o *)this;
}

