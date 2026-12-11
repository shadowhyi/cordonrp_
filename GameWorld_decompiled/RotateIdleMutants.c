// Function: RotateIdleMutants
// Signature: private void RotateIdleMutants() { }
// Resolved:  0x0105837C (via va)
// Source:    RVA 0x105837C, Offset 0x105437C, VA 0x105837C

void Cordon.Domain.GameWorld$$RotateIdleMutants(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  System_Func_Point__int__Nullable_Point___o *PreviewMutantRespawn; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x20
  System_Func_TSource__bool__o *v6; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v7; // x20
  System_Func_TSource__TKey__o *v8; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x0
  int combatFrames; // w8
  Cordon_Domain_GameWorld_o *v12; // x20
  unsigned int v13; // w23
  int v14; // w24
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v16; // x21
  Cordon_Domain_Catalog_o *v17; // x8
  int32_t v18; // w22
  float v19; // s8
  float v20; // s9
  Il2CppObject *v21; // x0
  const MethodInfo *v22; // x3
  Cordon_Domain_NpcDef_o *v23; // x0
  const MethodInfo *v24; // x6
  float x; // s10
  float z; // s11
  const MethodInfo *v27; // x1
  float v28; // s0
  float v29; // s1
  const MethodInfo *v30; // x3
  Cordon_Domain_Point_o v31; // x8
  __int64 v32; // x1
  const MethodInfo *v33; // x2
  int v34; // w8
  Cordon_Domain_Point_o ata; // [xsp+8h] [xbp-98h] BYREF
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  v2 = this;
  if ( (byte_2077087 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Npc, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Npc>());
    sub_CB6B1C(&System.Func<Npc, float>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RotateIdleMutants>b__490_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RotateIdleMutants>b__490_1()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077087 = 1;
  }
  PreviewMutantRespawn = v2->fields.PreviewMutantRespawn;
  ata = 0;
  if ( PreviewMutantRespawn != nullptr )
  {
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_28;
    npcs = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.npcs;
    v6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v6, v2, `Method$Cordon.Domain.GameWorld.<RotateIdleMutants>b__490_0()`, 0);
    v7 = System.Linq.Enumerable$$Where<object>(
           npcs,
           v6,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Npc>());
    v8 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Npc, float>_TypeInfo);
    System.Func<object, float>$$.ctor(v8, v2, `Method$Cordon.Domain.GameWorld.<RotateIdleMutants>b__490_1()`, 0);
    v9 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                                v7,
                                                                v8,
                                                                (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<Npc, float>());
    v10 = System.Linq.Enumerable$$Take<object>(
            v9,
            8,
            (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Npc>());
    this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                          v10,
                                          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Npc>());
    if ( this == nullptr )
      goto LABEL_28;
    combatFrames = (int)this->fields.combatFrames;
    v12 = this;
    if ( combatFrames >= 1 )
    {
      v13 = 0;
      v14 = 0;
      while ( 1 )
      {
        if ( v13 >= combatFrames )
          sub_CB6D88(this);
        Catalog = v2->fields.Catalog;
        if ( Catalog == nullptr )
          break;
        v16 = *((_QWORD *)&v12->fields.combatFrameCursor + (int)v13);
        if ( v16 == 0 )
          break;
        this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs;
        if ( this == nullptr )
          break;
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              *(Il2CppObject **)(v16 + 24),
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
        if ( this == nullptr )
          break;
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.MutantSpawnRules$$Tier(
                                              (System_String_o *)this->fields.State,
                                              nullptr);
        v17 = v2->fields.Catalog;
        if ( v17 == nullptr )
          break;
        v18 = (int)this;
        this = (Cordon_Domain_GameWorld_o *)v17->fields.Npcs;
        if ( this == nullptr )
          break;
        v19 = *(float *)(v16 + 48);
        v20 = *(float *)(v16 + 52);
        v21 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                (System_Collections_Generic_Dictionary_object__object__o *)this,
                *(Il2CppObject **)(v16 + 24),
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
        v23 = Cordon.Domain.GameWorld$$NpcHome(v2, (Cordon_Domain_Npc_o *)v16, (Cordon_Domain_NpcDef_o *)v21, v22);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TryNaturalMutantSite(
                                              v2,
                                              (Cordon_Domain_Npc_o *)v16,
                                              v23,
                                              &ata,
                                              v18,
                                              true,
                                              v24);
        if ( ((unsigned __int8)this & 1) == 0 )
          goto LABEL_32;
        x = ata.fields.x;
        z = ata.fields.z;
        a.fields.x = v19;
        a.fields.z = v20;
        v28 = Cordon.Domain.Point$$Distance(a, ata, nullptr);
        v29 = v2->fields.PreviewMutantHabitatSite != nullptr ? 12.0 : 30.0;
        if ( v28 < v29 )
          goto LABEL_32;
        point.fields.x = x;
        point.fields.z = z;
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$MutantSpawnUnobserved(v2, point, v27);
        if ( ((unsigned __int8)this & 1) == 0 )
          goto LABEL_32;
        at.fields.x = x;
        at.fields.z = z;
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$MutantPlacementClear(
                                              v2,
                                              at,
                                              v18,
                                              *(System_String_o **)(v16 + 16),
                                              v30);
        if ( ((unsigned __int8)this & 1) == 0 )
          goto LABEL_32;
        v31 = ata;
        v32 = StringLiteral_1;
        *(_BYTE *)(v16 + 93) = 1;
        *(Cordon_Domain_Point_o *)(v16 + 48) = v31;
        *(Cordon_Domain_Point_o *)(v16 + 96) = v31;
        *(_DWORD *)(v16 + 80) = 0;
        *(_QWORD *)(v16 + 40) = v32;
        sub_CB6AC8(v16 + 40, v32);
        *(_QWORD *)(v16 + 104) = 0;
        sub_CB6AC8(v16 + 104, 0);
        Cordon.Domain.GameWorld$$RememberMutantSpawn(v2, (Cordon_Domain_Npc_o *)v16, v33);
        ++v14;
        v34 = v2->fields.PreviewNaturalFieldRelocation != nullptr ? 4 : 2;
        if ( v14 < v34 )
        {
LABEL_32:
          combatFrames = (int)v12->fields.combatFrames;
          if ( (int)++v13 < combatFrames )
            continue;
        }
        return;
      }
LABEL_28:
      sub_CB6D80(this);
    }
  }
}

