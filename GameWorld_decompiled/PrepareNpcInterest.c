// Function: PrepareNpcInterest
// Signature: private bool PrepareNpcInterest(List<Player> active) { }
// Resolved:  0x0103387C (via va)
// Source:    RVA 0x103387C, Offset 0x102F87C, VA 0x103387C

bool Cordon.Domain.GameWorld$$PrepareNpcInterest(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_List_Player__o *active,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Npc__o *npcs; // x8
  __int64 size; // x21
  __int64 v8; // x20
  bool v9; // w23
  Cordon_Domain_GameWorld_NpcInterestProbe_array *npcInterestProbes; // x8
  __int64 v11; // x0
  __int64 v12; // x0
  unsigned __int64 i; // x23
  Cordon_Domain_Point_array *npcInterestPlayers; // x25
  long double v15; // q0
  Il2CppClass **v16; // x8
  unsigned __int64 v17; // x22
  __int64 v18; // x27
  Cordon_Domain_WorldState_o *v19; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld_o *v21; // x23
  Il2CppObject *v22; // x0
  const MethodInfo *v23; // x2
  long double v24; // q0
  float v25; // s8
  Cordon_Domain_GameWorld_NpcInterestProbe_array *v26; // x24
  System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *psiImpacts; // x25
  bool v28; // w8
  char *v29; // x9
  Cordon_Domain_Point_array *v30; // x23
  Cordon_Domain_GameWorld_NpcInterestProbe_array *v31; // x24
  Cordon_Domain_GameWorld_NpcInterestResult_array *npcInterestResults; // x22
  Cordon_Domain_Point_array *v33; // x2

  v4 = this;
  if ( (byte_2076FF6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.NpcInterestProbe[]_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.NpcInterestResult[]_TypeInfo`);
    byte_2076FF6 = 1;
  }
  State = v4->fields.State;
  v4->fields._LastNpcInterestParallel_k__BackingField = false;
  if ( State == nullptr )
    goto LABEL_36;
  npcs = State->fields.npcs;
  if ( npcs == nullptr || active == nullptr )
    goto LABEL_36;
  if ( !v4->fields.ParallelNpcInterestEnabled )
    return false;
  size = (unsigned int)npcs->fields._size;
  v8 = (unsigned int)active->fields._size;
  this = (Cordon_Domain_GameWorld_o *)System.Environment$$get_ProcessorCount(nullptr);
  v9 = false;
  if ( (int)this >= 4 && (int)v8 <= 64 && (int)v8 >= 8 && (int)v8 * (int)size >= 0x2000 )
  {
    npcInterestProbes = v4->fields.npcInterestProbes;
    if ( npcInterestProbes == nullptr )
      goto LABEL_36;
    if ( (int)size > SLODWORD(npcInterestProbes->max_length) )
    {
      v11 = sub_CB6BC4(`Cordon.Domain.GameWorld.NpcInterestProbe[]_TypeInfo`, (unsigned int)size);
      v4->fields.npcInterestProbes = (Cordon_Domain_GameWorld_NpcInterestProbe_array *)v11;
      sub_CB6AC8(&v4->fields.npcInterestProbes, v11);
      v12 = sub_CB6BC4(`Cordon.Domain.GameWorld.NpcInterestResult[]_TypeInfo`, (unsigned int)size);
      v4->fields.npcInterestResults = (Cordon_Domain_GameWorld_NpcInterestResult_array *)v12;
      sub_CB6AC8(&v4->fields.npcInterestResults, v12);
    }
    for ( i = 0; i != v8; ++i )
    {
      npcInterestPlayers = v4->fields.npcInterestPlayers;
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)active,
                                            i,
                                            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Player>.get_Item());
      if ( this == nullptr || npcInterestPlayers == nullptr )
        goto LABEL_36;
      if ( i >= LODWORD(npcInterestPlayers->max_length) )
LABEL_37:
        sub_CB6D88(this);
      *(_QWORD *)&v15 = this->fields.PreviewCampfireGround;
      v16 = &npcInterestPlayers->obj.klass + i;
      v16[4] = *(Il2CppClass **)&v15;
    }
    if ( (int)size >= 1 )
    {
      v17 = 0;
      v18 = 32;
      while ( 1 )
      {
        v19 = v4->fields.State;
        if ( v19 == nullptr )
          break;
        this = (Cordon_Domain_GameWorld_o *)v19->fields.npcs;
        if ( this == nullptr )
          break;
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                              (System_Collections_Generic_List_object__o *)this,
                                              v17,
                                              (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Npc>.get_Item());
        Catalog = v4->fields.Catalog;
        if ( Catalog == nullptr )
          break;
        v21 = this;
        if ( this == nullptr )
          break;
        this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs;
        if ( this == nullptr )
          break;
        v22 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                (System_Collections_Generic_Dictionary_object__object__o *)this,
                &v21->fields.combatFrames->obj,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
        *(float *)&v24 = Cordon.Domain.GameWorld$$MutantSight(v4, (Cordon_Domain_NpcDef_o *)v22, v23);
        v25 = *(float *)&v24;
        v26 = v4->fields.npcInterestProbes;
        psiImpacts = v21->fields.psiImpacts;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v24);
        *(float *)&v15 = System.Math$$Max_27420736(100.0, (float)(v25 * 1.8f) + 35.0, nullptr);
        v28 = *(float *)&v21->fields.Catalog > 0.0;
        if ( v26 == nullptr )
          break;
        if ( v17 >= LODWORD(v26->max_length) )
          goto LABEL_37;
        ++v17;
        v29 = (char *)v26 + v18;
        v18 += 20;
        *(_QWORD *)v29 = psiImpacts;
        *((float *)v29 + 2) = v25;
        *((_DWORD *)v29 + 3) = LODWORD(v15);
        v29[16] = v28;
        *(_WORD *)(v29 + 17) = 0;
        v29[19] = 0;
        if ( size == v17 )
          goto LABEL_31;
      }
LABEL_36:
      sub_CB6D80(this);
    }
LABEL_31:
    v30 = v4->fields.npcInterestPlayers;
    v31 = v4->fields.npcInterestProbes;
    npcInterestResults = v4->fields.npcInterestResults;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    v33 = v30;
    v9 = true;
    Cordon.Domain.NpcInterestPolicy$$CalculateNpcInterest(v31, size, v33, v8, npcInterestResults, true, nullptr);
    v4->fields._LastNpcInterestParallel_k__BackingField = true;
  }
  return v9;
}

