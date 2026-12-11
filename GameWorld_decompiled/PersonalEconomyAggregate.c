// Function: PersonalEconomyAggregate
// Signature: public object PersonalEconomyAggregate(long now) { }
// Resolved:  0x0103E928 (via va)
// Source:    RVA 0x103E928, Offset 0x103A928, VA 0x103E928

Il2CppObject *Cordon.Domain.GameWorld$$PersonalEconomyAggregate(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass262_0_o *v5; // x19
  __int64 v6; // x0
  long double v7; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__262_0; // x21
  Cordon_Domain_GameWorld___c_o *v13; // x22
  System_Func_Player__bool__o **p__9__262_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x20
  System_Func_TSource__TResult__o *v16; // x21
  System_Collections_Generic_IEnumerable_TResult__o *v17; // x0
  long double v18; // q0
  Cordon_Domain_GameWorld___c_c *v19; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v21; // x9
  System_Func_TSource__bool__o *_9__262_2; // x21
  Cordon_Domain_GameWorld___c_o *v23; // x22
  System_Func_PersonalEconomyView__bool__o **p__9__262_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x0
  System_Object_array *v26; // x0
  System_Collections_Generic_IEnumerable_TSource__o **p_rows; // x22
  int32_t max_length; // w1
  long double v29; // q0
  Cordon_Domain_PersonalEconomyRules_c *v30; // x0
  System_Object_array *v31; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v32; // x21
  System_Func_TSource__TResult__o *v33; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v34; // x0
  System_Int64_array *v35; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x23
  System_Func_TSource__TResult__o *v37; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v38; // x0
  System_Int64_array *v39; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v40; // x24
  System_Func_TSource__TResult__o *v41; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x0
  System_Int64_array *v43; // x0
  long double v44; // q0
  Cordon_Domain_GameWorld___c_c *v45; // x8
  System_Collections_Generic_IEnumerable_TSource__o *rows; // x25
  Il2CppObject *p_obj; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v48; // x9
  System_Func_TSource__TResult__o *_9__262_6; // x26
  Cordon_Domain_GameWorld___c_o *v50; // x27
  System_Func_PersonalEconomyView__long__o **p__9__262_6; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x0
  System_Collections_Generic_List_long__o *v53; // x25
  long double v54; // q0
  long double v55; // q0
  Cordon_Domain_GameWorld___c_c *v56; // x0
  double v57; // d8
  System_Collections_Generic_IEnumerable_TSource__o *v58; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v59; // x8
  System_Func_TSource__long__o *_9__262_7; // x25
  Cordon_Domain_GameWorld___c_o *v61; // x26
  System_Func_PersonalEconomyView__long__o **p__9__262_7; // x0
  int64_t v63; // x25
  __f__AnonymousType0_Nullable_int___o *v64; // x22
  System_Nullable_int__o v66; // [xsp+8h] [xbp-68h] BYREF
  System_Nullable_int__o observedPlayers; // 0:x24.8

  if ( (byte_207701B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<int, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<PersonalEconomyView, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, PersonalEconomyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<PersonalEconomyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<PersonalEconomyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToList<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<PersonalEconomyView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<PersonalEconomyView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, PersonalEconomyView>_TypeInfo);
    sub_CB6B1C(&System.Func<PersonalEconomyView, long>_TypeInfo);
    sub_CB6B1C(&System.Func<int, long>_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<int>..ctor());
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PersonalEconomyAggregate>b__262_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PersonalEconomyAggregate>b__262_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PersonalEconomyAggregate>b__262_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PersonalEconomyAggregate>b__262_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass262_0.<PersonalEconomyAggregate>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass262_0.<PersonalEconomyAggregate>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass262_0.<PersonalEconomyAggregate>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass262_0.<PersonalEconomyAggregate>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass262_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$<>f__AnonymousType0<Nullable<int>>..ctor());
    sub_CB6B1C(&`<>f__AnonymousType0<Nullable<int>>_TypeInfo`);
    sub_CB6B1C(&Method$<>f__AnonymousType1<Nullable<int>, string[], long[], long[], long[], double, long>..ctor());
    sub_CB6B1C(&`<>f__AnonymousType1<Nullable<int>, string[], long[], long[], long[], double, long>_TypeInfo`);
    byte_207701B = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass262_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass262_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass262_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    State = this->fields.State;
    v5->fields.now = now;
    if ( State != nullptr )
    {
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v7 = j_il2cpp_runtime_class_init(v7);
        v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v10->static_fields;
      _9__262_0 = (System_Func_TSource__bool__o *)static_fields->__9__262_0;
      if ( _9__262_0 == nullptr )
      {
        if ( *(&v10->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v7);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v13 = static_fields->__9;
        _9__262_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__262_0,
          v13,
          `Method$Cordon.Domain.GameWorld.<>c.<PersonalEconomyAggregate>b__262_0()`,
          0);
        p__9__262_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__262_0;
        *p__9__262_0 = (System_Func_Player__bool__o *)_9__262_0;
        sub_CB6AC8(p__9__262_0, _9__262_0);
      }
      v15 = System.Linq.Enumerable$$Where<object>(
              players,
              _9__262_0,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
      v16 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, PersonalEconomyView>_TypeInfo);
      System.Func<object, object>$$.ctor(
        v16,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass262_0.<PersonalEconomyAggregate>b__1()`,
        0);
      v17 = System.Linq.Enumerable$$Select<object, object>(
              v15,
              v16,
              (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, PersonalEconomyView>());
      v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v20 = (System_Collections_Generic_IEnumerable_TSource__o *)v17;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
        v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v21 = v19->static_fields;
      _9__262_2 = (System_Func_TSource__bool__o *)v21->__9__262_2;
      if ( _9__262_2 == nullptr )
      {
        if ( *(&v19->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v18);
          v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v23 = v21->__9;
        _9__262_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<PersonalEconomyView, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__262_2,
          v23,
          `Method$Cordon.Domain.GameWorld.<>c.<PersonalEconomyAggregate>b__262_2()`,
          0);
        p__9__262_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__262_2;
        *p__9__262_2 = (System_Func_PersonalEconomyView__bool__o *)_9__262_2;
        sub_CB6AC8(p__9__262_2, _9__262_2);
      }
      v25 = System.Linq.Enumerable$$Where<object>(
              v20,
              _9__262_2,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<PersonalEconomyView>());
      v26 = System.Linq.Enumerable$$ToArray<object>(
              v25,
              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<PersonalEconomyView>());
      v5->fields.rows = (Cordon_Domain_PersonalEconomyView_array *)v26;
      p_rows = (System_Collections_Generic_IEnumerable_TSource__o **)&v5->fields.rows;
      sub_CB6AC8(&v5->fields.rows, v26);
      if ( v5->fields.rows != nullptr )
      {
        max_length = v5->fields.rows->max_length;
        if ( max_length <= 2 )
        {
          v64 = (__f__AnonymousType0_Nullable_int___o *)sub_CB6D70(`<>f__AnonymousType0<Nullable<int>>_TypeInfo`);
          `<>f__AnonymousType0<Nullable<int>>$$.ctor`(
            v64,
            0,
            (const MethodInfo_132F384 *)Method$<>f__AnonymousType0<Nullable<int>>..ctor());
        }
        else
        {
          v66 = 0;
          System.Nullable<int>$$.ctor(
            (System_Nullable_int__o)&v66,
            max_length,
            (const MethodInfo_15E6530 *)Method$System.Nullable<int>..ctor());
          v30 = Cordon.Domain.PersonalEconomyRules_TypeInfo;
          if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v29);
            v30 = Cordon.Domain.PersonalEconomyRules_TypeInfo;
          }
          v31 = System.Linq.Enumerable$$ToArray<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v30->static_fields->Keys,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
          v32 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(0, 8, nullptr);
          v33 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<int, long>_TypeInfo);
          System.Func<int, long>$$.ctor(
            v33,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass262_0.<PersonalEconomyAggregate>b__3()`,
            0);
          v34 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<int, long>(
                                                                       v32,
                                                                       v33,
                                                                       (const MethodInfo_131536C *)Method$System.Linq.Enumerable.Select<int, long>());
          v35 = System.Linq.Enumerable$$ToArray<long>(
                  v34,
                  (const MethodInfo_13205B0 *)Method$System.Linq.Enumerable.ToArray<long>());
          v36 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(0, 8, nullptr);
          v37 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<int, long>_TypeInfo);
          System.Func<int, long>$$.ctor(
            v37,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass262_0.<PersonalEconomyAggregate>b__4()`,
            0);
          v38 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<int, long>(
                                                                       v36,
                                                                       v37,
                                                                       (const MethodInfo_131536C *)Method$System.Linq.Enumerable.Select<int, long>());
          v39 = System.Linq.Enumerable$$ToArray<long>(
                  v38,
                  (const MethodInfo_13205B0 *)Method$System.Linq.Enumerable.ToArray<long>());
          v40 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(0, 8, nullptr);
          v41 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<int, long>_TypeInfo);
          System.Func<int, long>$$.ctor(
            v41,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass262_0.<PersonalEconomyAggregate>b__5()`,
            0);
          v42 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<int, long>(
                                                                       v40,
                                                                       v41,
                                                                       (const MethodInfo_131536C *)Method$System.Linq.Enumerable.Select<int, long>());
          v43 = System.Linq.Enumerable$$ToArray<long>(
                  v42,
                  (const MethodInfo_13205B0 *)Method$System.Linq.Enumerable.ToArray<long>());
          v45 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          rows = (System_Collections_Generic_IEnumerable_TSource__o *)v5->fields.rows;
          p_obj = &v43->obj;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v44 = j_il2cpp_runtime_class_init(v44);
            v45 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v48 = v45->static_fields;
          observedPlayers = v66;
          _9__262_6 = (System_Func_TSource__TResult__o *)v48->__9__262_6;
          if ( _9__262_6 == nullptr )
          {
            if ( *(&v45->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v44);
              v48 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v50 = v48->__9;
            _9__262_6 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<PersonalEconomyView, long>_TypeInfo);
            System.Func<object, long>$$.ctor(
              _9__262_6,
              v50,
              `Method$Cordon.Domain.GameWorld.<>c.<PersonalEconomyAggregate>b__262_6()`,
              0);
            p__9__262_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__262_6;
            *p__9__262_6 = (System_Func_PersonalEconomyView__long__o *)_9__262_6;
            sub_CB6AC8(p__9__262_6, _9__262_6);
          }
          v52 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, long>(
                                                                       rows,
                                                                       _9__262_6,
                                                                       (const MethodInfo_13172D4 *)Method$System.Linq.Enumerable.Select<PersonalEconomyView, long>());
          v53 = (System_Collections_Generic_List_long__o *)System.Linq.Enumerable$$ToList<long>(
                                                             v52,
                                                             (const MethodInfo_1322584 *)Method$System.Linq.Enumerable.ToList<long>());
          if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v54);
          *(double *)&v55 = Cordon.Domain.PersonalEconomyRules$$Median(v53, nullptr);
          v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          v57 = *(double *)&v55;
          v58 = *p_rows;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v55 = j_il2cpp_runtime_class_init(v55);
            v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v59 = v56->static_fields;
          _9__262_7 = (System_Func_TSource__long__o *)v59->__9__262_7;
          if ( _9__262_7 == nullptr )
          {
            if ( *(&v56->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v55);
              v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v61 = v59->__9;
            _9__262_7 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<PersonalEconomyView, long>_TypeInfo);
            System.Func<object, long>$$.ctor(
              _9__262_7,
              v61,
              `Method$Cordon.Domain.GameWorld.<>c.<PersonalEconomyAggregate>b__262_7()`,
              0);
            p__9__262_7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__262_7;
            *p__9__262_7 = (System_Func_PersonalEconomyView__long__o *)_9__262_7;
            sub_CB6AC8(p__9__262_7, _9__262_7);
          }
          v63 = System.Linq.Enumerable$$Sum<object>_20048928(
                  v58,
                  _9__262_7,
                  (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<PersonalEconomyView>());
          v64 = (__f__AnonymousType0_Nullable_int___o *)sub_CB6D70(`<>f__AnonymousType1<Nullable<int>, string[], long[], long[], long[], double, long>_TypeInfo`);
          `<>f__AnonymousType1<Nullable<int>, object, object, object, object, double, long>$$.ctor`(
            (__f__AnonymousType1__observedPlayers_j__TPar___channels_j__TPar___received_j__TPar___spent_j__TPar___actions_j__TPar___medianIdentifiedCashFlow_j__TPar___lootReferenceValue_j__TPar__o *)v64,
            observedPlayers,
            &v31->obj,
            &v35->obj,
            &v39->obj,
            p_obj,
            v57,
            v63,
            (const MethodInfo_1334E60 *)Method$<>f__AnonymousType1<Nullable<int>, string[], long[], long[], long[], double, long>..ctor());
        }
        return (Il2CppObject *)v64;
      }
    }
  }
  sub_CB6D80(v6);
}

