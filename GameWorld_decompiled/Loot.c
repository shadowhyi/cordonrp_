// Function: Loot
// Signature: private Result Loot(Player p, string containerId, string instance, int count) { }
// Resolved:  0x00FF3090 (via va)
// Source:    RVA 0xFF3090, Offset 0xFEF090, VA 0xFF3090

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Loot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *containerId,
        System_String_o *instance,
        int32_t count,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1593_0_o *v11; // x22
  __int64 Items; // x0
  System_String_o **p_instance; // x24
  const MethodInfo *v14; // x5
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *containers; // x23
  System_Predicate_T__o *v18; // x25
  Il2CppObject *v19; // x0
  Cordon_Domain_Point_o **p_container; // x23
  const MethodInfo *v21; // x1
  long double v22; // q0
  Cordon_Domain_Container_o *container; // x25
  __int64 *v24; // x8
  __int64 *v25; // x9
  const MethodInfo *v26; // x3
  const MethodInfo *v27; // x3
  const MethodInfo *v28; // x3
  const MethodInfo *v29; // x2
  _BOOL8 v30; // x0
  const MethodInfo *v31; // x2
  Cordon_Domain_Point_o v32; // x8
  char v33; // w25
  System_Collections_Generic_List_object__o *v34; // x26
  System_Predicate_T__o *v35; // x27
  __int64 v36; // x28
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v38; // q0
  Cordon_Domain_ItemDef_o *v39; // x27
  const MethodInfo *v40; // x3
  char v41; // w26
  Cordon_Domain_Container_o *v42; // x8
  __int64 v43; // x9
  char v44; // w27
  Cordon_Domain_Bag_o *bag; // x28
  Cordon_Domain_Bag_o *v46; // x29
  Cordon_Domain_Catalog_o *v47; // x25
  System_String_o *v48; // x24
  System_Func_string__o *v49; // x26
  const MethodInfo *v50; // x5
  long double v51; // q0
  Cordon_Domain_Catalog_o *v52; // x8
  const MethodInfo *v53; // x4
  const MethodInfo *v54; // x2
  const MethodInfo *v55; // x6
  Cordon_Domain_Container_o *v56; // x1
  const MethodInfo *v57; // x4
  Cordon_Domain_Catalog_o *v58; // x8
  const MethodInfo *v59; // x3
  Cordon_Domain_Container_o *v60; // x21
  Cordon_Domain_Catalog_o *v61; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *caches; // x21
  System_Func_TSource__bool__o *v64; // x24
  Il2CppObject *v65; // x21
  const MethodInfo *v66; // x2
  const MethodInfo *v67; // x2
  const MethodInfo *v68; // x3
  Cordon_Domain_WorldState_o *v69; // x8
  Cordon_Domain_Container_o *v70; // x22
  double time; // d8
  const MethodInfo *v72; // x4
  float v73; // s0
  System_String_o *v74; // x2
  Cordon_Domain_ItemDef_o *item; // [xsp+8h] [xbp-98h]
  __int64 v76; // [xsp+10h] [xbp-90h]
  char v77; // [xsp+1Ch] [xbp-84h]
  __int64 v78; // [xsp+20h] [xbp-80h]
  Il2CppObject *v79; // [xsp+28h] [xbp-78h] BYREF
  Il2CppObject *value; // [xsp+38h] [xbp-68h] BYREF

  if ( (byte_20773B3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.First<CacheDef>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<CacheDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Container>_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1593_0.<Loot>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1593_0.<Loot>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1593_0.<Loot>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1593_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8996);
    sub_CB6B1C(&StringLiteral_9145);
    sub_CB6B1C(&StringLiteral_11732);
    sub_CB6B1C(&StringLiteral_9305);
    sub_CB6B1C(&StringLiteral_14235);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_14011);
    sub_CB6B1C(&StringLiteral_12527);
    sub_CB6B1C(&StringLiteral_9840);
    sub_CB6B1C(&StringLiteral_12940);
    sub_CB6B1C(&StringLiteral_7112);
    sub_CB6B1C(&StringLiteral_7111);
    sub_CB6B1C(&StringLiteral_7640);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_9282);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_14258);
    sub_CB6B1C(&StringLiteral_7779);
    sub_CB6B1C(&StringLiteral_15002);
    sub_CB6B1C(&StringLiteral_12206);
    byte_20773B3 = 1;
  }
  value = nullptr;
  v79 = nullptr;
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass1593_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1593_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1593_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_93;
  v11->fields.containerId = containerId;
  sub_CB6AC8(&v11->fields, containerId);
  v11->fields.instance = instance;
  p_instance = &v11->fields.instance;
  sub_CB6AC8(&v11->fields.instance, instance);
  Items = (__int64)v11->fields.containerId;
  if ( Items == 0 )
    goto LABEL_93;
  Items = System.String$$StartsWith_26007228(
            (System_String_o *)Items,
            (System_String_o *)StringLiteral_9282,
            4,
            nullptr);
  if ( (Items & 1) != 0 )
    return Cordon.Domain.GameWorld$$LootQuestSupply(this, p, v11->fields.containerId, *p_instance, count, v14);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_93;
  containers = (System_Collections_Generic_List_object__o *)State->fields.containers;
  v18 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Container>_TypeInfo);
  Items = System.Predicate<object>$$.ctor(
            v18,
            v11,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1593_0.<Loot>b__0()`,
            0);
  if ( containers == nullptr )
    goto LABEL_93;
  v19 = System.Collections.Generic.List<object>$$Find(
          containers,
          v18,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Container>.Find());
  v11->fields.container = (Cordon_Domain_Container_o *)v19;
  p_container = (Cordon_Domain_Point_o **)&v11->fields.container;
  *(__n128 *)&v22 = sub_CB6AC8(&v11->fields.container, v19);
  container = v11->fields.container;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v22);
  if ( Cordon.Domain.GameWorld$$IsPersonalStash(container, v21) )
  {
    v24 = &StringLiteral_9840;
    v25 = &StringLiteral_12206;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  if ( *p_container == nullptr )
    goto LABEL_29;
  Items = System.String$$op_Equality(
            *(System_String_o **)&(*p_container)[4],
            (System_String_o *)StringLiteral_9167,
            nullptr);
  if ( (Items & 1) != 0 )
  {
    Items = Cordon.Domain.GameWorld$$PlayerBackpackReach(this, p, (Cordon_Domain_Container_o *)*p_container, v26);
    if ( (Items & 1) == 0 )
      goto LABEL_29;
    goto LABEL_22;
  }
  if ( p == nullptr || *p_container == nullptr )
    goto LABEL_93;
  if ( Cordon.Domain.Point$$Distance(p->fields.position, (*p_container)[5], nullptr) > 3.5 )
    goto LABEL_29;
  if ( *p_container == nullptr )
    goto LABEL_93;
  Items = Cordon.Domain.GameWorld$$ReachObject(this, p, *(System_String_o **)&(*p_container)[2], (*p_container)[5], v27);
  if ( (Items & 1) == 0 )
  {
LABEL_29:
    v24 = &StringLiteral_9310;
    v25 = &StringLiteral_14011;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
LABEL_22:
  if ( *p_container == nullptr )
    goto LABEL_93;
  if ( System.String$$op_Equality(
         *(System_String_o **)&(*p_container)[4],
         (System_String_o *)StringLiteral_7640,
         nullptr)
    && this->fields.PreviewShotDistance != nullptr
    && !Cordon.Domain.GameWorld$$DroppedItemDisclosed(this, p, (Cordon_Domain_Container_o *)*p_container, v28) )
  {
    v24 = &StringLiteral_9310;
    v25 = &StringLiteral_14235;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  if ( !Cordon.Domain.GameWorld$$RaidLootAllowed(this, p, (Cordon_Domain_Container_o *)*p_container, v28) )
  {
    v24 = &StringLiteral_9305;
    v25 = &StringLiteral_11732;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  v30 = Cordon.Domain.GameWorld$$ZoneCargoLocked(this, (Cordon_Domain_Container_o *)*p_container, v29);
  if ( v30 )
  {
    v24 = &StringLiteral_7779;
    v25 = &StringLiteral_15002;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  Items = Cordon.Domain.GameWorld$$AdaptiveWorldCache(
            (Cordon_Domain_GameWorld_o *)v30,
            (Cordon_Domain_Container_o *)*p_container,
            v31);
  if ( *p_container == nullptr )
    goto LABEL_93;
  v32 = (*p_container)[6];
  if ( v32 == 0 )
    goto LABEL_93;
  v33 = Items;
  v34 = *(System_Collections_Generic_List_object__o **)(*(_QWORD *)&v32 + 16LL);
  v35 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  Items = System.Predicate<object>$$.ctor(
            v35,
            v11,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1593_0.<Loot>b__1()`,
            0);
  if ( v34 == nullptr )
    goto LABEL_93;
  Items = (__int64)System.Collections.Generic.List<object>$$Find(
                     v34,
                     v35,
                     (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  v36 = Items;
  if ( Items == 0 || (v33 & 1) == 0 )
  {
    v39 = nullptr;
LABEL_46:
    v41 = 1;
    goto LABEL_47;
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_93;
  Items = (__int64)Catalog->fields.Items;
  if ( Items == 0 )
    goto LABEL_93;
  Items = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                     (System_Collections_Generic_Dictionary_object__object__o *)Items,
                     *(Il2CppObject **)(v36 + 24),
                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v39 = (Cordon_Domain_ItemDef_o *)Items;
  if ( Items == 0 )
    goto LABEL_46;
  if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v38);
  Items = Cordon.Domain.JunkMarketRules$$IsJunk_17932524(v39, nullptr);
  if ( (Items & 1) != 0 )
    goto LABEL_46;
  Items = Cordon.Domain.GameWorld$$PersonalCacheItemAllowed(this, p, v39, v40);
  if ( (Items & 1) == 0 )
  {
    v24 = &StringLiteral_9145;
    v25 = &StringLiteral_12527;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  v41 = 0;
LABEL_47:
  v42 = (Cordon_Domain_Container_o *)*p_container;
  if ( *p_container == nullptr )
    goto LABEL_93;
  v77 = v41;
  item = v39;
  if ( v42->fields.mutantCorpse )
  {
    Items = System.String$$op_Equality(v42->fields.source, (System_String_o *)StringLiteral_8996, nullptr);
    v42 = (Cordon_Domain_Container_o *)*p_container;
    if ( (Items & 1) != 0 )
      v43 = v36;
    else
      v43 = 0;
    if ( v42 == nullptr )
      goto LABEL_93;
  }
  else
  {
    v43 = 0;
  }
  v76 = v43;
  v78 = v36;
  if ( p == nullptr )
    goto LABEL_93;
  v44 = v33;
  bag = v42->fields.bag;
  v46 = p->fields.bag;
  v47 = this->fields.Catalog;
  v48 = *p_instance;
  v49 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v49, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  Items = Cordon.Domain.Inventory$$Transfer(bag, v46, v47, v48, count, v49, 0, nullptr);
  if ( (Items & 1) == 0 )
  {
    v24 = &StringLiteral_7133;
    v25 = &StringLiteral_12940;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  if ( v78 != 0 )
  {
    v52 = this->fields.Catalog;
    if ( v52 == nullptr )
      goto LABEL_93;
    Items = (__int64)v52->fields.Items;
    if ( Items == 0 )
      goto LABEL_93;
    Items = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              (System_Collections_Generic_Dictionary_object__object__o *)Items,
              *(Il2CppObject **)(v78 + 24),
              &value,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    if ( (Items & 1) != 0 )
    {
      Cordon.Domain.GameWorld$$CreditPersonalLoot(this, p, (Cordon_Domain_ItemDef_o *)value, count, v53);
      if ( (v44 & 1) != 0 )
        goto LABEL_65;
      v56 = (Cordon_Domain_Container_o *)*p_container;
      if ( *p_container == nullptr )
        goto LABEL_93;
      if ( v56->fields.mutantCorpse
        || ((Items = Cordon.Domain.GameWorld$$ZoneCargo((Cordon_Domain_GameWorld_o *)Items, v56, v54)) & 1) != 0 )
      {
LABEL_65:
        if ( value == nullptr )
          goto LABEL_93;
        Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)value[1].klass, 0, count, 0, nullptr, v55);
      }
      Cordon.Domain.GameWorld$$CreditCareerSalvage(
        this,
        p,
        (Cordon_Domain_Container_o *)*p_container,
        (Cordon_Domain_ItemDef_o *)value,
        v57);
    }
  }
  if ( (v77 & 1) == 0 )
    Cordon.Domain.GameWorld$$CreditPersonalCache(this, p, (Cordon_Domain_Container_o *)*p_container, item, count, v50);
  if ( v76 != 0 )
  {
    v58 = this->fields.Catalog;
    if ( v58 == nullptr )
      goto LABEL_93;
    Items = (__int64)v58->fields.Items;
    if ( Items == 0 )
      goto LABEL_93;
    Items = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              (System_Collections_Generic_Dictionary_object__object__o *)Items,
              *(Il2CppObject **)(v76 + 24),
              &v79,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    if ( (Items & 1) != 0 )
    {
      if ( *p_container == nullptr )
        goto LABEL_93;
      Cordon.Domain.GameWorld$$CreditHuntLoot(this, (*p_container)[5], (Cordon_Domain_ItemDef_o *)v79, count, v59);
    }
  }
  if ( (v77 & 1) == 0 )
  {
    v60 = (Cordon_Domain_Container_o *)*p_container;
    if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v51);
    Items = Cordon.Domain.JunkMarketRules$$UsefulCache(v60, nullptr);
    if ( (Items & 1) == 0 )
    {
      if ( *p_container == nullptr )
        goto LABEL_93;
      Items = (__int64)(*p_container)[4];
      if ( Items == 0 )
        goto LABEL_93;
      Items = System.String$$StartsWith((System_String_o *)Items, (System_String_o *)StringLiteral_7112, nullptr);
      if ( (Items & 1) != 0 )
      {
        v61 = this->fields.Catalog;
        if ( v61 != nullptr )
        {
          Content = v61->fields.Content;
          if ( Content != nullptr )
          {
            caches = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.caches;
            v64 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<CacheDef, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v64,
              v11,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1593_0.<Loot>b__2()`,
              0);
            v65 = System.Linq.Enumerable$$First<object>_19981288(
                    caches,
                    v64,
                    (const MethodInfo_130E3E8 *)Method$System.Linq.Enumerable.First<CacheDef>());
            Items = Cordon.Domain.GameWorld$$AdaptiveWorldCache(
                      (Cordon_Domain_GameWorld_o *)v65,
                      v11->fields.container,
                      v66);
            if ( (Items & 1) != 0 )
              Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_7111, 1, v68);
            v69 = this->fields.State;
            if ( v69 != nullptr )
            {
              v70 = (Cordon_Domain_Container_o *)*p_container;
              time = v69->fields.time;
              v73 = Cordon.Domain.GameWorld$$CacheRespawnDelay(this, (Cordon_Domain_CacheDef_o *)v65, v67);
              if ( v70 != nullptr )
              {
                v74 = (System_String_o *)StringLiteral_7111;
                v70->fields.refillAt = time + v73;
                Cordon.Domain.GameWorld$$AwardFactionSpecialization(this, p, v74, 12, v72);
                return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14258, nullptr);
              }
            }
          }
        }
LABEL_93:
        sub_CB6D80(Items);
      }
    }
  }
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14258, nullptr);
}

