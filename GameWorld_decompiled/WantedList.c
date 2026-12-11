// Function: WantedList
// Signature: public WantedDirectory WantedList(string query, int offset) { }
// Resolved:  0x010A670C (via va)
// Source:    RVA 0x10A670C, Offset 0x10A270C, VA 0x10A670C

Cordon_Domain_WantedDirectory_o *Cordon.Domain.GameWorld$$WantedList(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *query,
        int32_t offset,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1437_0_o *v7; // x20
  System_String_o *v8; // x0
  System_String_o **p_query; // x23
  long double v10; // q0
  System_Func_long__o *merchantClock; // x8
  __int64 v12; // x0
  System_String_o *v13; // x9
  __int64 v14; // x10
  System_String_o *v15; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v18; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x21
  long double v20; // q0
  Cordon_Domain_GameWorld___c_c *v21; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1437_1; // x22
  Cordon_Domain_GameWorld___c_o *v24; // x23
  System_Func_Player__int__o **p__9__1437_1; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v26; // x0
  long double v27; // q0
  Cordon_Domain_GameWorld___c_c *v28; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v29; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v30; // x9
  System_Func_TSource__TKey__o *_9__1437_2; // x22
  Cordon_Domain_GameWorld___c_o *v32; // x23
  System_Func_Player__long__o **p__9__1437_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v34; // x0
  __n128 v35; // q0
  Cordon_Domain_GameWorld___c_c *v36; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v37; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v38; // x9
  System_Func_TSource__TKey__o *_9__1437_3; // x22
  Cordon_Domain_GameWorld___c_o *v40; // x23
  System_Func_Player__string__o **p__9__1437_3; // x0
  System_StringComparer_c *v42; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v43; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v44; // x22
  Cordon_Domain_WantedDirectory_o *v45; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v46; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x0
  long double v48; // q0
  Cordon_Domain_GameWorld___c_c *v49; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v51; // x9
  System_Func_TSource__TResult__o *_9__1437_4; // x20
  Cordon_Domain_GameWorld___c_o *v53; // x22
  System_Func_Player__WantedRow__o **p__9__1437_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v55; // x0
  System_Object_array *v56; // x0

  if ( (byte_207733C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<Player, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, WantedRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Skip<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenByDescending<Player, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<WantedRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, int>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, long>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, WantedRow>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WantedList>b__1437_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WantedList>b__1437_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WantedList>b__1437_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WantedList>b__1437_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1437_0.<WantedList>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1437_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WantedDirectory_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_207733C = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1437_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1437_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1437_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_49;
  v7->fields.query = query;
  p_query = &v7->fields.query;
  *(__n128 *)&v10 = sub_CB6AC8(&v7->fields.query, query);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_49;
  v12 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v10);
  v13 = v7->fields.query;
  v14 = StringLiteral_1;
  v7->fields.now = v12;
  v8 = v13 != nullptr ? v13 : (System_String_o *)v14;
  if ( v8 == nullptr )
    goto LABEL_49;
  v15 = System.String$$Trim(v8, nullptr);
  *p_query = v15;
  sub_CB6AC8(&v7->fields.query, v15);
  if ( *p_query == nullptr )
    goto LABEL_49;
  if ( (unsigned int)offset > 0x1FF || (*p_query)->fields._stringLength >= 41 )
  {
    v45 = (Cordon_Domain_WantedDirectory_o *)sub_CB6D70(Cordon.Domain.WantedDirectory_TypeInfo);
    Cordon.Domain.WantedDirectory$$.ctor(v45, nullptr);
    if ( v45 != nullptr )
    {
      v45->fields.serverUtc = v7->fields.now;
      return v45;
    }
LABEL_49:
    sub_CB6D80(v8);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_49;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v18,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1437_0.<WantedList>b__0()`,
    0);
  v19 = System.Linq.Enumerable$$Where<object>(
          players,
          v18,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v20 = j_il2cpp_runtime_class_init(v20);
    v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v21->static_fields;
  _9__1437_1 = (System_Func_TSource__TKey__o *)static_fields->__9__1437_1;
  if ( _9__1437_1 == nullptr )
  {
    if ( *(&v21->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v20);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v24 = static_fields->__9;
    _9__1437_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, int>_TypeInfo);
    System.Func<object, int>$$.ctor(_9__1437_1, v24, `Method$Cordon.Domain.GameWorld.<>c.<WantedList>b__1437_1()`, 0);
    p__9__1437_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1437_1;
    *p__9__1437_1 = (System_Func_Player__int__o *)_9__1437_1;
    sub_CB6AC8(p__9__1437_1, _9__1437_1);
  }
  v26 = System.Linq.Enumerable$$OrderByDescending<object, int>(
          v19,
          _9__1437_1,
          (const MethodInfo_13131FC *)Method$System.Linq.Enumerable.OrderByDescending<Player, int>());
  v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v29 = v26;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v27 = j_il2cpp_runtime_class_init(v27);
    v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v30 = v28->static_fields;
  _9__1437_2 = (System_Func_TSource__TKey__o *)v30->__9__1437_2;
  if ( _9__1437_2 == nullptr )
  {
    if ( *(&v28->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v27);
      v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v32 = v30->__9;
    _9__1437_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, long>_TypeInfo);
    System.Func<object, long>$$.ctor(_9__1437_2, v32, `Method$Cordon.Domain.GameWorld.<>c.<WantedList>b__1437_2()`, 0);
    p__9__1437_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1437_2;
    *p__9__1437_2 = (System_Func_Player__long__o *)_9__1437_2;
    sub_CB6AC8(p__9__1437_2, _9__1437_2);
  }
  v34 = System.Linq.Enumerable$$ThenByDescending<object, long>(
          v29,
          _9__1437_2,
          (const MethodInfo_1320170 *)Method$System.Linq.Enumerable.ThenByDescending<Player, long>());
  v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v37 = v34;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v35 = j_il2cpp_runtime_class_init(*(long double *)&v35);
    v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v38 = v36->static_fields;
  _9__1437_3 = (System_Func_TSource__TKey__o *)v38->__9__1437_3;
  if ( _9__1437_3 == nullptr )
  {
    if ( *(&v36->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v35);
      v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v40 = v38->__9;
    _9__1437_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__1437_3, v40, `Method$Cordon.Domain.GameWorld.<>c.<WantedList>b__1437_3()`, 0);
    p__9__1437_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1437_3;
    *p__9__1437_3 = (System_Func_Player__string__o *)_9__1437_3;
    v35 = sub_CB6AC8(p__9__1437_3, _9__1437_3);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v35 = j_il2cpp_runtime_class_init(*(long double *)&v35);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v42 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v35);
    v42 = System.StringComparer_TypeInfo;
  }
  v43 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                               v37,
                                                               _9__1437_3,
                                                               (System_Collections_Generic_IComparer_TKey__o *)v42->static_fields->s_ordinal,
                                                               (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
  v44 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToArray<object>(
                                                               v43,
                                                               (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Player>());
  v45 = (Cordon_Domain_WantedDirectory_o *)sub_CB6D70(Cordon.Domain.WantedDirectory_TypeInfo);
  Cordon.Domain.WantedDirectory$$.ctor(v45, nullptr);
  if ( v45 == nullptr )
    goto LABEL_49;
  v45->fields.serverUtc = v7->fields.now;
  if ( v44 == nullptr )
    goto LABEL_49;
  v45->fields.total = (int32_t)v44[1].klass;
  v45->fields.offset = offset;
  v46 = System.Linq.Enumerable$$Skip<object>(
          v44,
          offset,
          (const MethodInfo_131E734 *)Method$System.Linq.Enumerable.Skip<Player>());
  v47 = System.Linq.Enumerable$$Take<object>(
          v46,
          30,
          (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Player>());
  v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v50 = v47;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v48 = j_il2cpp_runtime_class_init(v48);
    v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v51 = v49->static_fields;
  _9__1437_4 = (System_Func_TSource__TResult__o *)v51->__9__1437_4;
  if ( _9__1437_4 == nullptr )
  {
    if ( *(&v49->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v48);
      v51 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v53 = v51->__9;
    _9__1437_4 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, WantedRow>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__1437_4, v53, `Method$Cordon.Domain.GameWorld.<>c.<WantedList>b__1437_4()`, 0);
    p__9__1437_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1437_4;
    *p__9__1437_4 = (System_Func_Player__WantedRow__o *)_9__1437_4;
    sub_CB6AC8(p__9__1437_4, _9__1437_4);
  }
  v55 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v50,
                                                               _9__1437_4,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, WantedRow>());
  v56 = System.Linq.Enumerable$$ToArray<object>(
          v55,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<WantedRow>());
  v45->fields.rows = (Cordon_Domain_WantedRow_array *)v56;
  sub_CB6AC8(&v45->fields, v56);
  return v45;
}

