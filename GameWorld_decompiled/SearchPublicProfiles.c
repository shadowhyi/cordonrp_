// Function: SearchPublicProfiles
// Signature: public PublicProfileList SearchPublicProfiles(string query, Func<Player, bool> online) { }
// Resolved:  0x010C2960 (via va)
// Source:    RVA 0x10C2960, Offset 0x10BE960, VA 0x10C2960

Cordon_Domain_PublicProfileList_o *Cordon.Domain.GameWorld$$SearchPublicProfiles(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *query,
        System_Func_Player__bool__o *online,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1720_0_o *v7; // x19
  System_String_o *v8; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1720_0_Fields *p_fields; // x23
  System_String_o *v10; // x0
  int stringLength; // w22
  Cordon_Domain_PublicProfileList_o *v12; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v15; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x21
  System_Func_TSource__TKey__o *v17; // x22
  System_Linq_IOrderedEnumerable_TSource__o *v18; // x21
  __n128 v19; // q0
  Cordon_Domain_GameWorld___c_c *v20; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1720_2; // x22
  Cordon_Domain_GameWorld___c_o *v23; // x23
  System_Func_Player__string__o **p__9__1720_2; // x0
  System_StringComparer_c *v25; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v26; // x0
  __n128 v27; // q0
  Cordon_Domain_GameWorld___c_c *v28; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v29; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v30; // x9
  System_Func_TSource__TKey__o *_9__1720_3; // x22
  Cordon_Domain_GameWorld___c_o *v32; // x23
  System_Func_Player__string__o **p__9__1720_3; // x0
  System_StringComparer_c *v34; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x21
  System_Func_TSource__TResult__o *v37; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v38; // x0

  if ( (byte_2077419 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Player, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, PublicProfileSummary>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<PublicProfileSummary>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, int>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, PublicProfileSummary>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PublicProfileList_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SearchPublicProfiles>b__1720_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SearchPublicProfiles>b__1720_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1720_0.<SearchPublicProfiles>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1720_0.<SearchPublicProfiles>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1720_0.<SearchPublicProfiles>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1720_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077419 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1720_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1720_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1720_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_38;
  v7->fields.query = query;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, query);
  v7->fields.online = online;
  sub_CB6AC8(&v7->fields.online, online);
  v8 = v7->fields.query != nullptr ? p_fields->query : (System_String_o *)StringLiteral_1;
  if ( v8 == nullptr )
    goto LABEL_38;
  v10 = System.String$$Trim(v8, nullptr);
  p_fields->query = v10;
  sub_CB6AC8(&v7->fields, v10);
  if ( p_fields->query == nullptr )
    goto LABEL_38;
  stringLength = p_fields->query->fields._stringLength;
  v12 = (Cordon_Domain_PublicProfileList_o *)sub_CB6D70(Cordon.Domain.PublicProfileList_TypeInfo);
  Cordon.Domain.PublicProfileList$$.ctor(v12, nullptr);
  if ( stringLength <= 40 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v15 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v15,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1720_0.<SearchPublicProfiles>b__0()`,
        0);
      v16 = System.Linq.Enumerable$$Where<object>(
              players,
              v15,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
      v17 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, int>_TypeInfo);
      System.Func<object, int>$$.ctor(
        v17,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1720_0.<SearchPublicProfiles>b__1()`,
        0);
      v18 = System.Linq.Enumerable$$OrderBy<object, int>(
              v16,
              v17,
              (const MethodInfo_1312A54 *)Method$System.Linq.Enumerable.OrderBy<Player, int>());
      v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v19 = j_il2cpp_runtime_class_init(*(long double *)&v19);
        v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v20->static_fields;
      _9__1720_2 = (System_Func_TSource__TKey__o *)static_fields->__9__1720_2;
      if ( _9__1720_2 == nullptr )
      {
        if ( *(&v20->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v19);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v23 = static_fields->__9;
        _9__1720_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1720_2,
          v23,
          `Method$Cordon.Domain.GameWorld.<>c.<SearchPublicProfiles>b__1720_2()`,
          0);
        p__9__1720_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1720_2;
        *p__9__1720_2 = (System_Func_Player__string__o *)_9__1720_2;
        v19 = sub_CB6AC8(p__9__1720_2, _9__1720_2);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v19 = j_il2cpp_runtime_class_init(*(long double *)&v19);
      if ( byte_2076792 == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_2076792 = 1;
      }
      v25 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v19);
        v25 = System.StringComparer_TypeInfo;
      }
      v26 = System.Linq.Enumerable$$ThenBy<object, object>_20053544(
              v18,
              _9__1720_2,
              (System_Collections_Generic_IComparer_TKey__o *)v25->static_fields->s_ordinalIgnoreCase,
              (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
      v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v29 = v26;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v27 = j_il2cpp_runtime_class_init(*(long double *)&v27);
        v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v30 = v28->static_fields;
      _9__1720_3 = (System_Func_TSource__TKey__o *)v30->__9__1720_3;
      if ( _9__1720_3 == nullptr )
      {
        if ( *(&v28->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v27);
          v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v32 = v30->__9;
        _9__1720_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1720_3,
          v32,
          `Method$Cordon.Domain.GameWorld.<>c.<SearchPublicProfiles>b__1720_3()`,
          0);
        p__9__1720_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1720_3;
        *p__9__1720_3 = (System_Func_Player__string__o *)_9__1720_3;
        v27 = sub_CB6AC8(p__9__1720_3, _9__1720_3);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v27 = j_il2cpp_runtime_class_init(*(long double *)&v27);
      if ( byte_207662D == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_207662D = 1;
      }
      v34 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v27);
        v34 = System.StringComparer_TypeInfo;
      }
      v35 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                   v29,
                                                                   _9__1720_3,
                                                                   (System_Collections_Generic_IComparer_TKey__o *)v34->static_fields->s_ordinal,
                                                                   (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
      v36 = System.Linq.Enumerable$$Take<object>(
              v35,
              30,
              (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Player>());
      v37 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, PublicProfileSummary>_TypeInfo);
      System.Func<object, object>$$.ctor(
        v37,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1720_0.<SearchPublicProfiles>b__4()`,
        0);
      v38 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   v36,
                                                                   v37,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, PublicProfileSummary>());
      v8 = (System_String_o *)System.Linq.Enumerable$$ToArray<object>(
                                v38,
                                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<PublicProfileSummary>());
      if ( v12 != nullptr )
      {
        v12->fields.rows = (Cordon_Domain_PublicProfileSummary_array *)v8;
        sub_CB6AC8(&v12->fields, v8);
        return v12;
      }
    }
LABEL_38:
    sub_CB6D80(v8);
  }
  return v12;
}

