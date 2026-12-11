// Function: TickCorpses
// Signature: private void TickCorpses() { }
// Resolved:  0x0102D458 (via va)
// Source:    RVA 0x102D458, Offset 0x1029458, VA 0x102D458

void Cordon.Domain.GameWorld$$TickCorpses(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_CorpseRecord__o *corpses; // x9
  int32_t size; // w20
  Cordon_Domain_WorldState_o *v6; // x8
  Cordon_Domain_WorldState_o *v7; // x8
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_WorldState_o *v9; // x9
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x8
  System_Collections_Generic_List_Npc__o *npcs; // x8
  int32_t v12; // w20
  Cordon_Domain_GameWorld___c__DisplayClass1866_0_o *v13; // x22
  Cordon_Domain_WorldState_o *v14; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1866_0_Fields *p_fields; // x21
  Cordon_Domain_Npc_o *n; // x8
  Cordon_Domain_WorldState_o *v17; // x9
  System_Collections_Generic_IEnumerable_TSource__o *events; // x23
  System_Func_TSource__bool__o *v19; // x24
  Cordon_Domain_WorldState_o *v20; // x8
  Cordon_Domain_WorldState_o *v21; // x8

  v2 = this;
  if ( (byte_2077477 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<CorpseRecord>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<CorpseRecord>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<CorpseRecord>.get_Item());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1866_0.<TickCorpses>b__0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1866_0_TypeInfo`);
    byte_2077477 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_37;
  corpses = State->fields.corpses;
  if ( corpses == nullptr )
    goto LABEL_37;
  size = corpses->fields._size;
  if ( size - 1 >= 0 )
  {
    do
    {
      v6 = v2->fields.State;
      if ( v6 == nullptr )
        goto LABEL_37;
      this = (Cordon_Domain_GameWorld_o *)v6->fields.corpses;
      if ( this == nullptr )
        goto LABEL_37;
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)this,
                                            --size,
                                            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<CorpseRecord>.get_Item());
      v7 = v2->fields.State;
      if ( v7 == nullptr )
        goto LABEL_37;
      v8 = this;
      if ( this == nullptr )
        goto LABEL_37;
      if ( v7->fields.time >= *(double *)&this->fields.combatFrameCursor )
      {
        this = (Cordon_Domain_GameWorld_o *)v7->fields.corpses;
        if ( this == nullptr )
          goto LABEL_37;
        System.Collections.Generic.List<object>$$RemoveAt(
          (System_Collections_Generic_List_object__o *)this,
          size,
          (const MethodInfo_157584C *)Method$System.Collections.Generic.List<CorpseRecord>.RemoveAt());
        v9 = v2->fields.State;
        if ( v9 == nullptr )
          goto LABEL_37;
        flyingBolts = v8->fields.flyingBolts;
        if ( flyingBolts == nullptr )
          goto LABEL_37;
        this = (Cordon_Domain_GameWorld_o *)v9->fields.surfacePoses;
        if ( this == nullptr )
          goto LABEL_37;
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$Remove(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              &flyingBolts->fields._items->obj,
                                              (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
      }
    }
    while ( size > 0 );
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_37;
  }
  npcs = State->fields.npcs;
  if ( npcs == nullptr )
LABEL_37:
    sub_CB6D80(this);
  v12 = npcs->fields._size;
  if ( v12 - 1 >= 0 )
  {
    while ( 1 )
    {
      v13 = (Cordon_Domain_GameWorld___c__DisplayClass1866_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1866_0_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass1866_0$$.ctor`(v13, nullptr);
      v14 = v2->fields.State;
      if ( v14 == nullptr )
        goto LABEL_37;
      this = (Cordon_Domain_GameWorld_o *)v14->fields.npcs;
      if ( this == nullptr )
        goto LABEL_37;
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)this,
                                            --v12,
                                            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Npc>.get_Item());
      if ( v13 == nullptr )
        goto LABEL_37;
      v13->fields.n = (Cordon_Domain_Npc_o *)this;
      p_fields = &v13->fields;
      sub_CB6AC8(&v13->fields, this);
      n = v13->fields.n;
      if ( n == nullptr )
        goto LABEL_37;
      if ( n->fields.eventNpc && n->fields.health <= 0.0 )
      {
        v17 = v2->fields.State;
        if ( v17 == nullptr )
          goto LABEL_37;
        if ( v17->fields.time >= n->fields.deadUntil )
        {
          events = (System_Collections_Generic_IEnumerable_TSource__o *)v17->fields.events;
          v19 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v19,
            v13,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1866_0.<TickCorpses>b__0()`,
            0);
          this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                events,
                                                v19,
                                                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
          if ( ((unsigned __int8)this & 1) == 0 )
          {
            v20 = v2->fields.State;
            if ( v20 == nullptr )
              goto LABEL_37;
            this = (Cordon_Domain_GameWorld_o *)v20->fields.npcs;
            if ( this == nullptr )
              goto LABEL_37;
            System.Collections.Generic.List<object>$$RemoveAt(
              (System_Collections_Generic_List_object__o *)this,
              v12,
              (const MethodInfo_157584C *)Method$System.Collections.Generic.List<Npc>.RemoveAt());
            v21 = v2->fields.State;
            if ( v21 == nullptr )
              goto LABEL_37;
            if ( p_fields->n == nullptr )
              goto LABEL_37;
            this = (Cordon_Domain_GameWorld_o *)v21->fields.surfacePoses;
            if ( this == nullptr )
              goto LABEL_37;
            System.Collections.Generic.Dictionary<object, object>$$Remove(
              (System_Collections_Generic_Dictionary_object__object__o *)this,
              (Il2CppObject *)p_fields->n->fields.id,
              (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
          }
        }
      }
      if ( v12 <= 0 )
        return;
    }
  }
}

