// Function: Propose
// Signature: private Result Propose(Player p, string target, string kind) { }
// Resolved:  0x010069E8 (via va)
// Source:    RVA 0x10069E8, Offset 0x10029E8, VA 0x10069E8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Propose(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *target,
        System_String_o *kind,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1401_0_o *v9; // x23
  __int64 Factions; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1401_0_Fields *p_fields; // x21
  Il2CppObject **p_target; // x22
  const MethodInfo *v13; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 *v15; // x8
  __int64 *v16; // x9
  const MethodInfo *v18; // x3
  const MethodInfo *v19; // x3
  System_String_o *v20; // x0
  Cordon_Domain_Player_o *v21; // x8
  System_String_o **v22; // x8
  System_String_o **p_faction; // x9
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *v25; // x24
  const MethodInfo *v26; // x3
  Cordon_Domain_WorldState_o *v27; // x8
  System_String_o *v28; // x0
  Cordon_Domain_WorldState_o *v29; // x8
  System_Collections_Generic_IEnumerable_TSource__o *treaties; // x25
  System_Func_TSource__bool__o *v31; // x26
  Cordon_Domain_WorldState_o *v32; // x8
  __int64 v33; // x23
  const MethodInfo *v34; // x1
  System_String_o *faction; // x1
  Il2CppObject *v36; // x1
  Cordon_Domain_WorldState_o *v37; // x8
  __int64 v38; // d0
  System_String_o *v39; // x1
  bool v40; // w0
  __int64 *v41; // x8
  __int64 v42; // x1
  Cordon_Domain_WorldState_o *v43; // x8
  Cordon_Domain_WorldState_o *v44; // x8
  const MethodInfo *v45; // x3
  System_String_o *v46; // x2
  bool v47; // w0
  System_String_o *v48; // x22
  System_String_o **v49; // x8
  bool v50; // w0
  System_String_array *v51; // x22
  Cordon_Domain_Catalog_o *v52; // x9
  System_String_o *v53; // x0
  const MethodInfo *v54; // x2
  Cordon_Domain_Catalog_o *v55; // x9
  bool v56; // w0
  System_String_o **v57; // x8
  double v58; // [xsp+8h] [xbp-68h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-58h] BYREF

  if ( (byte_2077326 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Treaty>());
    sub_CB6B1C(&System.Func<Treaty, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Treaty>.Add());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.Treaty_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1401_0.<Propose>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1401_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8567);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_15799);
    sub_CB6B1C(&StringLiteral_9514);
    sub_CB6B1C(&StringLiteral_13825);
    sub_CB6B1C(&StringLiteral_13372);
    sub_CB6B1C(&StringLiteral_15352);
    sub_CB6B1C(&StringLiteral_13882);
    sub_CB6B1C(&StringLiteral_11657);
    sub_CB6B1C(&StringLiteral_11295);
    sub_CB6B1C(&StringLiteral_10183);
    sub_CB6B1C(&StringLiteral_14223);
    sub_CB6B1C(&StringLiteral_9368);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_10176);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_714);
    sub_CB6B1C(&StringLiteral_12906);
    sub_CB6B1C(&StringLiteral_12794);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_8941);
    sub_CB6B1C(&StringLiteral_1571);
    sub_CB6B1C(&StringLiteral_13823);
    sub_CB6B1C(&StringLiteral_12899);
    sub_CB6B1C(&StringLiteral_13140);
    sub_CB6B1C(&StringLiteral_1208);
    sub_CB6B1C(&StringLiteral_7189);
    sub_CB6B1C(&StringLiteral_15778);
    sub_CB6B1C(&StringLiteral_13373);
    sub_CB6B1C(&StringLiteral_7356);
    sub_CB6B1C(&StringLiteral_6680);
    sub_CB6B1C(&StringLiteral_15838);
    sub_CB6B1C(&StringLiteral_15203);
    sub_CB6B1C(&StringLiteral_11686);
    sub_CB6B1C(&StringLiteral_9140);
    byte_2077326 = 1;
  }
  value = nullptr;
  v58 = 0.0;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1401_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1401_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1401_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_84;
  v9->fields.p = p;
  p_fields = &v9->fields;
  sub_CB6AC8(&v9->fields, p);
  v9->fields.target = target;
  p_target = (Il2CppObject **)&v9->fields.target;
  sub_CB6AC8(&v9->fields.target, target);
  Factions = Cordon.Domain.GameWorld$$FactionManagement(this, v9->fields.p, v13);
  if ( (Factions & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_11686,
             nullptr);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_84;
  Factions = (__int64)Catalog->fields.Factions;
  if ( Factions == 0 )
    goto LABEL_84;
  Factions = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
               (System_Collections_Generic_Dictionary_object__object__o *)Factions,
               *p_target,
               &value,
               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.TryGetValue());
  if ( (Factions & 1) == 0 )
    goto LABEL_12;
  if ( value == nullptr )
    goto LABEL_84;
  if ( LOBYTE(value[2].monitor) == 0 )
  {
LABEL_12:
    v15 = &StringLiteral_7858;
    v16 = &StringLiteral_12899;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  if ( p_fields->p == nullptr )
    goto LABEL_84;
  if ( System.String$$op_Equality((System_String_o *)*p_target, p_fields->p->fields.faction, nullptr) )
    goto LABEL_12;
  if ( System.String$$op_Inequality(kind, (System_String_o *)StringLiteral_10412, nullptr)
    && System.String$$op_Inequality(kind, (System_String_o *)StringLiteral_8941, nullptr)
    && System.String$$op_Inequality(kind, (System_String_o *)StringLiteral_6680, nullptr)
    && System.String$$op_Inequality(kind, (System_String_o *)StringLiteral_10183, nullptr) )
  {
    v15 = &StringLiteral_10176;
    v16 = &StringLiteral_12906;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  Factions = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10412, nullptr);
  if ( (Factions & 1) != 0 )
  {
    if ( p_fields->p == nullptr )
      goto LABEL_84;
    if ( Cordon.Domain.GameWorld$$CeasefireUntil(this, p_fields->p->fields.faction, (System_String_o *)*p_target, v18) >= 1 )
    {
      v15 = &StringLiteral_7189;
      v16 = &StringLiteral_11657;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
    }
  }
  Factions = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10183, nullptr);
  if ( (Factions & 1) != 0 )
  {
    if ( p_fields->p == nullptr )
      goto LABEL_84;
    v20 = Cordon.Domain.GameWorld$$Relation(this, p_fields->p->fields.faction, (System_String_o *)*p_target, v19);
    Factions = System.String$$op_Inequality(v20, (System_String_o *)StringLiteral_10412, nullptr);
    if ( (Factions & 1) != 0 )
    {
      v15 = &StringLiteral_9368;
      v16 = &StringLiteral_13882;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
    }
  }
  if ( p_fields->p == nullptr )
    goto LABEL_84;
  Factions = System.String$$CompareOrdinal(p_fields->p->fields.faction, (System_String_o *)*p_target, nullptr);
  v21 = p_fields->p;
  if ( (Factions & 0x80000000) != 0 )
  {
    if ( v21 == nullptr )
      goto LABEL_84;
    p_faction = &v21->fields.faction;
    v22 = &v9->fields.target;
  }
  else
  {
    if ( v21 == nullptr )
      goto LABEL_84;
    v22 = &v21->fields.faction;
    p_faction = &v9->fields.target;
  }
  Factions = (__int64)System.String$$Concat_26013608(*p_faction, (System_String_o *)StringLiteral_1571, *v22, nullptr);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_84;
  v25 = (Il2CppObject *)Factions;
  Factions = (__int64)State->fields.diplomacyAt;
  if ( Factions == 0 )
    goto LABEL_84;
  Factions = System.Collections.Generic.Dictionary<object, double>$$TryGetValue(
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)Factions,
               v25,
               &v58,
               (const MethodInfo_1373F18 *)Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
  if ( (Factions & 1) != 0 )
  {
    v27 = this->fields.State;
    if ( v27 == nullptr )
      goto LABEL_84;
    if ( v27->fields.time - v58 < 180.0 )
    {
      v15 = &StringLiteral_7356;
      v16 = &StringLiteral_13823;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
    }
  }
  if ( p_fields->p == nullptr )
    goto LABEL_84;
  v28 = Cordon.Domain.GameWorld$$Relation(this, p_fields->p->fields.faction, (System_String_o *)*p_target, v26);
  Factions = System.String$$op_Equality(v28, kind, nullptr);
  if ( (Factions & 1) != 0 )
  {
    v15 = &StringLiteral_9368;
    v16 = &StringLiteral_15203;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  v29 = this->fields.State;
  if ( v29 == nullptr )
    goto LABEL_84;
  treaties = (System_Collections_Generic_IEnumerable_TSource__o *)v29->fields.treaties;
  v31 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Treaty, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v31, v9, `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1401_0.<Propose>b__0()`, 0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         treaties,
         v31,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Treaty>()) )
  {
    v15 = &StringLiteral_9140;
    v16 = &StringLiteral_13825;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  Factions = System.String$$op_Inequality(kind, (System_String_o *)StringLiteral_10412, nullptr);
  if ( (Factions & 1) != 0 )
  {
    v32 = this->fields.State;
    if ( v32 == nullptr )
      goto LABEL_84;
    Factions = (__int64)v32->fields.leaders;
    if ( Factions == 0 )
      goto LABEL_84;
    if ( !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            (System_Collections_Generic_Dictionary_object__object__o *)Factions,
            *p_target,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey()) )
    {
      v15 = &StringLiteral_8567;
      v16 = &StringLiteral_15352;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
    }
  }
  v33 = sub_CB6D70(Cordon.Domain.Treaty_TypeInfo);
  Cordon.Domain.Treaty$$.ctor((Cordon_Domain_Treaty_o *)v33, nullptr);
  Factions = (__int64)Cordon.Domain.GameWorld$$NextId(this, v34);
  if ( v33 == 0 )
    goto LABEL_84;
  *(_QWORD *)(v33 + 16) = Factions;
  sub_CB6AC8(v33 + 16, Factions);
  if ( p_fields->p == nullptr )
    goto LABEL_84;
  faction = p_fields->p->fields.faction;
  *(_QWORD *)(v33 + 24) = faction;
  sub_CB6AC8(v33 + 24, faction);
  v36 = *p_target;
  *(_QWORD *)(v33 + 32) = *p_target;
  sub_CB6AC8(v33 + 32, v36);
  *(_QWORD *)(v33 + 40) = kind;
  sub_CB6AC8(v33 + 40, kind);
  v37 = this->fields.State;
  if ( v37 == nullptr )
    goto LABEL_84;
  v38 = *(_QWORD *)&v37->fields.time;
  v39 = (System_String_o *)StringLiteral_10412;
  *(_QWORD *)(v33 + 56) = v38;
  *(float64x2_t *)(v33 + 64) = vaddq_f64(vdupq_lane_s64(v38, 0), (float64x2_t)xmmword_5049E0);
  v40 = System.String$$op_Equality(kind, v39, nullptr);
  v41 = &StringLiteral_9514;
  if ( !v40 )
    v41 = &StringLiteral_9140;
  v42 = *v41;
  *(_QWORD *)(v33 + 48) = *v41;
  sub_CB6AC8(v33 + 48, v42);
  v43 = this->fields.State;
  if ( v43 == nullptr
    || (Factions = (__int64)v43->fields.treaties) == 0
    || (Factions = sub_BBEE88(Factions, v33, Method$System.Collections.Generic.List<Treaty>.Add()),
        (v44 = this->fields.State) == nullptr)
    || (Factions = (__int64)v44->fields.diplomacyAt) == 0 )
  {
LABEL_84:
    sub_CB6D80(Factions);
  }
  System.Collections.Generic.Dictionary<object, double>$$set_Item(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)Factions,
    v25,
    v44->fields.time,
    (const MethodInfo_1372700 *)Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
  if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10412, nullptr) )
  {
    v46 = (System_String_o *)StringLiteral_13372;
  }
  else
  {
    v47 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10183, nullptr);
    v48 = (System_String_o *)StringLiteral_12794;
    if ( v47 )
    {
      v49 = (System_String_o **)&StringLiteral_15799;
    }
    else
    {
      v50 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6680, nullptr);
      v49 = (System_String_o **)&StringLiteral_15778;
      if ( v50 )
        v49 = (System_String_o **)&StringLiteral_15838;
    }
    v46 = System.String$$Concat(v48, *v49, nullptr);
  }
  Cordon.Domain.GameWorld$$DiplomacyHistory(this, (Cordon_Domain_Treaty_o *)v33, v46, v45);
  Factions = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10412, nullptr);
  if ( (Factions & 1) == 0 )
  {
    v55 = this->fields.Catalog;
    if ( v55 != nullptr && p_fields->p != nullptr )
    {
      Factions = (__int64)v55->fields.Factions;
      if ( Factions != 0 )
      {
        Factions = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                              (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                              (Il2CppObject *)p_fields->p->fields.faction,
                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
        if ( Factions != 0 && value != nullptr )
        {
          v53 = System.String$$Concat_26013800(
                  (System_String_o *)StringLiteral_13140,
                  *(System_String_o **)(Factions + 24),
                  (System_String_o *)StringLiteral_714,
                  (System_String_o *)value[1].monitor,
                  nullptr);
          goto LABEL_81;
        }
      }
    }
    goto LABEL_84;
  }
  Factions = sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( Factions == 0 )
    goto LABEL_84;
  v51 = (System_String_array *)Factions;
  Factions = sub_BBE6BC(Factions, 0, StringLiteral_13373);
  v52 = this->fields.Catalog;
  if ( v52 == nullptr )
    goto LABEL_84;
  if ( p_fields->p == nullptr )
    goto LABEL_84;
  Factions = (__int64)v52->fields.Factions;
  if ( Factions == 0 )
    goto LABEL_84;
  Factions = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                        (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                        (Il2CppObject *)p_fields->p->fields.faction,
                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
  if ( Factions == 0 )
    goto LABEL_84;
  sub_BBE6BC(v51, 1, *(_QWORD *)(Factions + 24));
  Factions = sub_BBE6BC(v51, 2, StringLiteral_618);
  if ( value == nullptr )
    goto LABEL_84;
  sub_BBE6BC(v51, 3, value[1].monitor);
  sub_BBE6BC(v51, 4, StringLiteral_1208);
  v53 = System.String$$Concat_26014064(v51, nullptr);
LABEL_81:
  Cordon.Domain.GameWorld$$Broadcast(this, v53, v54);
  v56 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10412, nullptr);
  v57 = (System_String_o **)&StringLiteral_11295;
  if ( !v56 )
    v57 = (System_String_o **)&StringLiteral_14223;
  return Cordon.Domain.Result$$Good(*v57, nullptr);
}

