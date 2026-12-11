// Function: RecordRaidDamage
// Signature: private void RecordRaidDamage(Npc n, Player p, float requested) { }
// Resolved:  0x00FAEEE4 (via va)
// Source:    RVA 0xFAEEE4, Offset 0xFAAEE4, VA 0xFAEEE4

void Cordon.Domain.GameWorld$$RecordRaidDamage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_Player_o *p,
        float requested,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass545_0_o *v9; // x19
  __int64 v10; // x0
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v12; // x3
  _BOOL8 v13; // x0
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  System_Func_long__o *merchantClock; // x8
  __int64 v17; // x0
  Cordon_Domain_RaidEncounter_o *raid; // x21
  System_Collections_Generic_List_object__o *contributors; // x23
  System_Predicate_T__o *v20; // x24
  long double v21; // q0
  float health; // s9
  float v23; // s0
  System_Collections_Generic_List_object__o *v24; // x22
  float v25; // s8
  System_Predicate_T__o *v26; // x23
  long double v27; // q0
  Cordon_Domain_RaidContribution_o *v28; // x22
  System_Collections_Generic_List_RaidContribution__o *v29; // x22
  Cordon_Domain_GameWorld___c_c *v30; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__545_2; // x23
  Cordon_Domain_GameWorld___c_o *v33; // x24
  System_Func_RaidContribution__float__o **p__9__545_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v35; // x0
  long double v36; // q0
  Cordon_Domain_GameWorld___c_c *v37; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v38; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v39; // x9
  System_Func_TSource__TKey__o *_9__545_3; // x23
  Cordon_Domain_GameWorld___c_o *v41; // x24
  System_Func_RaidContribution__long__o **p__9__545_3; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v43; // x0
  Il2CppObject *v44; // x1
  System_String_o *id; // x1
  float damage; // s9
  float v47; // s0
  int64_t now; // x0
  int64_t lastUtc; // x1
  Cordon_Domain_MutantProfile_o *m; // [xsp+18h] [xbp-48h] BYREF

  if ( (byte_20770AB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.First<RaidContribution>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<RaidContribution, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<RaidContribution, long>());
    sub_CB6B1C(&System.Func<RaidContribution, float>_TypeInfo);
    sub_CB6B1C(&System.Func<RaidContribution, long>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<RaidContribution>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<RaidContribution>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<RaidContribution>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<RaidContribution>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<RaidContribution>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<RaidContribution>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.RaidContribution_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.RaidEncounter_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RecordRaidDamage>b__545_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RecordRaidDamage>b__545_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass545_0.<RecordRaidDamage>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass545_0.<RecordRaidDamage>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass545_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770AB = 1;
  }
  m = nullptr;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass545_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass545_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass545_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_48;
  v9->fields.p = p;
  p_p = &v9->fields.p;
  sub_CB6AC8(&v9->fields.p, p);
  v13 = Cordon.Domain.GameWorld$$RaidProfile(this, n, &m, v12);
  if ( !v13 )
    return;
  if ( *p_p == nullptr )
    return;
  if ( !Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v13, *p_p, v14) )
    return;
  v10 = Cordon.Domain.GameWorld$$Present(this, *p_p, v15);
  if ( (v10 & 1) == 0 )
    return;
  if ( n == nullptr )
    goto LABEL_48;
  if ( n->fields.health <= 0.0 || requested <= 0.0 || (LODWORD(requested) & 0x7FFFFFFFu) >> 23 == 255 )
    return;
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_48;
  v17 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  v9->fields.now = v17;
  if ( (unsigned __int64)(v17 - 1) > 0x3AFFF4417ELL )
    return;
  raid = n->fields.raid;
  if ( raid == nullptr )
  {
    raid = (Cordon_Domain_RaidEncounter_o *)sub_CB6D70(Cordon.Domain.RaidEncounter_TypeInfo);
    Cordon.Domain.RaidEncounter$$.ctor(raid, nullptr);
    n->fields.raid = raid;
    sub_CB6AC8(&n->fields.raid, raid);
    if ( raid == nullptr )
      goto LABEL_48;
  }
  if ( raid->fields.settled )
    return;
  contributors = (System_Collections_Generic_List_object__o *)raid->fields.contributors;
  v20 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<RaidContribution>_TypeInfo);
  v10 = System.Predicate<object>$$.ctor(
          v20,
          v9,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass545_0.<RecordRaidDamage>b__0()`,
          0);
  if ( contributors == nullptr )
    goto LABEL_48;
  System.Collections.Generic.List<object>$$RemoveAll(
    contributors,
    v20,
    (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<RaidContribution>.RemoveAll());
  health = n->fields.health;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v21);
  v23 = System.Math$$Min_27420968(health, requested, nullptr);
  v24 = (System_Collections_Generic_List_object__o *)raid->fields.contributors;
  v25 = v23;
  v26 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<RaidContribution>_TypeInfo);
  v10 = System.Predicate<object>$$.ctor(
          v26,
          v9,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass545_0.<RecordRaidDamage>b__1()`,
          0);
  if ( v24 == nullptr )
    goto LABEL_48;
  v10 = (__int64)System.Collections.Generic.List<object>$$Find(
                   v24,
                   v26,
                   (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<RaidContribution>.Find());
  v28 = (Cordon_Domain_RaidContribution_o *)v10;
  if ( v10 == 0 )
  {
    v29 = raid->fields.contributors;
    if ( v29 == nullptr )
      goto LABEL_48;
    if ( v29->fields._size >= 32 )
    {
      v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v27 = j_il2cpp_runtime_class_init(v27);
        v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v30->static_fields;
      _9__545_2 = (System_Func_TSource__TKey__o *)static_fields->__9__545_2;
      if ( _9__545_2 == nullptr )
      {
        if ( *(&v30->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v27);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v33 = static_fields->__9;
        _9__545_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<RaidContribution, float>_TypeInfo);
        System.Func<object, float>$$.ctor(
          _9__545_2,
          v33,
          `Method$Cordon.Domain.GameWorld.<>c.<RecordRaidDamage>b__545_2()`,
          0);
        p__9__545_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__545_2;
        *p__9__545_2 = (System_Func_RaidContribution__float__o *)_9__545_2;
        sub_CB6AC8(p__9__545_2, _9__545_2);
      }
      v35 = System.Linq.Enumerable$$OrderBy<object, float>(
              (System_Collections_Generic_IEnumerable_TSource__o *)v29,
              _9__545_2,
              (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<RaidContribution, float>());
      v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v38 = v35;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v36 = j_il2cpp_runtime_class_init(v36);
        v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v39 = v37->static_fields;
      _9__545_3 = (System_Func_TSource__TKey__o *)v39->__9__545_3;
      if ( _9__545_3 == nullptr )
      {
        if ( *(&v37->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v36);
          v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v41 = v39->__9;
        _9__545_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<RaidContribution, long>_TypeInfo);
        System.Func<object, long>$$.ctor(
          _9__545_3,
          v41,
          `Method$Cordon.Domain.GameWorld.<>c.<RecordRaidDamage>b__545_3()`,
          0);
        p__9__545_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__545_3;
        *p__9__545_3 = (System_Func_RaidContribution__long__o *)_9__545_3;
        sub_CB6AC8(p__9__545_3, _9__545_3);
      }
      v43 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, long>(
                                                                   v38,
                                                                   _9__545_3,
                                                                   (const MethodInfo_131FA20 *)Method$System.Linq.Enumerable.ThenBy<RaidContribution, long>());
      v10 = (__int64)System.Linq.Enumerable$$First<object>(
                       v43,
                       (const MethodInfo_130DA84 *)Method$System.Linq.Enumerable.First<RaidContribution>());
      if ( v10 == 0 )
        goto LABEL_48;
      v44 = (Il2CppObject *)v10;
      if ( *(float *)(v10 + 24) >= v25 )
        return;
      v10 = (__int64)raid->fields.contributors;
      if ( v10 == 0 )
        goto LABEL_48;
      System.Collections.Generic.List<object>$$Remove(
        (System_Collections_Generic_List_object__o *)v10,
        v44,
        (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<RaidContribution>.Remove());
    }
    v28 = (Cordon_Domain_RaidContribution_o *)sub_CB6D70(Cordon.Domain.RaidContribution_TypeInfo);
    Cordon.Domain.RaidContribution$$.ctor(v28, nullptr);
    if ( *p_p != nullptr && v28 != nullptr )
    {
      id = (*p_p)->fields.id;
      v28->fields.player = id;
      sub_CB6AC8(&v28->fields, id);
      v10 = (__int64)raid->fields.contributors;
      if ( v10 != 0 )
      {
        sub_BBEE88(v10, v28, Method$System.Collections.Generic.List<RaidContribution>.Add());
        goto LABEL_44;
      }
    }
LABEL_48:
    sub_CB6D80(v10);
  }
LABEL_44:
  damage = v28->fields.damage;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v27);
  v47 = System.Math$$Min_27420968(5000.0, v25 + damage, nullptr);
  now = v9->fields.now;
  lastUtc = v28->fields.lastUtc;
  v28->fields.damage = v47;
  v28->fields.lastUtc = System.Math$$Max_27420724(now, lastUtc, nullptr);
}

