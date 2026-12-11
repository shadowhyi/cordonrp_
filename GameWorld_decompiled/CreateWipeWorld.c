// Function: CreateWipeWorld
// Signature: public static GameWorld CreateWipeWorld(Content content, WorldState previous, Func<long> clock, Action<GameWorld> configure) { }
// Resolved:  0x01047ECC (via va)
// Source:    RVA 0x1047ECC, Offset 0x1043ECC, VA 0x1047ECC

Cordon_Domain_GameWorld_o *Cordon.Domain.GameWorld$$CreateWipeWorld(
        Cordon_Domain_Content_o *content,
        Cordon_Domain_WorldState_o *previous,
        System_Func_long__o *clock,
        System_Action_GameWorld__o *configure,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass329_0_o *v9; // x24
  System_Collections_Generic_List_TraderStock__o *traders; // x0
  Cordon_Domain_GameWorld___c__DisplayClass329_0_Fields *p_fields; // x20
  Cordon_Domain_AdaptiveSeasonState_o *adaptiveSeason; // x8
  System_Action_GameWorld__o *v13; // x23
  Cordon_Domain_GameWorld_o *v14; // x19
  const MethodInfo *v15; // x6
  const MethodInfo *v16; // x1
  const MethodInfo *v17; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_WorldState_o *v19; // x8
  Cordon_Domain_GameWorld___c__DisplayClass329_1_o *v20; // x22
  __int64 v21; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_GameWorld___c__DisplayClass329_1_Fields *v23; // x21
  __int64 v24; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x23
  System_Func_TSource__bool__o *v26; // x24
  Cordon_Domain_GameWorld_o *v27; // x0
  const MethodInfo *v28; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_NpcMarketState_o *market; // x22
  int32x4_t v31; // q1
  __int64 v32; // x0
  const MethodInfo *v33; // x1
  __int64 v35; // x0
  System_InvalidOperationException_o *v36; // x19
  void *v37; // x0
  __int64 v38; // x0
  System_String_o *v39; // x0
  __int64 v40; // x0
  System_Collections_Generic_List_Enumerator_T__o v41; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v42; // [xsp+20h] [xbp-80h] BYREF

  if ( (byte_2077042 & 1) == 0 )
  {
    sub_CB6B1C(&System.Action<GameWorld>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<TraderStock>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.get_Current());
    sub_CB6B1C(&System.Func<TraderStock, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass329_0.<CreateWipeWorld>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass329_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass329_1.<CreateWipeWorld>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass329_1_TypeInfo`);
    byte_2077042 = 1;
  }
  memset(&v42, 0, sizeof(v42));
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass329_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass329_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass329_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
LABEL_29:
    sub_CB6D80(traders);
  v9->fields.previous = previous;
  p_fields = &v9->fields;
  sub_CB6AC8(&v9->fields, previous);
  v9->fields.configure = configure;
  sub_CB6AC8(&v9->fields.configure, configure);
  if ( v9->fields.previous == nullptr
    || (adaptiveSeason = v9->fields.previous->fields.adaptiveSeason) == nullptr
    || adaptiveSeason->fields.committedGeneration != adaptiveSeason->fields.appliedGeneration )
  {
    v35 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v36 = (System_InvalidOperationException_o *)sub_CB6D70(v35);
    v37 = &StringLiteral_3557;
    goto LABEL_32;
  }
  v13 = (System_Action_GameWorld__o *)sub_CB6D70(System.Action<GameWorld>_TypeInfo);
  System.Action<object>$$.ctor(
    v13,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass329_0.<CreateWipeWorld>b__0()`,
    0);
  v14 = (Cordon_Domain_GameWorld_o *)sub_CB6D70(Cordon.Domain.GameWorld_TypeInfo);
  Cordon.Domain.GameWorld$$.ctor(v14, content, nullptr, clock, v13, false, v15);
  if ( v14 == nullptr )
    goto LABEL_29;
  traders = (System_Collections_Generic_List_TraderStock__o *)Cordon.Domain.GameWorld$$get_TieredEcology(v14, v16);
  if ( ((unsigned __int8)traders & 1) == 0 || v14->fields._TesterMode_k__BackingField )
  {
    v38 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v36 = (System_InvalidOperationException_o *)sub_CB6D70(v38);
    v37 = &StringLiteral_6095;
LABEL_32:
    v39 = (System_String_o *)sub_CB6B30(v37);
    System.InvalidOperationException$$.ctor_27416484(v36, v39, nullptr);
    v40 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.CreateWipeWorld());
    sub_CB6C44(v36, v40);
  }
  State = v14->fields.State;
  if ( State == nullptr )
    goto LABEL_29;
  State->fields.neutralityResetVersion = 0;
  Cordon.Domain.GameWorld$$InitializeTemporaryNeutrality(v14, true, v17);
  v19 = v14->fields.State;
  if ( v19 == nullptr )
    goto LABEL_29;
  traders = v19->fields.traders;
  if ( traders == nullptr )
    goto LABEL_29;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v41,
    (System_Collections_Generic_List_object__o *)traders,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
  v42 = v41;
  v41.fields._list = nullptr;
  *(_QWORD *)&v41.fields._index = &v42;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v42,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext()) )
  {
    v20 = (Cordon_Domain_GameWorld___c__DisplayClass329_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass329_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass329_1$$.ctor`(v20, nullptr);
    if ( v20 == nullptr )
      sub_CB6D80(v21);
    current = v42.fields._current;
    v20->fields.stock = (Cordon_Domain_TraderStock_o *)v42.fields._current;
    v23 = &v20->fields;
    sub_CB6AC8(&v20->fields, current);
    if ( p_fields->previous == nullptr )
      sub_CB6D80(v24);
    v25 = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->previous->fields.traders;
    v26 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderStock, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v26,
      v20,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass329_1.<CreateWipeWorld>b__1()`,
      0);
    v27 = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                         v25,
                                         v26,
                                         (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<TraderStock>());
    if ( v27 != nullptr )
    {
      Catalog = v27->fields.Catalog;
      if ( Catalog != nullptr )
      {
        if ( v23->stock == nullptr )
          sub_CB6D80(v27);
        market = v23->stock->fields.market;
        if ( market == nullptr )
          sub_CB6D80(v27);
        market->fields.enabled = (bool)Catalog->fields.Content;
        *(_QWORD *)&market->fields.minimumRefillMinutes = Catalog->fields.Traders;
        v31 = vdupq_lane_s32(*(int32x2_t *)((char *)&Catalog->fields.Content + 4), 0);
        v31.n128_u32[1] = HIDWORD(*(unsigned __int64 *)((char *)&Catalog->fields.Content + 4));
        *(int32x4_t *)&market->fields.minimum = v31;
        v32 = Cordon.Domain.GameWorld$$SeasonNpcRefill(v27, market, v28);
        market->fields.targetRefillMinutes = v32;
        market->fields.scheduledRefillMinutes = v32;
        market->fields.refillMinutes = v32;
        if ( v23->stock == nullptr )
          sub_CB6D80(v32);
        v23->stock->fields.buybackCash = market->fields.limit;
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v42,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
  Cordon.Domain.GameWorld$$ValidateState(v14, v33);
  return v14;
}

