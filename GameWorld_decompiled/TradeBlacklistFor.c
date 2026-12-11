// Function: TradeBlacklistFor
// Signature: private TradeBlacklistEntry[] TradeBlacklistFor(Player p) { }
// Resolved:  0x0107E5E0 (via va)
// Source:    RVA 0x107E5E0, Offset 0x107A5E0, VA 0x107E5E0

Cordon_Domain_TradeBlacklistEntry_array *Cordon.Domain.GameWorld$$TradeBlacklistFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1056_0_o *v5; // x19
  _BOOL8 CanManageTradeBlacklist; // x0
  const MethodInfo *v7; // x2
  long double v8; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v11; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x20
  __n128 v13; // q0
  Cordon_Domain_GameWorld___c_c *v14; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1056_1; // x21
  Cordon_Domain_GameWorld___c_o *v17; // x22
  System_Func_Player__string__o **p__9__1056_1; // x0
  System_StringComparer_c *v19; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x20
  System_Func_TSource__TResult__o *v21; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x0
  _QWORD *v24; // x19
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (byte_2077217 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<TradeBlacklistEntry>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Player, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, TradeBlacklistEntry>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TradeBlacklistEntry>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, TradeBlacklistEntry>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TradeBlacklistFor>b__1056_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1056_0.<TradeBlacklistFor>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1056_0.<TradeBlacklistFor>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1056_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077217 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1056_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1056_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1056_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_28;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  sub_CB6AC8(&v5->fields.p, p);
  CanManageTradeBlacklist = Cordon.Domain.GameWorld$$CanManageTradeBlacklist(this, v5->fields.p, v7);
  if ( CanManageTradeBlacklist )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v11,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1056_0.<TradeBlacklistFor>b__0()`,
        0);
      v12 = System.Linq.Enumerable$$Where<object>(
              players,
              v11,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
      v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v13 = j_il2cpp_runtime_class_init(*(long double *)&v13);
        v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v14->static_fields;
      _9__1056_1 = (System_Func_TSource__TKey__o *)static_fields->__9__1056_1;
      if ( _9__1056_1 == nullptr )
      {
        if ( *(&v14->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v13);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v17 = static_fields->__9;
        _9__1056_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1056_1,
          v17,
          `Method$Cordon.Domain.GameWorld.<>c.<TradeBlacklistFor>b__1056_1()`,
          0);
        p__9__1056_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1056_1;
        *p__9__1056_1 = (System_Func_Player__string__o *)_9__1056_1;
        v13 = sub_CB6AC8(p__9__1056_1, _9__1056_1);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v13 = j_il2cpp_runtime_class_init(*(long double *)&v13);
      if ( byte_2076792 == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_2076792 = 1;
      }
      v19 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v13);
        v19 = System.StringComparer_TypeInfo;
      }
      v20 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                                   v12,
                                                                   _9__1056_1,
                                                                   (System_Collections_Generic_IComparer_TKey__o *)v19->static_fields->s_ordinalIgnoreCase,
                                                                   (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<Player, string>());
      v21 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, TradeBlacklistEntry>_TypeInfo);
      System.Func<object, object>$$.ctor(
        v21,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1056_0.<TradeBlacklistFor>b__2()`,
        0);
      v22 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   v20,
                                                                   v21,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, TradeBlacklistEntry>());
      return (Cordon_Domain_TradeBlacklistEntry_array *)System.Linq.Enumerable$$ToArray<object>(
                                                          v22,
                                                          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TradeBlacklistEntry>());
    }
LABEL_28:
    sub_CB6D80(CanManageTradeBlacklist);
  }
  v24 = Method$System.Array.Empty<TradeBlacklistEntry>();
  v25 = *((_QWORD *)Method$System.Array.Empty<TradeBlacklistEntry>() + 7);
  if ( v25 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<TradeBlacklistEntry>());
    v25 = v24[7];
  }
  v26 = *(_QWORD *)(v25 + 16);
  if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
    v26 = sub_CEE008(v8);
  if ( *(_DWORD *)(v26 + 228) == 0 )
    *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
  v27 = *(_QWORD *)(v24[7] + 16LL);
  if ( (*(_WORD *)(v27 + 309) & 1) == 0 )
    v27 = sub_CEE008(v8);
  return **(Cordon_Domain_TradeBlacklistEntry_array ***)(v27 + 184);
}

