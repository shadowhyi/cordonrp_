// Function: OnlineContacts
// Signature: public OnlineContactView[] OnlineContacts(Player viewer) { }
// Resolved:  0x010B433C (via va)
// Source:    RVA 0x10B433C, Offset 0x10B033C, VA 0x10B433C

Cordon_Domain_OnlineContactView_array *Cordon.Domain.GameWorld$$OnlineContacts(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *viewer,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1718_0_o *v5; // x19
  __int64 v6; // x0
  __n128 v7; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v10; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x0
  __n128 v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1718_1; // x21
  Cordon_Domain_GameWorld___c_o *v17; // x22
  System_Func_Player__string__o **p__9__1718_1; // x0
  System_StringComparer_c *v19; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v20; // x0
  __n128 v21; // q0
  Cordon_Domain_GameWorld___c_c *v22; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v23; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v24; // x9
  System_Func_TSource__TKey__o *_9__1718_2; // x21
  Cordon_Domain_GameWorld___c_o *v26; // x22
  System_Func_Player__string__o **p__9__1718_2; // x0
  System_StringComparer_c *v28; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x20
  System_Func_TSource__TResult__o *v30; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x0
  _QWORD *v33; // x19
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (byte_2077417 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<OnlineContactView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Player, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, OnlineContactView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<OnlineContactView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, OnlineContactView>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<OnlineContacts>b__1718_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<OnlineContacts>b__1718_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1718_0.<OnlineContacts>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1718_0.<OnlineContacts>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1718_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077417 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1718_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1718_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1718_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_40;
  v5->fields.viewer = viewer;
  sub_CB6AC8(&v5->fields, viewer);
  v5->fields.__4__this = this;
  v7 = sub_CB6AC8(&v5->fields.__4__this, this);
  if ( v5->fields.viewer != nullptr )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v10,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1718_0.<OnlineContacts>b__0()`,
        0);
      v11 = System.Linq.Enumerable$$Where<object>(
              players,
              v10,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
      v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v14 = v11;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v12 = j_il2cpp_runtime_class_init(*(long double *)&v12);
        v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v13->static_fields;
      _9__1718_1 = (System_Func_TSource__TKey__o *)static_fields->__9__1718_1;
      if ( _9__1718_1 == nullptr )
      {
        if ( *(&v13->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v12);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v17 = static_fields->__9;
        _9__1718_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1718_1,
          v17,
          `Method$Cordon.Domain.GameWorld.<>c.<OnlineContacts>b__1718_1()`,
          0);
        p__9__1718_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1718_1;
        *p__9__1718_1 = (System_Func_Player__string__o *)_9__1718_1;
        v12 = sub_CB6AC8(p__9__1718_1, _9__1718_1);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v12 = j_il2cpp_runtime_class_init(*(long double *)&v12);
      if ( byte_2076792 == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_2076792 = 1;
      }
      v19 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v12);
        v19 = System.StringComparer_TypeInfo;
      }
      v20 = System.Linq.Enumerable$$OrderBy<object, object>_20000464(
              v14,
              _9__1718_1,
              (System_Collections_Generic_IComparer_TKey__o *)v19->static_fields->s_ordinalIgnoreCase,
              (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<Player, string>());
      v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v23 = v20;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v21 = j_il2cpp_runtime_class_init(*(long double *)&v21);
        v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v24 = v22->static_fields;
      _9__1718_2 = (System_Func_TSource__TKey__o *)v24->__9__1718_2;
      if ( _9__1718_2 == nullptr )
      {
        if ( *(&v22->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v21);
          v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v26 = v24->__9;
        _9__1718_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1718_2,
          v26,
          `Method$Cordon.Domain.GameWorld.<>c.<OnlineContacts>b__1718_2()`,
          0);
        p__9__1718_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1718_2;
        *p__9__1718_2 = (System_Func_Player__string__o *)_9__1718_2;
        v21 = sub_CB6AC8(p__9__1718_2, _9__1718_2);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v21 = j_il2cpp_runtime_class_init(*(long double *)&v21);
      if ( byte_207662D == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_207662D = 1;
      }
      v28 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v21);
        v28 = System.StringComparer_TypeInfo;
      }
      v29 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                   v23,
                                                                   _9__1718_2,
                                                                   (System_Collections_Generic_IComparer_TKey__o *)v28->static_fields->s_ordinal,
                                                                   (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
      v30 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, OnlineContactView>_TypeInfo);
      System.Func<object, object>$$.ctor(
        v30,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1718_0.<OnlineContacts>b__3()`,
        0);
      v31 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   v29,
                                                                   v30,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, OnlineContactView>());
      return (Cordon_Domain_OnlineContactView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                        v31,
                                                        (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<OnlineContactView>());
    }
LABEL_40:
    sub_CB6D80(v6);
  }
  v33 = Method$System.Array.Empty<OnlineContactView>();
  v34 = *((_QWORD *)Method$System.Array.Empty<OnlineContactView>() + 7);
  if ( v34 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<OnlineContactView>());
    v34 = v33[7];
  }
  v35 = *(_QWORD *)(v34 + 16);
  if ( (*(_WORD *)(v35 + 309) & 1) == 0 )
    v35 = sub_CEE008(*(long double *)&v7);
  if ( *(_DWORD *)(v35 + 228) == 0 )
    v7 = j_il2cpp_runtime_class_init(*(long double *)&v7);
  v36 = *(_QWORD *)(v33[7] + 16LL);
  if ( (*(_WORD *)(v36 + 309) & 1) == 0 )
    v36 = sub_CEE008(*(long double *)&v7);
  return **(Cordon_Domain_OnlineContactView_array ***)(v36 + 184);
}

