// Function: ClaimFactionAward
// Signature: private Result ClaimFactionAward(Player p, Command c) { }
// Resolved:  0x00FFB9D0 (via va)
// Source:    RVA 0xFFB9D0, Offset 0xFF79D0, VA 0xFFB9D0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ClaimFactionAward(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  _BOOL4 TesterMode_k__BackingField; // w8
  const MethodInfo *v8; // x2
  __int64 CanWithdrawFaction; // x0
  const MethodInfo *v10; // x1
  __int64 *v11; // x8
  __int64 *v12; // x9
  System_Func_long__o *merchantClock; // x8
  long double v15; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x8
  System_String_o *item; // x21
  Cordon_Domain_WorldState_o *v19; // x8
  Cordon_Domain_FactionAchievementState_o *v20; // x8
  unsigned int v21; // w22
  const MethodInfo *v22; // x2
  System_String_o *v23; // x8
  System_ValueTuple_string__int__array *v24; // x21
  int32_t v25; // w24
  int v26; // w28
  Cordon_Domain_WorldState_o *v27; // x8
  long double v28; // q0
  il2cpp_array_size_t v29; // x8
  System_ValueTuple_string__int__array *v30; // x24
  unsigned __int64 v31; // x29
  int32_t *v32; // x22
  System_String_o *v33; // x23
  int32_t v34; // w25
  Cordon_Domain_Catalog_o *Catalog; // x26
  System_Func_string__o *v36; // x27
  Il2CppClass *items; // x1
  int Item1; // w8
  System_String_o *name; // x20
  System_String_o *v40; // x21
  System_String_o **p_name; // t2
  System_Func_TSource__TResult__o *v42; // x23
  System_Collections_Generic_IEnumerable_string__o *v43; // x0
  System_String_o *v44; // x0
  System_String_o *v45; // x0
  const MethodInfo *v46; // x3
  __int64 *v47; // x8
  __int64 *v48; // x9
  Cordon_Domain_Bag_o *bag; // [xsp+10h] [xbp-70h]
  Il2CppObject *value; // [xsp+18h] [xbp-68h] BYREF

  v6 = this;
  if ( (byte_207723F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ValueTuple<string, int>, string>());
    sub_CB6B1C(&Cordon.Domain.FactionAchievementRules_TypeInfo);
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<ValueTuple<string, int>, string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ClaimFactionAward>b__1114_0()`);
    sub_CB6B1C(&StringLiteral_6876);
    sub_CB6B1C(&StringLiteral_10413);
    sub_CB6B1C(&StringLiteral_13006);
    sub_CB6B1C(&StringLiteral_12731);
    sub_CB6B1C(&StringLiteral_14021);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_14845);
    sub_CB6B1C(&StringLiteral_12732);
    sub_CB6B1C(&StringLiteral_14878);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_549);
    sub_CB6B1C(&StringLiteral_1081);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_14949);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13521);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7188);
    byte_207723F = 1;
  }
  TesterMode_k__BackingField = v6->fields._TesterMode_k__BackingField;
  value = nullptr;
  if ( TesterMode_k__BackingField )
    goto LABEL_9;
  if ( !Cordon.Domain.GameWorld$$Structured(this, p, (const MethodInfo *)c) )
    goto LABEL_9;
  CanWithdrawFaction = Cordon.Domain.GameWorld$$CanWithdrawFaction(v6, p, v8);
  if ( (CanWithdrawFaction & 1) == 0 )
    goto LABEL_9;
  if ( c == nullptr || p == nullptr )
    goto LABEL_51;
  if ( System.String$$op_Inequality(c->fields.target, p->fields.faction, nullptr) )
  {
LABEL_9:
    v11 = &StringLiteral_6868;
    v12 = &StringLiteral_14949;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
  }
  Cordon.Domain.GameWorld$$TickFactionAchievements(v6, v10);
  merchantClock = v6->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_51;
  CanWithdrawFaction = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                         merchantClock->fields.method_code,
                         merchantClock->fields.method);
  if ( CanWithdrawFaction < 1 )
  {
LABEL_16:
    v11 = &StringLiteral_10086;
    v12 = &StringLiteral_14845;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
  }
  State = v6->fields.State;
  if ( State == nullptr )
    goto LABEL_51;
  factionAchievements = State->fields.factionAchievements;
  if ( factionAchievements == nullptr )
    goto LABEL_51;
  if ( CanWithdrawFaction < factionAchievements->fields.periodStart )
    goto LABEL_16;
  item = c->fields.item;
  if ( *(&Cordon.Domain.FactionAchievementRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v15);
  CanWithdrawFaction = Cordon.Domain.FactionAchievementRules$$Category(item, nullptr);
  if ( (CanWithdrawFaction & 0x80000000) != 0 )
  {
    v11 = &StringLiteral_7188;
    v12 = &StringLiteral_13006;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
  }
  v19 = v6->fields.State;
  if ( v19 == nullptr )
    goto LABEL_51;
  v20 = v19->fields.factionAchievements;
  if ( v20 == nullptr )
    goto LABEL_51;
  v21 = CanWithdrawFaction;
  CanWithdrawFaction = (__int64)v20->fields.factions;
  if ( CanWithdrawFaction == 0 )
    goto LABEL_51;
  CanWithdrawFaction = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                  (System_Collections_Generic_Dictionary_object__object__o *)CanWithdrawFaction,
                                  (Il2CppObject *)p->fields.faction,
                                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.get_Item());
  if ( CanWithdrawFaction == 0 )
    goto LABEL_51;
  v23 = *(System_String_o **)(CanWithdrawFaction + 48);
  v24 = (System_ValueTuple_string__int__array *)CanWithdrawFaction;
  if ( v23 == nullptr )
    goto LABEL_51;
  if ( v21 >= LODWORD(v23[1].klass) )
LABEL_52:
    sub_CB6D88(CanWithdrawFaction);
  v25 = *((_DWORD *)&v23[1].monitor + v21);
  if ( v25 < 1 || (v26 = 1 << v21, (*(_DWORD *)(CanWithdrawFaction + 64) & (1 << v21)) != 0) )
  {
    v11 = &StringLiteral_6876;
    v12 = &StringLiteral_12732;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
  }
  CanWithdrawFaction = Cordon.Domain.GameWorld$$NearWarehouse(v6, p, v22);
  if ( (CanWithdrawFaction & 1) == 0 )
  {
    v11 = &StringLiteral_9310;
    v12 = &StringLiteral_14021;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
  }
  v27 = v6->fields.State;
  if ( v27 == nullptr )
    goto LABEL_51;
  CanWithdrawFaction = (__int64)v27->fields.factionWarehouses;
  if ( CanWithdrawFaction == 0 )
    goto LABEL_51;
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)CanWithdrawFaction,
         (Il2CppObject *)p->fields.faction,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue()) )
  {
    CanWithdrawFaction = (__int64)value;
    if ( value != nullptr )
    {
      bag = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)value, nullptr);
      if ( *(&Cordon.Domain.FactionAchievementRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v28);
      CanWithdrawFaction = (__int64)Cordon.Domain.FactionAchievementRules$$Supplies(v21, v25, nullptr);
      if ( CanWithdrawFaction != 0 )
      {
        v29 = *(_QWORD *)(CanWithdrawFaction + 24);
        v30 = (System_ValueTuple_string__int__array *)CanWithdrawFaction;
        if ( (int)v29 >= 1 )
        {
          v31 = 0;
          v32 = (int32_t *)(CanWithdrawFaction + 40);
          while ( 1 )
          {
            if ( v31 >= (unsigned int)v29 )
              goto LABEL_52;
            v33 = *((System_String_o **)v32 - 1);
            v34 = *v32;
            Catalog = v6->fields.Catalog;
            v36 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
            System.Func<object>$$.ctor(v36, v6, Method$Cordon.Domain.GameWorld.NextId(), 0);
            CanWithdrawFaction = Cordon.Domain.Inventory$$Add(
                                   bag,
                                   Catalog,
                                   v33,
                                   v34,
                                   v36,
                                   1.0,
                                   0,
                                   (System_String_o *)StringLiteral_1,
                                   0,
                                   nullptr);
            if ( (CanWithdrawFaction & 1) == 0 )
              break;
            LODWORD(v29) = v30->max_length;
            ++v31;
            v32 += 4;
            if ( (__int64)v31 >= (int)v29 )
              goto LABEL_43;
          }
          v47 = &StringLiteral_7133;
          v48 = &StringLiteral_13521;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v47, (System_String_o *)*v48, nullptr);
        }
LABEL_43:
        if ( bag != nullptr )
        {
          CanWithdrawFaction = (__int64)value;
          if ( value != nullptr )
          {
            items = (Il2CppClass *)bag->fields.items;
            value[1].klass = items;
            sub_CB6AC8(CanWithdrawFaction + 16, items);
            Item1 = (int)v24->m_Items[2].fields.Item1;
            v6->fields.achievementCache = nullptr;
            LODWORD(v24->m_Items[2].fields.Item1) = Item1 | v26;
            sub_CB6AC8(&v6->fields.achievementCache, 0);
            p_name = &p->fields.name;
            name = p->fields.name;
            v40 = p_name[1];
            v6->fields.factionAchievementTick = -100;
            v42 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ValueTuple<string, int>, string>_TypeInfo);
            System.Func<ValueTuple<object, int>, object>$$.ctor(
              v42,
              v6,
              `Method$Cordon.Domain.GameWorld.<ClaimFactionAward>b__1114_0()`,
              0);
            v43 = (System_Collections_Generic_IEnumerable_string__o *)System.Linq.Enumerable$$Select<ValueTuple<object, int>, object>(
                                                                        (System_Collections_Generic_IEnumerable_TSource__o *)v30,
                                                                        v42,
                                                                        (const MethodInfo_1314A00 *)Method$System.Linq.Enumerable.Select<ValueTuple<string, int>, string>());
            v44 = System.String$$Join_26016484((System_String_o *)StringLiteral_1081, v43, nullptr);
            v45 = System.String$$Concat_26013608(name, (System_String_o *)StringLiteral_549, v44, nullptr);
            Cordon.Domain.GameWorld$$FactionHistory(v6, v40, v45, v46);
            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12731, nullptr);
          }
        }
      }
    }
LABEL_51:
    sub_CB6D80(CanWithdrawFaction);
  }
  v47 = &StringLiteral_10413;
  v48 = &StringLiteral_14878;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v47, (System_String_o *)*v48, nullptr);
}

