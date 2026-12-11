// Function: TrackGrowthActivity
// Signature: private void TrackGrowthActivity(Player p, float dt, bool moved) { }
// Resolved:  0x01024988 (via va)
// Source:    RVA 0x1024988, Offset 0x1020988, VA 0x1024988

void Cordon.Domain.GameWorld$$TrackGrowthActivity(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float dt,
        bool moved,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x2
  System_Collections_Generic_Dictionary_object__object__o *growthActivity; // x0
  Cordon_Domain_WorldState_o *State; // x8
  long double v12; // q0
  Il2CppObject *v13; // x20
  Cordon_Domain_WorldState_o *v14; // x8
  void *monitor; // d9
  Il2CppObject *value; // [xsp+18h] [xbp-28h] BYREF

  if ( (byte_207700F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.TryGetValue());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207700F = 1;
  }
  value = nullptr;
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p)
    && !this->fields._TesterMode_k__BackingField )
  {
    if ( moved )
    {
      growthActivity = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$GrowthActivityFor(
                                                                                    this,
                                                                                    p,
                                                                                    v9);
      State = this->fields.State;
      if ( State == nullptr || growthActivity == nullptr )
        goto LABEL_18;
      *(double *)&growthActivity->fields._buckets = State->fields.preciseClock + 30.0;
    }
    growthActivity = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.growthActivity;
    if ( growthActivity != nullptr )
    {
      growthActivity = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                                    growthActivity,
                                                                                    (Il2CppObject *)p,
                                                                                    &value,
                                                                                    (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.TryGetValue());
      if ( ((unsigned __int8)growthActivity & 1) == 0 )
        return;
      v13 = value;
      if ( value != nullptr )
      {
        v14 = this->fields.State;
        if ( v14 != nullptr )
        {
          *(_QWORD *)&v12 = value[1].klass;
          if ( *(double *)&v12 >= v14->fields.preciseClock )
          {
            monitor = value[1].monitor;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v12);
            *(double *)&v13[1].monitor = System.Math$$Min_27420916(86400.0, *(double *)&monitor + dt, nullptr);
          }
          return;
        }
      }
    }
LABEL_18:
    sub_CB6D80(growthActivity);
  }
}

