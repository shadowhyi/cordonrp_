// Function: SampleHuntSectors
// Signature: private void SampleHuntSectors(long now) { }
// Resolved:  0x0105C814 (via va)
// Source:    RVA 0x105C814, Offset 0x1058814, VA 0x105C814

void Cordon.Domain.GameWorld$$SampleHuntSectors(Cordon_Domain_GameWorld_o *this, int64_t now, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass565_0_o *v5; // x21
  const MethodInfo *v6; // x1
  System_Collections_Generic_List_object__o *huntSectors; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  __int128 v10; // q0
  _BOOL8 v11; // x0
  Il2CppObject *current; // x19
  System_Predicate_T__o *_9__1; // x23
  System_Collections_Generic_List_object__o *monitor; // x22
  long double v15; // q0
  int64_t slot; // x23
  Il2CppClass *klass; // x24
  int v18; // w22
  int64_t v19; // x1
  int32_t v20; // w1
  int32_t v21; // w0
  System_Func_TSource__bool__o *_9__2; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x23
  int32_t v24; // w22
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x0
  System_Object_array *v26; // x23
  long double v27; // q0
  Cordon_Domain_GameWorld___c_c *v28; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__int__o *_9__565_3; // x24
  Cordon_Domain_GameWorld___c_o *v31; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v32; // x8
  int32_t v33; // w24
  long double v34; // q0
  Cordon_Domain_GameWorld___c_c *v35; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v36; // x8
  System_Func_TSource__int__o *_9__565_4; // x25
  Cordon_Domain_GameWorld___c_o *v38; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v39; // x8
  int32_t v40; // w25
  long double v41; // q0
  Cordon_Domain_GameWorld___c_c *v42; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v43; // x8
  System_Func_TSource__long__o *_9__565_5; // x26
  Cordon_Domain_GameWorld___c_o *v45; // x27
  Cordon_Domain_GameWorld___c_StaticFields *v46; // x8
  const MethodInfo *v47; // x3
  int64_t v48; // x26
  long double v49; // q0
  int32_t v50; // w0
  System_Func_TSource__bool__o *_9__6; // x25
  int32_t v52; // w24
  long double v53; // q0
  long double v54; // q0
  Cordon_Domain_WorldState_o *v55; // x8
  Cordon_Domain_AdaptiveWorldState_o *v56; // x8
  System_Collections_Generic_List_object__o *v57; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v58; // x8
  System_Predicate_T__o *_9__565_0; // x22
  Cordon_Domain_GameWorld___c_o *v60; // x23
  System_Predicate_HuntSector__o **p__9__565_0; // x0
  Cordon_Domain_WorldState_o *v62; // x8
  const MethodInfo *v63; // x2
  Il2CppObject *v64; // x21
  _BOOL8 v65; // x0
  const MethodInfo *v66; // x1
  const MethodInfo *v67; // x2
  Cordon_Domain_HuntWindow_o *v68; // x21
  long double v69; // q0
  int32_t minutes; // w22
  int64_t v71; // [xsp+0h] [xbp-C0h]
  System_Collections_Generic_List_Enumerator_T__o v72; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v73; // [xsp+20h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v74; // [xsp+40h] [xbp-80h] BYREF

  if ( (byte_20770BA & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<HuntWindow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<HuntWindow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<HuntWindow>()_33218040);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<HuntWindow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<HuntWindow>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<HuntSector>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<HuntSector>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<HuntSector>.get_Current());
    sub_CB6B1C(&System.Func<HuntWindow, long>_TypeInfo);
    sub_CB6B1C(&System.Func<HuntWindow, int>_TypeInfo);
    sub_CB6B1C(&System.Func<HuntWindow, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntSector>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntSector>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntWindow>.RemoveAll());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<HuntSector>_TypeInfo);
    sub_CB6B1C(&System.Predicate<HuntWindow>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SampleHuntSectors>b__565_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SampleHuntSectors>b__565_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SampleHuntSectors>b__565_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SampleHuntSectors>b__565_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass565_0.<SampleHuntSectors>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass565_0.<SampleHuntSectors>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass565_0.<SampleHuntSectors>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass565_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770BA = 1;
  }
  memset(&v74, 0, sizeof(v74));
  memset(&v73, 0, sizeof(v73));
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass565_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass565_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass565_0$$.ctor`(v5, nullptr);
  huntSectors = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v6);
  if ( ((unsigned __int8)huntSectors & 1) != 0
    && (unsigned __int64)(now - 1) <= 0x3AFFF4417ELL
    && !this->fields._TesterMode_k__BackingField )
  {
    if ( v5 == nullptr )
      goto LABEL_76;
    v5->fields.slot = now / 0x708uLL;
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_76;
    adaptive = State->fields.adaptive;
    if ( adaptive == nullptr )
      goto LABEL_76;
    huntSectors = (System_Collections_Generic_List_object__o *)adaptive->fields.huntSectors;
    v71 = now;
    if ( huntSectors == nullptr )
      goto LABEL_76;
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v72,
      huntSectors,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<HuntSector>.GetEnumerator());
    v10 = *(_OWORD *)&v72.fields._list;
    v74.fields._current = v72.fields._current;
    v72.fields._list = nullptr;
    *(_QWORD *)&v72.fields._index = &v74;
    *(_OWORD *)&v74.fields._list = v10;
    while ( 1 )
    {
      v11 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v74,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<HuntSector>.MoveNext());
      if ( !v11 )
        break;
      current = v74.fields._current;
      if ( v74.fields._current == nullptr )
        sub_CB6D80(v11);
      if ( v5->fields.slot >= (__int64)v74.fields._current[2].klass )
      {
        _9__1 = (System_Predicate_T__o *)v5->fields.__9__1;
        monitor = (System_Collections_Generic_List_object__o *)v74.fields._current[2].monitor;
        if ( _9__1 == nullptr )
        {
          _9__1 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<HuntWindow>_TypeInfo);
          System.Predicate<object>$$.ctor(
            _9__1,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass565_0.<SampleHuntSectors>b__1()`,
            0);
          v5->fields.__9__1 = (System_Predicate_HuntWindow__o *)_9__1;
          sub_CB6AC8(&v5->fields.__9__1, _9__1);
        }
        if ( monitor == nullptr )
          sub_CB6D80(v11);
        System.Collections.Generic.List<object>$$RemoveAll(
          monitor,
          _9__1,
          (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<HuntWindow>.RemoveAll());
        slot = v5->fields.slot;
        klass = current[2].klass;
        if ( (Il2CppClass *)slot != klass )
        {
          v18 = (int)current[1].monitor;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v15);
          v19 = System.Math$$Max_27420724(0, slot + ~(unsigned __int64)klass, nullptr);
          v20 = v18 - 5 * System.Math$$Min_27420956(4, v19, nullptr);
          v21 = System.Math$$Max_27420712(0, v20, nullptr);
          _9__2 = (System_Func_TSource__bool__o *)v5->fields.__9__2;
          v23 = (System_Collections_Generic_IEnumerable_TSource__o *)current[2].monitor;
          v24 = v21;
          if ( _9__2 == nullptr )
          {
            _9__2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<HuntWindow, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__2,
              v5,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass565_0.<SampleHuntSectors>b__2()`,
              0);
            v5->fields.__9__2 = (System_Func_HuntWindow__bool__o *)_9__2;
            sub_CB6AC8(&v5->fields.__9__2, _9__2);
          }
          v25 = System.Linq.Enumerable$$Where<object>(
                  v23,
                  _9__2,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<HuntWindow>());
          v26 = System.Linq.Enumerable$$ToArray<object>(
                  v25,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<HuntWindow>());
          v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v27 = j_il2cpp_runtime_class_init(v27);
            v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v28->static_fields;
          _9__565_3 = (System_Func_TSource__int__o *)static_fields->__9__565_3;
          if ( _9__565_3 == nullptr )
          {
            if ( *(&v28->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v27);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v31 = static_fields->__9;
            _9__565_3 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<HuntWindow, int>_TypeInfo);
            System.Func<object, int>$$.ctor(
              _9__565_3,
              v31,
              `Method$Cordon.Domain.GameWorld.<>c.<SampleHuntSectors>b__565_3()`,
              0);
            v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            v32->__9__565_3 = (System_Func_HuntWindow__int__o *)_9__565_3;
            sub_CB6AC8(&v32->__9__565_3, _9__565_3);
          }
          v33 = System.Linq.Enumerable$$Sum<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v26,
                  _9__565_3,
                  (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<HuntWindow>());
          v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v34 = j_il2cpp_runtime_class_init(v34);
            v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v36 = v35->static_fields;
          _9__565_4 = (System_Func_TSource__int__o *)v36->__9__565_4;
          if ( _9__565_4 == nullptr )
          {
            if ( *(&v35->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v34);
              v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v38 = v36->__9;
            _9__565_4 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<HuntWindow, int>_TypeInfo);
            System.Func<object, int>$$.ctor(
              _9__565_4,
              v38,
              `Method$Cordon.Domain.GameWorld.<>c.<SampleHuntSectors>b__565_4()`,
              0);
            v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            v39->__9__565_4 = (System_Func_HuntWindow__int__o *)_9__565_4;
            sub_CB6AC8(&v39->__9__565_4, _9__565_4);
          }
          v40 = System.Linq.Enumerable$$Sum<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v26,
                  _9__565_4,
                  (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<HuntWindow>());
          v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v41 = j_il2cpp_runtime_class_init(v41);
            v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v43 = v42->static_fields;
          _9__565_5 = (System_Func_TSource__long__o *)v43->__9__565_5;
          if ( _9__565_5 == nullptr )
          {
            if ( *(&v42->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v41);
              v43 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v45 = v43->__9;
            _9__565_5 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<HuntWindow, long>_TypeInfo);
            System.Func<object, long>$$.ctor(
              _9__565_5,
              v45,
              `Method$Cordon.Domain.GameWorld.<>c.<SampleHuntSectors>b__565_5()`,
              0);
            v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            v46->__9__565_5 = (System_Func_HuntWindow__long__o *)_9__565_5;
            sub_CB6AC8(&v46->__9__565_5, _9__565_5);
          }
          v48 = System.Linq.Enumerable$$Sum<object>_20048928(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v26,
                  _9__565_5,
                  (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<HuntWindow>()_33218040);
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v49);
          v50 = Cordon.Domain.GameWorld$$HuntGoal(v33, v40, v48, v47);
          _9__6 = (System_Func_TSource__bool__o *)v5->fields.__9__6;
          v52 = v50;
          if ( _9__6 == nullptr )
          {
            _9__6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<HuntWindow, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__6,
              v5,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass565_0.<SampleHuntSectors>b__6()`,
              0);
            v5->fields.__9__6 = (System_Func_HuntWindow__bool__o *)_9__6;
            sub_CB6AC8(&v5->fields.__9__6, _9__6);
          }
          if ( !System.Linq.Enumerable$$Any<object>_19928772(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v26,
                  _9__6,
                  (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<HuntWindow>()) )
          {
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v53);
            v52 = System.Math$$Min_27420944(v24, v52, nullptr);
          }
          if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v53);
          LODWORD(current[1].monitor) = Cordon.Domain.AdaptiveWorldRules$$Step(v24, v52, 5, nullptr);
          current[2].klass = (Il2CppClass *)v5->fields.slot;
        }
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v74,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<HuntSector>.Dispose());
    v55 = this->fields.State;
    if ( v55 == nullptr )
      goto LABEL_76;
    v56 = v55->fields.adaptive;
    if ( v56 == nullptr )
      goto LABEL_76;
    huntSectors = (System_Collections_Generic_List_object__o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v57 = (System_Collections_Generic_List_object__o *)v56->fields.huntSectors;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v54 = j_il2cpp_runtime_class_init(v54);
      huntSectors = (System_Collections_Generic_List_object__o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v58 = *(Cordon_Domain_GameWorld___c_StaticFields **)&huntSectors[4].fields._size;
    _9__565_0 = (System_Predicate_T__o *)v58->__9__565_0;
    if ( _9__565_0 == nullptr )
    {
      if ( huntSectors[5].fields._version == 0 )
      {
        j_il2cpp_runtime_class_init(v54);
        v58 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v60 = v58->__9;
      _9__565_0 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<HuntSector>_TypeInfo);
      System.Predicate<object>$$.ctor(
        _9__565_0,
        v60,
        `Method$Cordon.Domain.GameWorld.<>c.<SampleHuntSectors>b__565_0()`,
        0);
      p__9__565_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__565_0;
      *p__9__565_0 = (System_Predicate_HuntSector__o *)_9__565_0;
      sub_CB6AC8(p__9__565_0, _9__565_0);
    }
    if ( v57 == nullptr
      || (huntSectors = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$RemoveAll(
                                                                       v57,
                                                                       _9__565_0,
                                                                       (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<HuntSector>.RemoveAll()),
          (v62 = this->fields.State) == nullptr)
      || (huntSectors = (System_Collections_Generic_List_object__o *)v62->fields.players) == nullptr )
    {
LABEL_76:
      sub_CB6D80(huntSectors);
    }
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v72,
      huntSectors,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
    v73 = v72;
    v72.fields._list = nullptr;
    *(_QWORD *)&v72.fields._index = &v73;
    while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v73,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
    {
      v64 = v73.fields._current;
      v65 = Cordon.Domain.GameWorld$$Present(this, (Cordon_Domain_Player_o *)v73.fields._current, v63);
      if ( v65 )
      {
        if ( v64 == nullptr )
          sub_CB6D80(v65);
        if ( !Cordon.Domain.GameWorld$$SpawnProtected(this, (Cordon_Domain_Point_o)v64[9].monitor, 0.0, v66) )
        {
          v68 = Cordon.Domain.GameWorld$$HuntWindowAt(this, (Cordon_Domain_Point_o)v64[9].monitor, v71, v67);
          if ( v68 != nullptr )
          {
            minutes = v68->fields.minutes;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v69);
            v68->fields.minutes = System.Math$$Min_27420944(15360, minutes + 1, nullptr);
          }
        }
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v73,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  }
}

