// Function: AddZoneMutant
// Signature: private bool AddZoneMutant(WorldEvent e, NpcDef d, Point at) { }
// Resolved:  0x01060C7C (via va)
// Source:    RVA 0x1060C7C, Offset 0x105CC7C, VA 0x1060C7C

bool Cordon.Domain.GameWorld$$AddZoneMutant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        Cordon_Domain_NpcDef_o *d,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v10; // x22
  void *CanSpawnMutant; // x0
  const MethodInfo *v12; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Npc__o *npcs; // x8
  int32_t v15; // w23
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x2
  Cordon_Domain_WorldState_o *v18; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x23
  System_Func_TSource__bool__o *v20; // x24
  __int64 v22; // x23
  const MethodInfo *v23; // x1
  System_String_o *id; // x1
  __int64 v25; // x8
  const MethodInfo *v26; // x3
  Cordon_Domain_WorldState_o *v27; // x8
  const MethodInfo *v28; // x2
  const MethodInfo *v29; // x2

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770DF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&Cordon.Domain.Npc_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass621_0.<AddZoneMutant>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass621_0_TypeInfo`);
    byte_20770DF = 1;
  }
  v10 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass621_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass621_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass621_0_o *)v10,
    nullptr);
  if ( v10 != 0 )
  {
    *(float *)(v10 + 16) = x;
    *(float *)(v10 + 20) = z;
    if ( d != nullptr )
    {
      CanSpawnMutant = (void *)Cordon.Domain.MutantSpawnRules$$Tier(d->fields.mutantModel, nullptr);
      State = this->fields.State;
      if ( State != nullptr )
      {
        npcs = State->fields.npcs;
        if ( npcs != nullptr )
        {
          if ( npcs->fields._size > 255 )
            return false;
          v15 = (int)CanSpawnMutant;
          if ( Cordon.Domain.GameWorld$$FarmMutantCapReached(this, (int32_t)CanSpawnMutant, v12) )
            return false;
          if ( !Cordon.Domain.GameWorld$$FarmSpawnAllowed(this, 4, v16) )
            return false;
          CanSpawnMutant = (void *)Cordon.Domain.GameWorld$$CanSpawnMutant(
                                     this,
                                     *(Cordon_Domain_Point_o *)(v10 + 16),
                                     v15,
                                     v17);
          if ( ((unsigned __int8)CanSpawnMutant & 1) == 0 )
            return false;
          v18 = this->fields.State;
          if ( v18 != nullptr )
          {
            v19 = (System_Collections_Generic_IEnumerable_TSource__o *)v18->fields.npcs;
            v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v20,
              v10,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass621_0.<AddZoneMutant>b__0()`,
              0);
            if ( System.Linq.Enumerable$$Any<object>_19928772(
                   v19,
                   v20,
                   (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>()) )
            {
              return false;
            }
            v22 = sub_CB6D70(Cordon.Domain.Npc_TypeInfo);
            Cordon.Domain.Npc$$.ctor((Cordon_Domain_Npc_o *)v22, nullptr);
            CanSpawnMutant = Cordon.Domain.GameWorld$$NextId(this, v23);
            if ( v22 != 0 )
            {
              *(_QWORD *)(v22 + 16) = CanSpawnMutant;
              sub_CB6AC8(v22 + 16, CanSpawnMutant);
              id = d->fields.id;
              *(_QWORD *)(v22 + 24) = id;
              sub_CB6AC8(v22 + 24, id);
              v25 = *(_QWORD *)(v10 + 16);
              *(_WORD *)(v22 + 92) = 257;
              *(_QWORD *)(v22 + 48) = v25;
              *(_QWORD *)(v22 + 96) = v25;
              Cordon.Domain.GameWorld$$ApplyAdaptiveMutantStrength(this, (Cordon_Domain_Npc_o *)v22, d, v26);
              v27 = this->fields.State;
              if ( v27 != nullptr )
              {
                CanSpawnMutant = v27->fields.npcs;
                if ( CanSpawnMutant != nullptr )
                {
                  sub_BBEE88(CanSpawnMutant, v22, Method$System.Collections.Generic.List<Npc>.Add());
                  Cordon.Domain.GameWorld$$RememberMutantSpawn(this, (Cordon_Domain_Npc_o *)v22, v28);
                  if ( e != nullptr )
                  {
                    CanSpawnMutant = e->fields.npcs;
                    if ( CanSpawnMutant != nullptr )
                    {
                      sub_BBEE88(
                        CanSpawnMutant,
                        *(_QWORD *)(v22 + 16),
                        Method$System.Collections.Generic.List<string>.Add());
                      Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 4, v29);
                      return true;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(CanSpawnMutant);
}

