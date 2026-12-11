// Function: LootAll
// Signature: private Result LootAll(Player p, string containerId) { }
// Resolved:  0x00FF397C (via va)
// Source:    RVA 0xFF397C, Offset 0xFEF97C, VA 0xFF397C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$LootAll(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *containerId,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1592_0_o *v7; // x23
  __int64 IsPersonalStash; // x0
  System_String_o **p_containerId; // x22
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *containers; // x21
  System_Predicate_T__o *v12; // x24
  Il2CppObject *v13; // x0
  const MethodInfo *v14; // x1
  long double v15; // q0
  Cordon_Domain_Container_o *v16; // x21
  __int64 *v17; // x8
  __int64 *v18; // x9
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x23
  long double v22; // q0
  Cordon_Domain_GameWorld___c_c *v23; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__1592_1; // x24
  Cordon_Domain_GameWorld___c_o *v26; // x25
  System_Func_Stack__ValueTuple_string__int___o **p__9__1592_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x0
  const MethodInfo *v29; // x5
  __int64 v30; // x8
  __int64 v31; // x23
  unsigned __int64 v32; // x26
  unsigned int v33; // w25
  int32_t *v34; // x29
  Cordon_Domain_Result_o *v35; // x24
  __int64 v36; // x19
  __int64 v37; // x1
  __int64 v38; // x1
  Cordon_Domain_Bag_o *v39; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  __int64 v41; // x1
  System_String_o *v42; // x0
  unsigned __int64 v43; // [xsp+8h] [xbp-68h] BYREF

  if ( (byte_20773B2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, ValueTuple<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ValueTuple<string, int>>());
    sub_CB6B1C(&System.Func<Stack, ValueTuple<string, int>>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Predicate<Container>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<LootAll>b__1592_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1592_0.<LootAll>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1592_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11108);
    sub_CB6B1C(&StringLiteral_9145);
    sub_CB6B1C(&StringLiteral_12383);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_13065);
    sub_CB6B1C(&StringLiteral_11864);
    sub_CB6B1C(&StringLiteral_1212);
    sub_CB6B1C(&StringLiteral_7735);
    sub_CB6B1C(&StringLiteral_1186);
    byte_20773B2 = 1;
  }
  v43 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1592_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1592_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1592_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.containerId = containerId;
    p_containerId = &v7->fields.containerId;
    sub_CB6AC8(&v7->fields, containerId);
    State = this->fields.State;
    if ( State != nullptr )
    {
      containers = (System_Collections_Generic_List_object__o *)State->fields.containers;
      v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Container>_TypeInfo);
      IsPersonalStash = System.Predicate<object>$$.ctor(
                          v12,
                          v7,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1592_0.<LootAll>b__0()`,
                          0);
      if ( containers != nullptr )
      {
        v13 = System.Collections.Generic.List<object>$$Find(
                containers,
                v12,
                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Container>.Find());
        if ( v13 == nullptr )
          goto LABEL_10;
        v16 = (Cordon_Domain_Container_o *)v13;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v15);
        IsPersonalStash = Cordon.Domain.GameWorld$$IsPersonalStash(v16, v14);
        if ( (IsPersonalStash & 1) != 0 )
        {
LABEL_10:
          v17 = &StringLiteral_9310;
          v18 = &StringLiteral_12383;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
        }
        bag = v16->fields.bag;
        if ( bag != nullptr )
        {
          v21 = System.Linq.Enumerable$$Take<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items,
                  128,
                  (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Stack>());
          v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v22 = j_il2cpp_runtime_class_init(v22);
            v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v23->static_fields;
          _9__1592_1 = (System_Func_TSource__TResult__o *)static_fields->__9__1592_1;
          if ( _9__1592_1 == nullptr )
          {
            if ( *(&v23->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v22);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v26 = static_fields->__9;
            _9__1592_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, ValueTuple<string, int>>_TypeInfo);
            System.Func<object, ValueTuple<object, int>>$$.ctor(
              _9__1592_1,
              v26,
              `Method$Cordon.Domain.GameWorld.<>c.<LootAll>b__1592_1()`,
              0);
            p__9__1592_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1592_1;
            *p__9__1592_1 = (System_Func_Stack__ValueTuple_string__int___o *)_9__1592_1;
            sub_CB6AC8(p__9__1592_1, _9__1592_1);
          }
          v28 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, ValueTuple<object, int>>(
                                                                       v21,
                                                                       _9__1592_1,
                                                                       (const MethodInfo_1316644 *)Method$System.Linq.Enumerable.Select<Stack, ValueTuple<string, int>>());
          IsPersonalStash = (__int64)System.Linq.Enumerable$$ToArray<ValueTuple<object, int>>(
                                       v28,
                                       (const MethodInfo_1320390 *)Method$System.Linq.Enumerable.ToArray<ValueTuple<string, int>>());
          if ( IsPersonalStash != 0 )
          {
            v30 = *(_QWORD *)(IsPersonalStash + 24);
            v31 = IsPersonalStash;
            if ( v30 == 0 )
            {
              v17 = &StringLiteral_7735;
              v18 = &StringLiteral_11108;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
            }
            HIDWORD(v43) = 0;
            if ( (int)v30 < 1 )
            {
              v43 = 0;
              return Cordon.Domain.Result$$Fail(
                       (System_String_o *)StringLiteral_7133,
                       (System_String_o *)StringLiteral_13065,
                       nullptr);
            }
            v32 = 0;
            v33 = 0;
            v34 = (int32_t *)(IsPersonalStash + 40);
            while ( 1 )
            {
              if ( v32 >= (unsigned int)v30 )
              {
                v43 = __PAIR64__(v33, v32);
                goto LABEL_47;
              }
              IsPersonalStash = (__int64)Cordon.Domain.GameWorld$$Loot(
                                           this,
                                           p,
                                           *p_containerId,
                                           *((System_String_o **)v34 - 1),
                                           *v34,
                                           v29);
              if ( IsPersonalStash == 0 )
              {
                v43 = __PAIR64__(v33, v32);
                sub_CB6D80(0);
              }
              v35 = (Cordon_Domain_Result_o *)IsPersonalStash;
              if ( *(_BYTE *)(IsPersonalStash + 16) == 0 )
                break;
              ++v33;
LABEL_30:
              LODWORD(v30) = *(_DWORD *)(v31 + 24);
              ++v32;
              v34 += 4;
              if ( (__int64)v32 >= (int)v30 )
                goto LABEL_31;
            }
            IsPersonalStash = System.String$$op_Inequality(
                                *(System_String_o **)(IsPersonalStash + 32),
                                (System_String_o *)StringLiteral_7133,
                                nullptr);
            if ( (IsPersonalStash & 1) == 0 )
              goto LABEL_30;
            IsPersonalStash = System.String$$op_Inequality(
                                v35->fields.code,
                                (System_String_o *)StringLiteral_9145,
                                nullptr);
            if ( (IsPersonalStash & 1) == 0 )
              goto LABEL_30;
LABEL_31:
            v43 = __PAIR64__(v33, v32);
            if ( v33 == 0 )
              return v35;
            IsPersonalStash = sub_CB6BC4(`string[]_TypeInfo`, 5);
            if ( IsPersonalStash != 0 )
            {
              v36 = IsPersonalStash;
              if ( *(_DWORD *)(IsPersonalStash + 24) == 0
                || (v37 = StringLiteral_11864,
                    *(_QWORD *)(IsPersonalStash + 32) = StringLiteral_11864,
                    sub_CB6AC8(IsPersonalStash + 32, v37),
                    IsPersonalStash = (__int64)System.Int32$$ToString((int32_t)&v43 + 4, nullptr),
                    (*(_DWORD *)(v36 + 24) & 0xFFFFFFFE) == 0)
                || (*(_QWORD *)(v36 + 40) = IsPersonalStash,
                    sub_CB6AC8(v36 + 40, IsPersonalStash),
                    *(_DWORD *)(v36 + 24) <= 2u) )
              {
LABEL_47:
                sub_CB6D88(IsPersonalStash);
              }
              v38 = StringLiteral_1212;
              *(_QWORD *)(v36 + 48) = StringLiteral_1212;
              sub_CB6AC8(v36 + 48, v38);
              v39 = v16->fields.bag;
              if ( v39 != nullptr )
              {
                items = v39->fields.items;
                if ( items != nullptr )
                {
                  LODWORD(v43) = items->fields._size;
                  IsPersonalStash = (__int64)System.Int32$$ToString((int32_t)&v43, nullptr);
                  if ( (*(_DWORD *)(v36 + 24) & 0xFFFFFFFC) == 0 )
                    goto LABEL_47;
                  *(_QWORD *)(v36 + 56) = IsPersonalStash;
                  sub_CB6AC8(v36 + 56, IsPersonalStash);
                  if ( *(_DWORD *)(v36 + 24) <= 4u )
                    goto LABEL_47;
                  v41 = StringLiteral_1186;
                  *(_QWORD *)(v36 + 64) = StringLiteral_1186;
                  sub_CB6AC8(v36 + 64, v41);
                  v42 = System.String$$Concat_26014064((System_String_array *)v36, nullptr);
                  return Cordon.Domain.Result$$Good(v42, nullptr);
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(IsPersonalStash);
}

