// Function: OfferMerchantJob
// Signature: private Result OfferMerchantJob(Player p, Command c, bool courier) { }
// Resolved:  0x00FE8F50 (via va)
// Source:    RVA 0xFE8F50, Offset 0xFE4F50, VA 0xFE8F50

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$OfferMerchantJob(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        bool courier,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass956_0_o *v9; // x25
  __int64 Territories; // x0
  Cordon_Domain_Player_o **p_p; // x22
  const MethodInfo *v12; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x26
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o **p_worker; // x21
  Cordon_Domain_GameWorld_o *v17; // x0
  const MethodInfo *v18; // x2
  _BOOL8 v19; // x0
  const MethodInfo *v20; // x2
  const MethodInfo *v21; // x2
  const MethodInfo *v22; // x3
  const MethodInfo *v23; // x2
  __int64 *v24; // x8
  __int64 *v25; // x9
  const MethodInfo *v27; // x3
  int32_t count; // w8
  int32_t *p_count; // x23
  Cordon_Domain_Player_o *v30; // x1
  const MethodInfo *v31; // x2
  Cordon_Domain_ScienceExpedition_o *v32; // x27
  int v33; // w29
  Cordon_Domain_Catalog_o *Catalog; // x8
  int v35; // w9
  float *p_position; // x9
  float *p_z; // x8
  __int64 *v39; // x8
  __int64 *v40; // x9
  __int64 *p_monitor; // x8
  Cordon_Domain_ScienceState_o *science; // x8
  Cordon_Domain_ScienceExpedition_o *expedition; // x28
  System_Func_long__o *merchantClock; // x8
  __int64 expiresUtc; // x27
  const MethodInfo *v46; // x3
  Cordon_Domain_ScienceExpedition_o *v47; // x29
  System_Collections_Generic_IEnumerable_TSource__o *jobs; // x28
  System_Func_TSource__bool__o *v49; // x27
  System_Collections_Generic_List_MerchantJob__o *v50; // x27
  System_Func_TSource__bool__o *v51; // x28
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x27
  System_Func_TSource__bool__o *v53; // x28
  Cordon_Domain_Player_o *v54; // x0
  const MethodInfo *v55; // x2
  Cordon_Domain_Player_o *v56; // x27
  const MethodInfo *v57; // x2
  const MethodInfo *v58; // x4
  Cordon_Domain_Stack_o *v59; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v60; // x24
  System_Func_TSource__bool__o *v61; // x27
  System_Collections_Generic_List_MerchantJob__o *v62; // x24
  Cordon_Domain_MerchantJob_c *v63; // x0
  __int64 v64; // x27
  const MethodInfo *v65; // x1
  System_String_o *id; // x1
  System_String_o *v67; // x1
  System_String_o *v68; // x1
  __int64 *v69; // x8
  __int64 v70; // x1
  Cordon_Domain_Stack_o *s; // x8
  __int64 v72; // x1
  Cordon_Domain_Stack_o *itemId; // x8
  __int64 v74; // x1
  Cordon_Domain_Stack_o *v75; // x8
  Il2CppObject *v76; // x8
  Il2CppClass *klass; // x1
  Il2CppClass *v78; // x8
  Cordon_Domain_WorldState_o *v79; // x9
  Cordon_Domain_Player_o *v80; // x24
  System_String_array *v81; // x25
  _QWORD *v82; // x8
  System_String_o *v83; // x0
  const MethodInfo *v84; // x2
  System_String_o *v85; // x0
  const MethodInfo *v86; // x2
  System_String_o *v87; // x19
  long double v88; // q0
  Cordon_Domain_Player_o *v89; // [xsp+0h] [xbp-80h]
  __int64 v90; // [xsp+8h] [xbp-78h]
  Il2CppObject *v91; // [xsp+10h] [xbp-70h]
  Il2CppObject *value; // [xsp+18h] [xbp-68h] BYREF
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( (byte_20771CF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantJob>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<MerchantJob>());
    sub_CB6B1C(&System.Func<MerchantJob, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.get_Count());
    sub_CB6B1C(&Cordon.Domain.MerchantJob_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass956_0.<OfferMerchantJob>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass956_0.<OfferMerchantJob>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass956_0.<OfferMerchantJob>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass956_0.<OfferMerchantJob>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass956_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12199);
    sub_CB6B1C(&StringLiteral_13166);
    sub_CB6B1C(&StringLiteral_12730);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_12388);
    sub_CB6B1C(&StringLiteral_7387);
    sub_CB6B1C(&StringLiteral_153);
    sub_CB6B1C(&StringLiteral_7183);
    sub_CB6B1C(&StringLiteral_7789);
    sub_CB6B1C(&StringLiteral_11475);
    sub_CB6B1C(&StringLiteral_7000);
    sub_CB6B1C(&StringLiteral_12391);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_9331);
    sub_CB6B1C(&StringLiteral_12197);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_288);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_13197);
    sub_CB6B1C(&StringLiteral_11439);
    sub_CB6B1C(&StringLiteral_8060);
    sub_CB6B1C(&StringLiteral_12812);
    sub_CB6B1C(&StringLiteral_13187);
    sub_CB6B1C(&StringLiteral_7573);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_15792);
    sub_CB6B1C(&StringLiteral_15748);
    sub_CB6B1C(&StringLiteral_684);
    byte_20771CF = 1;
  }
  value = nullptr;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass956_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass956_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass956_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_113;
  v9->fields.p = p;
  p_p = &v9->fields.p;
  sub_CB6AC8(&v9->fields, p);
  State = this->fields.State;
  if ( State == nullptr || c == nullptr )
    goto LABEL_113;
  merchantEconomy = State->fields.merchantEconomy;
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, c->fields.target, v12);
  v9->fields.worker = Player;
  p_worker = &v9->fields.worker;
  sub_CB6AC8(&v9->fields.worker, Player);
  v19 = Cordon.Domain.GameWorld$$Merchant(v17, v9->fields.p, v18);
  if ( !v19
    && (courier
     || !(v19 = Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v19, *p_p, v20))
     && !(v19 = Cordon.Domain.GameWorld$$MilitaryGuardClient(this, *p_p, *p_worker, v27)))
    || !Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v19, *p_worker, v20)
    || *p_worker == *p_p
    || !Cordon.Domain.GameWorld$$Present(this, *p_worker, v21)
    || *p_p == nullptr )
  {
    v24 = &StringLiteral_6868;
    v25 = &StringLiteral_13166;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  Territories = Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, *p_worker, (*p_p)->fields.faction, v22);
  if ( (Territories & 1) != 0 )
  {
    v24 = &StringLiteral_7000;
    v25 = &StringLiteral_12197;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  p_count = &c->fields.count;
  count = c->fields.count;
  if ( (unsigned int)(count - 50001) < 0xFFFF3D13 )
  {
LABEL_22:
    v24 = &StringLiteral_8832;
    v25 = &StringLiteral_12730;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  v30 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_113;
  if ( v30->fields.money < count )
    goto LABEL_22;
  if ( courier
    || ((Territories = Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)Territories, v30, v23)) & 1) == 0
    || ((Territories = Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)Territories, *p_p, v31)) & 1) != 0 )
  {
    v32 = nullptr;
    v33 = 0;
  }
  else
  {
    if ( *p_p == nullptr )
      goto LABEL_113;
    science = (*p_p)->fields.science;
    if ( science == nullptr )
      goto LABEL_113;
    expedition = science->fields.expedition;
    if ( expedition == nullptr || expedition->fields.surveyed )
      goto LABEL_53;
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_113;
    expiresUtc = expedition->fields.expiresUtc;
    if ( expiresUtc <= ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                         merchantClock->fields.method_code,
                         merchantClock->fields.method) )
      goto LABEL_53;
    if ( System.String$$op_Inequality(expedition->fields.target, c->fields.option, nullptr) )
      goto LABEL_53;
    Territories = Cordon.Domain.GameWorld$$TradePartner(this, *p_p, *p_worker, v46);
    if ( (Territories & 1) == 0 )
      goto LABEL_53;
    if ( merchantEconomy == nullptr )
      goto LABEL_113;
    v47 = expedition;
    jobs = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs;
    v49 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v49,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass956_0.<OfferMerchantJob>b__0()`,
      0);
    Territories = System.Linq.Enumerable$$Any<object>_19928772(
                    jobs,
                    v49,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantJob>());
    if ( (Territories & 1) != 0 )
    {
LABEL_53:
      v24 = &StringLiteral_7789;
      v25 = &StringLiteral_13197;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
    }
    v32 = v47;
    v33 = 1;
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_113;
  Territories = (__int64)Catalog->fields.Territories;
  if ( Territories == 0 )
    goto LABEL_113;
  Territories = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                  (System_Collections_Generic_Dictionary_object__object__o *)Territories,
                  (Il2CppObject *)c->fields.option,
                  &value,
                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.TryGetValue());
  if ( value != nullptr )
    v35 = 1;
  else
    v35 = v33;
  if ( v35 != 1 )
    goto LABEL_40;
  if ( *p_p == nullptr )
    goto LABEL_113;
  a = (*p_p)->fields.position;
  if ( (v33 & 1) != 0 )
  {
    if ( v32 == nullptr )
      goto LABEL_113;
    p_position = (float *)&v32->fields.position;
    p_z = &v32->fields.position.fields.z;
  }
  else
  {
    if ( value == nullptr )
      goto LABEL_113;
    p_position = (float *)&value[3];
    p_z = (float *)&value[3].klass + 1;
  }
  b.fields.x = *p_position;
  b.fields.z = *p_z;
  if ( Cordon.Domain.Point$$Distance(a, b, nullptr) < 30.0 )
  {
LABEL_40:
    v39 = &StringLiteral_7573;
    v40 = &StringLiteral_11475;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v39, (System_String_o *)*v40, nullptr);
  }
  if ( (v33 & 1) != 0 )
  {
    p_monitor = &StringLiteral_12812;
  }
  else
  {
    if ( value == nullptr )
      goto LABEL_113;
    p_monitor = (__int64 *)&value[1].monitor;
  }
  if ( merchantEconomy == nullptr )
    goto LABEL_113;
  v91 = (Il2CppObject *)v32;
  v50 = merchantEconomy->fields.jobs;
  if ( v50 == nullptr )
    goto LABEL_113;
  if ( v50->fields._size > 127
    || (v90 = *p_monitor,
        v51 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(
          v51,
          v9,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass956_0.<OfferMerchantJob>b__1()`,
          0),
        System.Linq.Enumerable$$Count<object>_19972364(
          (System_Collections_Generic_IEnumerable_TSource__o *)v50,
          v51,
          (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<MerchantJob>()) > 3)
    || (v52 = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs,
        v53 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(
          v53,
          v9,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass956_0.<OfferMerchantJob>b__2()`,
          0),
        ((unsigned __int8)(v54 = (Cordon_Domain_Player_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                             v52,
                                                             v53,
                                                             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantJob>()))
       & 1) != 0) )
  {
    v39 = &StringLiteral_8595;
    v40 = &StringLiteral_12199;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v39, (System_String_o *)*v40, nullptr);
  }
  if ( courier )
  {
    v54 = Cordon.Domain.GameWorld$$FindPlayer(this, c->fields.text, v55);
    v56 = v54;
  }
  else
  {
    v56 = *p_p;
  }
  if ( !Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v54, v56, v55)
    || v56 == *p_worker
    || !Cordon.Domain.GameWorld$$Present(this, v56, v57) )
  {
    v39 = &StringLiteral_9331;
    v40 = &StringLiteral_11439;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v39, (System_String_o *)*v40, nullptr);
  }
  v89 = v56;
  if ( courier )
  {
    v59 = Cordon.Domain.GameWorld$$Saleable(this, v9->fields.p, c->fields.item, 1, v58);
    v9->fields.s = v59;
    sub_CB6AC8(&v9->fields.s, v59);
    if ( v9->fields.s == nullptr
      || (v60 = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs,
          v61 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo),
          System.Func<object, bool>$$.ctor(
            v61,
            v9,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass956_0.<OfferMerchantJob>b__3()`,
            0),
          ((Territories = System.Linq.Enumerable$$Any<object>_19928772(
                            v60,
                            v61,
                            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantJob>()))
         & 1) != 0) )
    {
      v39 = &StringLiteral_7183;
      v40 = &StringLiteral_13187;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v39, (System_String_o *)*v40, nullptr);
    }
  }
  else
  {
    v9->fields.s = nullptr;
    sub_CB6AC8(&v9->fields.s, 0);
  }
  if ( *p_p == nullptr )
    goto LABEL_113;
  v62 = merchantEconomy->fields.jobs;
  v63 = Cordon.Domain.MerchantJob_TypeInfo;
  (*p_p)->fields.money -= *p_count;
  v64 = sub_CB6D70(v63);
  Cordon.Domain.MerchantJob$$.ctor((Cordon_Domain_MerchantJob_o *)v64, nullptr);
  Territories = (__int64)Cordon.Domain.GameWorld$$NextId(this, v65);
  if ( v64 == 0 )
    goto LABEL_113;
  *(_QWORD *)(v64 + 16) = Territories;
  sub_CB6AC8(v64 + 16, Territories);
  if ( *p_p == nullptr )
    goto LABEL_113;
  id = (*p_p)->fields.id;
  *(_QWORD *)(v64 + 24) = id;
  sub_CB6AC8(v64 + 24, id);
  if ( *p_worker == nullptr )
    goto LABEL_113;
  v67 = (*p_worker)->fields.id;
  *(_QWORD *)(v64 + 32) = v67;
  sub_CB6AC8(v64 + 32, v67);
  if ( v89 == nullptr )
    goto LABEL_113;
  v68 = v89->fields.id;
  *(_QWORD *)(v64 + 40) = v68;
  sub_CB6AC8(v64 + 40, v68);
  v69 = &StringLiteral_7387;
  if ( !courier )
    v69 = &StringLiteral_8060;
  v70 = *v69;
  *(_QWORD *)(v64 + 48) = *v69;
  sub_CB6AC8(v64 + 48, v70);
  s = v9->fields.s;
  if ( s != nullptr )
    s = (Cordon_Domain_Stack_o *)s->fields.instanceId;
  if ( s != nullptr )
    v72 = (__int64)s;
  else
    v72 = StringLiteral_1;
  *(_QWORD *)(v64 + 64) = v72;
  sub_CB6AC8(v64 + 64, v72);
  itemId = v9->fields.s;
  if ( itemId != nullptr )
    itemId = (Cordon_Domain_Stack_o *)itemId->fields.itemId;
  if ( itemId != nullptr )
    v74 = (__int64)itemId;
  else
    v74 = StringLiteral_1;
  *(_QWORD *)(v64 + 72) = v74;
  sub_CB6AC8(v64 + 72, v74);
  v75 = v9->fields.s;
  if ( v75 != nullptr )
    LODWORD(v75) = v75->fields.count;
  *(_DWORD *)(v64 + 88) = *p_count;
  *(_DWORD *)(v64 + 92) = (_DWORD)v75;
  if ( (v33 & 1) != 0 )
  {
    if ( v91 == nullptr )
      goto LABEL_113;
    v76 = v91;
  }
  else
  {
    v76 = value;
    if ( value == nullptr )
      goto LABEL_113;
  }
  klass = v76[1].klass;
  *(_QWORD *)(v64 + 80) = klass;
  sub_CB6AC8(v64 + 80, klass);
  *(_BYTE *)(v64 + 136) = v33;
  if ( v33 != 0 )
  {
    if ( v91 == nullptr )
      goto LABEL_113;
    *(_QWORD *)(v64 + 128) = v91[1].monitor;
    v78 = v91[2].klass;
  }
  else
  {
    v78 = nullptr;
    *(_QWORD *)(v64 + 128) = 0;
  }
  v79 = this->fields.State;
  *(_QWORD *)(v64 + 144) = v78;
  if ( v79 == nullptr
    || (*(double *)(v64 + 96) = v79->fields.time + 180.0, v62 == nullptr)
    || (sub_BBEE88(v62, v64, Method$System.Collections.Generic.List<MerchantJob>.Add()),
        v80 = *p_worker,
        (Territories = sub_CB6BC4(`string[]_TypeInfo`, 11)) == 0)
    || (v81 = (System_String_array *)Territories,
        Territories = sub_BBE6BC(Territories, 0, StringLiteral_12388),
        *p_p == nullptr) )
  {
LABEL_113:
    sub_CB6D80(Territories);
  }
  sub_BBE6BC(v81, 1, (*p_p)->fields.name);
  sub_BBE6BC(v81, 2, StringLiteral_1572);
  v82 = &StringLiteral_15748;
  if ( !courier )
    v82 = &StringLiteral_15792;
  sub_BBE6BC(v81, 3, *v82);
  sub_BBE6BC(v81, 4, StringLiteral_288);
  sub_BBE6BC(v81, 5, v90);
  sub_BBE6BC(v81, 6, StringLiteral_288);
  v83 = System.Int32$$ToString((int32_t)p_count, nullptr);
  sub_BBE6BC(v81, 7, v83);
  sub_BBE6BC(v81, 8, StringLiteral_684);
  v85 = Cordon.Domain.GameWorld$$MerchantNavigation(this, *p_worker, v84);
  sub_BBE6BC(v81, 9, v85);
  sub_BBE6BC(v81, 10, StringLiteral_153);
  v87 = System.String$$Concat_26014064(v81, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v88);
  Cordon.Domain.GameWorld$$Log(v80, v87, v86);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12391, nullptr);
}

