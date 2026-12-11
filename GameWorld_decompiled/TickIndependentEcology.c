// Function: TickIndependentEcology
// Signature: private void TickIndependentEcology() { }
// Resolved:  0x01055800 (via va)
// Source:    RVA 0x1055800, Offset 0x1051800, VA 0x1055800

void Cordon.Domain.GameWorld$$TickIndependentEcology(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x20
  double time; // d8
  double v6; // d8
  float v7; // s0
  const MethodInfo *v8; // x2
  double v9; // d8
  float v10; // s0
  const MethodInfo *v11; // x2
  double nextArtifactRotationAt; // d9
  double nextMutantRotationAt; // d10
  double v14; // d8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_c *v16; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__489_0; // x21
  Cordon_Domain_GameWorld___c_o *v19; // x22
  System_Func_WorldEvent__bool__o **p__9__489_0; // x0
  const MethodInfo *v21; // x1
  Cordon_Domain_WorldState_o *v22; // x20
  double v23; // d11
  Cordon_Domain_WorldState_o *v24; // x20
  double v25; // d11
  float v26; // s0
  const MethodInfo *v27; // x2
  Cordon_Domain_WorldState_o *v28; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v30; // x21
  const MethodInfo *v31; // x1
  const MethodInfo *v32; // x2
  const MethodInfo *v33; // x1
  Cordon_Domain_WorldState_o *v34; // x20
  double v35; // d8
  float v36; // s0
  const MethodInfo *v37; // x2
  const MethodInfo *v38; // x2
  const MethodInfo *v39; // x1
  const MethodInfo *v40; // x1

  v3 = this;
  if ( (byte_2077086 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Present());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickIndependentEcology>b__489_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077086 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    goto LABEL_37;
  if ( State->fields.nextMutantRotationAt <= 0.0 )
  {
    time = State->fields.time;
    State->fields.nextMutantRotationAt = time + Cordon.Domain.GameWorld$$MutantRotationDelay(v3, method);
    State = v3->fields.State;
    if ( State == nullptr )
      goto LABEL_37;
  }
  if ( State->fields.nextArtifactRotationAt <= 0.0 )
  {
    v6 = State->fields.time;
    v7 = Cordon.Domain.GameWorld$$Random(v3, method);
    State->fields.nextArtifactRotationAt = v6
                                         + Cordon.Domain.GameWorld$$FarmDelay(v3, (float)(v7 * 900.0) + 1500.0, 5, v8);
    State = v3->fields.State;
    if ( State == nullptr )
      goto LABEL_37;
  }
  *(double *)&v2 = State->fields.nextNaturalFindAt;
  if ( *(double *)&v2 <= 0.0 )
  {
    v9 = State->fields.time;
    v10 = Cordon.Domain.GameWorld$$Random(v3, method);
    *(double *)&v2 = v9 + Cordon.Domain.GameWorld$$FarmDelay(v3, (float)(v10 * 1800.0) + 3600.0, 5, v11);
    State->fields.nextNaturalFindAt = *(double *)&v2;
    State = v3->fields.State;
    if ( State == nullptr )
      goto LABEL_37;
  }
  nextMutantRotationAt = State->fields.nextMutantRotationAt;
  nextArtifactRotationAt = State->fields.nextArtifactRotationAt;
  v14 = State->fields.time;
  if ( v14 >= nextMutantRotationAt || v14 >= nextArtifactRotationAt )
  {
    events = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.events;
    v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
      v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v16->static_fields;
    _9__489_0 = (System_Func_TSource__bool__o *)static_fields->__9__489_0;
    if ( _9__489_0 == nullptr )
    {
      if ( *(&v16->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v2);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v19 = static_fields->__9;
      _9__489_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__489_0,
        v19,
        `Method$Cordon.Domain.GameWorld.<>c.<TickIndependentEcology>b__489_0()`,
        0);
      p__9__489_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__489_0;
      *p__9__489_0 = (System_Func_WorldEvent__bool__o *)_9__489_0;
      sub_CB6AC8(p__9__489_0, _9__489_0);
    }
    this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                          events,
                                          _9__489_0,
                                          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
    if ( ((unsigned __int8)this & 1) == 0 )
    {
      if ( v14 >= nextMutantRotationAt )
      {
        v22 = v3->fields.State;
        if ( v22 == nullptr )
          goto LABEL_37;
        v23 = v22->fields.time;
        v22->fields.nextMutantRotationAt = v23 + Cordon.Domain.GameWorld$$MutantRotationDelay(v3, v21);
      }
      if ( v14 >= nextArtifactRotationAt )
      {
        v24 = v3->fields.State;
        if ( v24 == nullptr )
          goto LABEL_37;
        v25 = v24->fields.time;
        v26 = Cordon.Domain.GameWorld$$Random(v3, v21);
        v24->fields.nextArtifactRotationAt = v25
                                           + Cordon.Domain.GameWorld$$FarmDelay(
                                               v3,
                                               (float)(v26 * 900.0) + 1500.0,
                                               5,
                                               v27);
      }
      v28 = v3->fields.State;
      if ( v28 == nullptr )
LABEL_37:
        sub_CB6D80(this);
      players = (System_Collections_Generic_IEnumerable_TSource__o *)v28->fields.players;
      v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v30, v3, Method$Cordon.Domain.GameWorld.Present(), 0);
      if ( System.Linq.Enumerable$$Any<object>_19928772(
             players,
             v30,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
      {
        if ( v14 >= nextMutantRotationAt && !Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(v3, 4, v32) )
          Cordon.Domain.GameWorld$$RotateIdleMutants(v3, v31);
        if ( v14 >= nextArtifactRotationAt )
        {
          Cordon.Domain.GameWorld$$RotateUnobservedArtifacts(v3, v31);
          v34 = v3->fields.State;
          if ( v34 != nullptr )
          {
            v35 = v34->fields.time;
            if ( v35 >= v34->fields.nextNaturalFindAt )
            {
              v36 = Cordon.Domain.GameWorld$$Random(v3, v33);
              v34->fields.nextNaturalFindAt = v35
                                            + Cordon.Domain.GameWorld$$FarmDelay(
                                                v3,
                                                (float)(v36 * 1800.0) + 3600.0,
                                                5,
                                                v37);
              if ( !Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(v3, 5, v38)
                && Cordon.Domain.GameWorld$$ArtifactBudgetAvailable(v3, v39) )
              {
                Cordon.Domain.GameWorld$$TryNaturalFind(v3, v40);
              }
            }
            return;
          }
          goto LABEL_37;
        }
      }
    }
  }
}

