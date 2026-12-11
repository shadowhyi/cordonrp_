// Function: NoviceRoster
// Signature: private FactionRosterView NoviceRoster(Player p, FactionRosterView v) { }
// Resolved:  0x0109B674 (via va)
// Source:    RVA 0x109B674, Offset 0x1097674, VA 0x109B674

Cordon_Domain_FactionRosterView_o *Cordon.Domain.GameWorld$$NoviceRoster(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionRosterView_o *v,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1378_0_o *v7; // x22
  __int64 v8; // x0
  const MethodInfo *v9; // x2
  Cordon_Domain_NoviceSquad_o *v10; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1378_0_Fields *p_fields; // x23
  System_String_o *id; // x1
  _BOOL8 v13; // x0
  Cordon_Domain_NoviceSquad_o *g; // x1
  const MethodInfo *v15; // x2
  System_String_o *v16; // x0
  System_String_o **v17; // x8
  System_String_o *v18; // x1
  System_Collections_Generic_IEnumerable_TSource__o *members; // x23
  System_Func_TSource__TResult__o *v20; // x24
  System_Collections_Generic_IEnumerable_TResult__o *v21; // x0
  long double v22; // q0
  Cordon_Domain_GameWorld___c_c *v23; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x23
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__1378_0; // x24
  Cordon_Domain_GameWorld___c_o *v27; // x25
  System_Func_Player__bool__o **p__9__1378_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x23
  System_Func_TSource__TResult__o *v30; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x0
  System_Object_array *v32; // x0
  Cordon_Domain_NoviceSquad_o *v33; // x8
  Cordon_Domain_FactionBase_o *camp; // x22
  int64_t nextPlacementUtc; // x24
  System_Func_long__o *merchantClock; // x8
  __int64 v37; // x22
  long double v38; // q0
  const MethodInfo *v39; // x2
  System_String_o *v40; // x0

  if ( (byte_2077312 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, FactionRosterMember>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<string, Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionRosterMember>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, Player>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, FactionRosterMember>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.FindPlayer());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<NoviceRoster>b__1378_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1378_0.<NoviceRoster>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1378_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15142);
    sub_CB6B1C(&StringLiteral_15518);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077312 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1378_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1378_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1378_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.__4__this = this;
    sub_CB6AC8(&v7->fields.__4__this, this);
    v10 = Cordon.Domain.GameWorld$$NoviceGroup(this, p, v9);
    v7->fields.g = v10;
    p_fields = &v7->fields;
    sub_CB6AC8(&v7->fields, v10);
    if ( v7->fields.g == nullptr )
      return v;
    if ( v != nullptr )
    {
      id = v7->fields.g->fields.id;
      v->fields.noviceGroupId = id;
      sub_CB6AC8(&v->fields, id);
      if ( p_fields->g != nullptr && p != nullptr )
      {
        v13 = System.String$$op_Equality(p_fields->g->fields.senior, p->fields.id, nullptr);
        g = p_fields->g;
        v->fields.noviceSenior = v13;
        v16 = Cordon.Domain.GameWorld$$NoviceGroupName((Cordon_Domain_GameWorld_o *)v13, g, v15);
        v->fields.rankName = v16;
        sub_CB6AC8(&v->fields.rankName, v16);
        v17 = (System_String_o **)(v->fields.noviceSenior ? &StringLiteral_15142 : &StringLiteral_15518);
        v18 = *v17;
        v->fields.postName = *v17;
        sub_CB6AC8(&v->fields.postName, v18);
        if ( p_fields->g != nullptr )
        {
          members = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->g->fields.members;
          v20 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<string, Player>_TypeInfo);
          System.Func<object, object>$$.ctor(v20, this, Method$Cordon.Domain.GameWorld.FindPlayer(), 0);
          v21 = System.Linq.Enumerable$$Select<object, object>(
                  members,
                  v20,
                  (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<string, Player>());
          v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          v24 = (System_Collections_Generic_IEnumerable_TSource__o *)v21;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v22 = j_il2cpp_runtime_class_init(v22);
            v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v23->static_fields;
          _9__1378_0 = (System_Func_TSource__bool__o *)static_fields->__9__1378_0;
          if ( _9__1378_0 == nullptr )
          {
            if ( *(&v23->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v22);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v27 = static_fields->__9;
            _9__1378_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__1378_0,
              v27,
              `Method$Cordon.Domain.GameWorld.<>c.<NoviceRoster>b__1378_0()`,
              0);
            p__9__1378_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1378_0;
            *p__9__1378_0 = (System_Func_Player__bool__o *)_9__1378_0;
            sub_CB6AC8(p__9__1378_0, _9__1378_0);
          }
          v29 = System.Linq.Enumerable$$Where<object>(
                  v24,
                  _9__1378_0,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
          v30 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, FactionRosterMember>_TypeInfo);
          System.Func<object, object>$$.ctor(
            v30,
            v7,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1378_0.<NoviceRoster>b__1()`,
            0);
          v31 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                       v29,
                                                                       v30,
                                                                       (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, FactionRosterMember>());
          v32 = System.Linq.Enumerable$$ToArray<object>(
                  v31,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionRosterMember>());
          v->fields.members = (Cordon_Domain_FactionRosterMember_array *)v32;
          sub_CB6AC8(&v->fields.members, v32);
          v33 = v7->fields.g;
          if ( v33 != nullptr )
          {
            camp = v33->fields.camp;
            v->fields.hasBase = camp != nullptr;
            if ( camp != nullptr )
            {
              v->fields.inBase = Cordon.Domain.Point$$Distance(camp->fields.position, p->fields.position, nullptr) <= 15.0;
              v->fields.basePosition = camp->fields.position;
              nextPlacementUtc = camp->fields.nextPlacementUtc;
            }
            else
            {
              nextPlacementUtc = 0;
              v->fields.inBase = false;
              v->fields.basePosition = 0;
            }
            merchantClock = this->fields.merchantClock;
            v->fields.baseNextPlacementUtc = nextPlacementUtc;
            if ( merchantClock != nullptr )
            {
              v37 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                      merchantClock->fields.method_code,
                      merchantClock->fields.method);
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v38);
              v->fields.baseCooldownRemaining = System.Math$$Max_27420724(0, nextPlacementUtc - v37, nullptr);
              v40 = Cordon.Domain.GameWorld$$NoviceCampError(this, p, v39);
              v->fields.basePlacementError = v40;
              sub_CB6AC8(&v->fields.basePlacementError, v40);
              v->fields.canPlaceBase = System.String$$op_Equality(
                                         v->fields.basePlacementError,
                                         (System_String_o *)StringLiteral_1,
                                         nullptr);
              return v;
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v8);
}

