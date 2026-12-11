// Function: Recruit
// Signature: private Result Recruit(Player actor, string faction, string candidate, bool invite) { }
// Resolved:  0x00FFA860 (via va)
// Source:    RVA 0xFFA860, Offset 0xFF6860, VA 0xFFA860

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Recruit(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *actor,
        System_String_o *faction,
        System_String_o *candidate,
        bool invite,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1277_0_o *v11; // x19
  Cordon_Domain_Result_o *result; // x0
  System_String_o **p_faction; // x23
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x2
  Cordon_Domain_Player_o *Player; // x1
  const MethodInfo *v17; // x2
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v19; // x4
  System_String_o *v20; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *recruitment; // x24
  System_Func_TSource__bool__o *v23; // x25
  __int64 *v24; // x8
  __int64 *v25; // x9
  Cordon_Domain_WorldState_o *v26; // x8
  System_Collections_Generic_List_FactionRecruitment__o *v27; // x24
  System_Func_TSource__bool__o *v28; // x25
  Cordon_Domain_WorldState_o *v29; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x24
  System_Func_TSource__bool__o *v31; // x25
  Cordon_Domain_WorldState_o *v32; // x8
  System_Collections_Generic_List_object__o *v33; // x25
  Cordon_Domain_FactionRecruitment_o *v34; // x24
  const MethodInfo *v35; // x1
  __int64 *v36; // x8
  __int64 v37; // x1
  System_String_o *v38; // x1
  Cordon_Domain_Player_o *p; // x8
  System_String_o *id; // x1
  System_String_o *v41; // x1
  System_String_o *v42; // x1
  long double v43; // q0
  System_Func_long__o *merchantClock; // x8
  System_Object_array *items; // x8
  _QWORD *v46; // x9
  __int64 size; // x10
  Il2CppClass **v48; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Player_o *v50; // x20
  const MethodInfo *v51; // x2
  System_String_o *v52; // x21
  long double v53; // q0
  Cordon_Domain_WorldState_o *v54; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *_9__3; // x23
  __int64 v57; // x0
  __int64 v58; // x21
  __int64 v59; // x8
  __int64 v60; // x9
  int *v61; // x10
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x21
  __int64 v65; // x8
  __int64 v66; // x9
  int *v67; // x10
  __int64 v68; // x0
  __int64 v69; // x0
  Cordon_Domain_Player_o *v70; // x21
  const MethodInfo *v71; // x2
  System_String_o *v72; // x22
  long double v73; // q0
  System_String_o **v74; // x8
  _QWORD v75[2]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v76; // [xsp+18h] [xbp-58h] BYREF

  if ( (byte_20772C3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionRecruitment>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<FactionRecruitment>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Cordon.Domain.FactionRecruitment_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionRecruitment, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1277_0.<Recruit>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1277_0.<Recruit>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1277_0.<Recruit>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1277_0.<Recruit>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1277_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14283);
    sub_CB6B1C(&StringLiteral_8341);
    sub_CB6B1C(&StringLiteral_12082);
    sub_CB6B1C(&StringLiteral_14279);
    sub_CB6B1C(&StringLiteral_15204);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12499);
    sub_CB6B1C(&StringLiteral_12071);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_14281);
    sub_CB6B1C(&StringLiteral_6763);
    sub_CB6B1C(&StringLiteral_9140);
    byte_20772C3 = 1;
  }
  v76 = 0;
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass1277_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1277_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1277_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_70;
  v11->fields.faction = faction;
  p_faction = &v11->fields.faction;
  sub_CB6AC8(&v11->fields.faction, faction);
  v11->fields.__4__this = this;
  v11->fields.invite = invite;
  sub_CB6AC8(&v11->fields.__4__this, this);
  Cordon.Domain.GameWorld$$PruneRecruitment(this, v14);
  Player = actor;
  if ( v11->fields.invite )
  {
    if ( !Cordon.Domain.GameWorld$$FactionManagement(this, actor, v15) )
    {
      v24 = &StringLiteral_6868;
      v25 = &StringLiteral_14279;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
    }
    Player = actor;
    if ( v11->fields.invite )
      Player = Cordon.Domain.GameWorld$$FindPlayer(this, candidate, v17);
  }
  v11->fields.p = Player;
  p_p = &v11->fields.p;
  sub_CB6AC8(&v11->fields, Player);
  if ( v11->fields.invite )
  {
    if ( actor == nullptr )
      goto LABEL_70;
    v20 = actor->fields.faction;
    *p_faction = v20;
    sub_CB6AC8(&v11->fields.faction, v20);
  }
  result = Cordon.Domain.GameWorld$$RecruitmentEligibility(this, *p_p, *p_faction, false, v19);
  if ( result == nullptr )
    goto LABEL_70;
  if ( !result->fields.ok )
    return result;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_70;
  recruitment = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.recruitment;
  v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionRecruitment, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v23,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1277_0.<Recruit>b__0()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       recruitment,
                                       v23,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionRecruitment>());
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    v24 = &StringLiteral_9140;
    v25 = &StringLiteral_15204;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  v26 = this->fields.State;
  if ( v26 == nullptr )
    goto LABEL_70;
  v27 = v26->fields.recruitment;
  if ( v27 == nullptr )
    goto LABEL_70;
  if ( v27->fields._size > 255 )
    goto LABEL_36;
  v28 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionRecruitment, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v28,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1277_0.<Recruit>b__1()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Count<object>_19972364(
                                       (System_Collections_Generic_IEnumerable_TSource__o *)v27,
                                       v28,
                                       (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<FactionRecruitment>());
  if ( (int)result > 4 )
    goto LABEL_36;
  v29 = this->fields.State;
  if ( v29 == nullptr )
    goto LABEL_70;
  v30 = (System_Collections_Generic_IEnumerable_TSource__o *)v29->fields.recruitment;
  v31 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionRecruitment, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v31,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1277_0.<Recruit>b__2()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Count<object>_19972364(
                                       v30,
                                       v31,
                                       (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<FactionRecruitment>());
  if ( (int)result >= 32 )
  {
LABEL_36:
    v24 = &StringLiteral_8595;
    v25 = &StringLiteral_12499;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
  }
  v32 = this->fields.State;
  if ( v32 == nullptr )
    goto LABEL_70;
  v33 = (System_Collections_Generic_List_object__o *)v32->fields.recruitment;
  v34 = (Cordon_Domain_FactionRecruitment_o *)sub_CB6D70(Cordon.Domain.FactionRecruitment_TypeInfo);
  Cordon.Domain.FactionRecruitment$$.ctor(v34, nullptr);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$NextId(this, v35);
  if ( v34 == nullptr )
    goto LABEL_70;
  v34->fields.id = (System_String_o *)result;
  sub_CB6AC8(&v34->fields, result);
  v36 = v11->fields.invite ? &StringLiteral_8341 : &StringLiteral_6763;
  v37 = *v36;
  v34->fields.kind = (System_String_o *)*v36;
  sub_CB6AC8(&v34->fields.kind, v37);
  v38 = v11->fields.faction;
  v34->fields.faction = v38;
  sub_CB6AC8(&v34->fields.faction, v38);
  p = v11->fields.p;
  if ( p == nullptr )
    goto LABEL_70;
  id = p->fields.id;
  v34->fields.player = id;
  sub_CB6AC8(&v34->fields.player, id);
  if ( *p_p == nullptr )
    goto LABEL_70;
  v41 = (*p_p)->fields.faction;
  v34->fields.fromFaction = v41;
  sub_CB6AC8(&v34->fields.fromFaction, v41);
  if ( actor == nullptr )
    goto LABEL_70;
  v42 = actor->fields.id;
  v34->fields.issuer = v42;
  *(__n128 *)&v43 = sub_CB6AC8(&v34->fields.issuer, v42);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr
    || (result = (Cordon_Domain_Result_o *)((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
                                             merchantClock->fields.method_code,
                                             merchantClock->fields.method,
                                             v43),
        v34->fields.expiresUtc = (int64_t)&result[12600],
        v33 == nullptr)
    || (items = v33->fields._items,
        v46 = Method$System.Collections.Generic.List<FactionRecruitment>.Add(),
        ++v33->fields._version,
        items == nullptr) )
  {
LABEL_70:
    sub_CB6D80(result);
  }
  size = v33->fields._size;
  if ( (unsigned int)size >= LODWORD(items->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      v33,
      (Il2CppObject *)v34,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v46[4] + 192LL) + 112LL));
  }
  else
  {
    v48 = &items->obj.klass + size;
    v33->fields._size = size + 1;
    v48[4] = (Il2CppClass *)v34;
    sub_CB6AC8(v48 + 4, v34);
  }
  if ( !v11->fields.invite )
  {
    v54 = this->fields.State;
    if ( v54 != nullptr )
    {
      players = (System_Collections_Generic_IEnumerable_TSource__o *)v54->fields.players;
      _9__3 = (System_Func_TSource__bool__o *)v11->fields.__9__3;
      if ( _9__3 == nullptr )
      {
        _9__3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__3,
          v11,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1277_0.<Recruit>b__3()`,
          0);
        v11->fields.__9__3 = (System_Func_Player__bool__o *)_9__3;
        sub_CB6AC8(&v11->fields.__9__3, _9__3);
      }
      result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Where<object>(
                                           players,
                                           _9__3,
                                           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
      if ( result != nullptr )
      {
        v57 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, result);
        v76 = v57;
        v75[0] = 0;
        v75[1] = &v76;
        while ( 1 )
        {
          v58 = v76;
          if ( v76 == 0 )
            sub_CB6D80(v57);
          v59 = *(_QWORD *)v76;
          v60 = *(unsigned __int16 *)(*(_QWORD *)v76 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v76 + 302LL) != 0 )
          {
            v61 = (int *)(*(_QWORD *)(v59 + 176) + 8LL);
            while ( *((System_Collections_IEnumerator_c **)v61 - 1) != System.Collections.IEnumerator_TypeInfo )
            {
              --v60;
              v61 += 4;
              if ( v60 == 0 )
                goto LABEL_56;
            }
            v62 = v59 + 16LL * *v61 + 312;
          }
          else
          {
LABEL_56:
            v62 = sub_CEE33C(v76, System.Collections.IEnumerator_TypeInfo, 0);
          }
          v63 = (*(__int64 (__fastcall **)(__int64, _QWORD))v62)(v58, *(_QWORD *)(v62 + 8));
          if ( (v63 & 1) == 0 )
            break;
          v64 = v76;
          if ( v76 == 0 )
            sub_CB6D80(v63);
          v65 = *(_QWORD *)v76;
          v66 = *(unsigned __int16 *)(*(_QWORD *)v76 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v76 + 302LL) != 0 )
          {
            v67 = (int *)(*(_QWORD *)(v65 + 176) + 8LL);
            while ( *((System_Collections_Generic_IEnumerator_Player__c **)v67 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
            {
              --v66;
              v67 += 4;
              if ( v66 == 0 )
                goto LABEL_64;
            }
            v68 = v65 + 16LL * *v67 + 312;
          }
          else
          {
LABEL_64:
            v68 = sub_CEE33C(v76, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
          }
          v69 = (*(__int64 (__fastcall **)(__int64, _QWORD))v68)(v64, *(_QWORD *)(v68 + 8));
          if ( *p_p == nullptr )
            sub_CB6D80(v69);
          v70 = (Cordon_Domain_Player_o *)v69;
          v72 = System.String$$Concat((System_String_o *)StringLiteral_12071, (*p_p)->fields.name, nullptr);
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v73);
          Cordon.Domain.GameWorld$$Log(v70, v72, v71);
        }
        sub_BBE624(v75);
        goto LABEL_75;
      }
    }
    goto LABEL_70;
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_70;
  result = (Cordon_Domain_Result_o *)Catalog->fields.Factions;
  if ( result == nullptr )
    goto LABEL_70;
  v50 = *p_p;
  result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                       (System_Collections_Generic_Dictionary_object__object__o *)result,
                                       (Il2CppObject *)*p_faction,
                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
  if ( result == nullptr )
    goto LABEL_70;
  v52 = System.String$$Concat((System_String_o *)StringLiteral_14281, result->fields.hitId, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v53);
  Cordon.Domain.GameWorld$$Log(v50, v52, v51);
LABEL_75:
  if ( v11->fields.invite )
    v74 = (System_String_o **)&StringLiteral_14283;
  else
    v74 = (System_String_o **)&StringLiteral_12082;
  return Cordon.Domain.Result$$Good(*v74, nullptr);
}

