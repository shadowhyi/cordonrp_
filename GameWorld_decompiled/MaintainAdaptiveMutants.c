// Function: MaintainAdaptiveMutants
// Signature: private void MaintainAdaptiveMutants() { }
// Resolved:  0x01047780 (via va)
// Source:    RVA 0x1047780, Offset 0x1043780, VA 0x1047780

void Cordon.Domain.GameWorld$$MaintainAdaptiveMutants(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v3; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v4; // x20
  System_Func_TSource__int__o *v5; // x21
  System_Action_o *PreviewEnsureNaturalMutantRoster; // x8
  const MethodInfo *v7; // x1
  System_Collections_Generic_List_Npc__o *npcs; // x0
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v10; // x0
  Il2CppObject *current; // x20
  _BOOL8 IsNullOrEmpty; // x0
  Cordon_Domain_WorldState_o *v13; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v15; // x0
  Il2CppObject *v16; // x0
  Cordon_Domain_NpcDef_o *v17; // x21
  const MethodInfo *v18; // x1
  int monitor; // w27
  const MethodInfo *v20; // x3
  float v21; // s9
  const MethodInfo *v22; // x1
  const MethodInfo *v23; // x3
  System_Collections_Generic_List_Enumerator_T__o v24; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v25; // [xsp+20h] [xbp-80h] BYREF

  if ( (byte_2077040 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<int>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&System.Func<int, int>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ProtectedNaturalTarget());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_9125);
    byte_2077040 = 1;
  }
  memset(&v25, 0, sizeof(v25));
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, method) && !this->fields._TesterMode_k__BackingField )
  {
    if ( this->fields.EnforceNaturalMutantFloor )
    {
      v4 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(1, 3, nullptr);
      v5 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<int, int>_TypeInfo);
      System.Func<int, int>$$.ctor(v5, this, Method$Cordon.Domain.GameWorld.ProtectedNaturalTarget(), 0);
      if ( System.Linq.Enumerable$$Sum<int>(
             v4,
             v5,
             (const MethodInfo_131EAB8 *)Method$System.Linq.Enumerable.Sum<int>()) <= 39 )
      {
        PreviewEnsureNaturalMutantRoster = this->fields.PreviewEnsureNaturalMutantRoster;
        if ( PreviewEnsureNaturalMutantRoster != nullptr )
          ((void (__fastcall *)(intptr_t, intptr_t))PreviewEnsureNaturalMutantRoster->fields.invoke_impl)(
            PreviewEnsureNaturalMutantRoster->fields.method_code,
            PreviewEnsureNaturalMutantRoster->fields.method);
      }
    }
    Cordon.Domain.GameWorld$$RefreshNaturalMutantPopulation(this, v3);
    npcs = (System_Collections_Generic_List_Npc__o *)Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, v7);
    if ( ((unsigned __int8)npcs & 1) == 0 )
    {
      State = this->fields.State;
      if ( State == nullptr || (npcs = State->fields.npcs) == nullptr )
        sub_CB6D80(npcs);
      System.Collections.Generic.List<object>$$GetEnumerator(
        &v24,
        (System_Collections_Generic_List_object__o *)npcs,
        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
      v25 = v24;
      v24.fields._list = nullptr;
      *(_QWORD *)&v24.fields._index = &v25;
      while ( 1 )
      {
        v10 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                &v25,
                (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
        if ( !v10 )
          break;
        current = v25.fields._current;
        if ( v25.fields._current == nullptr )
          sub_CB6D80(v10);
        if ( BYTE4(v25.fields._current[5].monitor) == 0
          && *(float *)&v25.fields._current[3].monitor > 0.0
          && !System.String$$op_Inequality(
                (System_String_o *)v25.fields._current[2].klass,
                (System_String_o *)StringLiteral_9125,
                nullptr) )
        {
          IsNullOrEmpty = System.String$$IsNullOrEmpty((System_String_o *)current[2].monitor, nullptr);
          if ( IsNullOrEmpty )
          {
            v13 = this->fields.State;
            if ( v13 == nullptr )
              sub_CB6D80(IsNullOrEmpty);
            if ( v13->fields.time - *(double *)&current[4].monitor >= 60.0 )
            {
              Catalog = this->fields.Catalog;
              if ( Catalog == nullptr )
                sub_CB6D80(IsNullOrEmpty);
              v15 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
              if ( v15 == nullptr )
                sub_CB6D80(0);
              v16 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                      v15,
                      (Il2CppObject *)current[1].monitor,
                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
              v17 = (Cordon_Domain_NpcDef_o *)v16;
              if ( v16 == nullptr )
                sub_CB6D80(0);
              if ( !System.String$$op_Inequality(
                      (System_String_o *)v16[2].monitor,
                      (System_String_o *)StringLiteral_8901,
                      nullptr) )
              {
                monitor = (int)current[5].monitor;
                if ( monitor != Cordon.Domain.GameWorld$$MutantThreatAt(
                                  this,
                                  (Cordon_Domain_Point_o)current[3].klass,
                                  v18) )
                {
                  v21 = *(float *)&current[3].monitor;
                  if ( v21 >= (float)(Cordon.Domain.GameWorld$$ScaledMutantHealth(
                                        this,
                                        v17,
                                        (int32_t)current[5].monitor,
                                        v20)
                                    + -0.01f)
                    && Cordon.Domain.GameWorld$$MutantSpawnUnobserved(
                         this,
                         (Cordon_Domain_Point_o)current[3].klass,
                         v22) )
                  {
                    Cordon.Domain.GameWorld$$ApplyAdaptiveMutantStrength(this, (Cordon_Domain_Npc_o *)current, v17, v23);
                  }
                }
              }
            }
          }
        }
      }
      System.Collections.Generic.List.Enumerator<object>$$Dispose(
        &v25,
        (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    }
  }
}

