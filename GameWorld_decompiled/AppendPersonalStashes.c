// Function: AppendPersonalStashes
// Signature: private void AppendPersonalStashes(Player p, Snapshot s) { }
// Resolved:  0x010B4D18 (via va)
// Source:    RVA 0x10B4D18, Offset 0x10B0D18, VA 0x10B4D18

void Cordon.Domain.GameWorld$$AppendPersonalStashes(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Snapshot_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1922_0_o *v7; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v8; // x0
  Cordon_Domain_Player_o **p_p; // x21
  const MethodInfo *v10; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x23
  System_Func_TSource__bool__o *_9__0; // x25
  System_Collections_Generic_IEnumerable_TSource__c *klass; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x23
  __int64 v16; // x9
  int32_t *p_offset; // x10
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  Cordon_Domain_Container_o *v28; // x25
  const MethodInfo *v29; // x3
  _BOOL8 v30; // x0
  Cordon_Domain_ContainerView_array *v31; // x23
  bool v32; // w26
  __int64 v33; // x24
  __int64 v34; // x0
  System_String_o *id; // x1
  System_String_o *name; // x1
  __int64 v37; // x1
  const MethodInfo *v38; // x2
  float v39; // s0
  Cordon_Domain_Player_o *v40; // x1
  Cordon_Domain_GameWorld_o *v41; // x0
  const MethodInfo *v42; // x3
  long double v43; // q0
  __int64 v44; // x0
  float v45; // s0
  Cordon_Domain_Bag_o *bag; // x8
  System_Func_TSource__TResult__o *_9__1; // x26
  System_Collections_Generic_IEnumerable_TSource__o *items; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v49; // x0
  System_Object_array *v50; // x1
  _QWORD *v51; // x25
  __int64 v52; // x8
  __int64 v53; // x0
  __int64 v54; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v55; // x0
  System_Object_array *v56; // x0
  __int64 v57; // x8
  __int64 v58; // x9
  int *v59; // x10
  __int64 v60; // x0
  const MethodInfo *v61; // x3
  __int64 v62; // [xsp+18h] [xbp-68h]

  if ( (byte_20774A2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<ItemView>());
    sub_CB6B1C(&Cordon.Domain.ContainerView_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Append<ContainerView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ContainerView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&System.Func<Stack, ItemView>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1922_0.<AppendPersonalStashes>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1922_0.<AppendPersonalStashes>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1922_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9146);
    byte_20774A2 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1922_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1922_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1922_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_61;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  v8 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v10);
  if ( ((unsigned __int8)v8 & 1) == 0 )
    return;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_61;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.containers;
  _9__0 = (System_Func_TSource__bool__o *)v7->fields.__9__0;
  if ( _9__0 == nullptr )
  {
    _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__0,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1922_0.<AppendPersonalStashes>b__0()`,
      0);
    v7->fields.__9__0 = (System_Func_Container__bool__o *)_9__0;
    sub_CB6AC8(&v7->fields.__9__0, _9__0);
  }
  v8 = System.Linq.Enumerable$$Where<object>(
         containers,
         _9__0,
         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
  if ( v8 == nullptr )
LABEL_61:
    sub_CB6D80(v8);
  klass = v8->klass;
  v15 = v8;
  v16 = *(unsigned __int16 *)&v8->klass->_2.rank;
  if ( v8->klass->_2.rank != 0u || v8->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_Container__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Container>_TypeInfo )
    {
      --v16;
      p_offset += 4;
      if ( v16 == 0 )
        goto LABEL_13;
    }
    v18 = (__int64)&klass->vtable[*p_offset];
  }
  else
  {
LABEL_13:
    v18 = sub_CEE33C(v8, System.Collections.Generic.IEnumerable<Container>_TypeInfo, 0);
  }
  v19 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v18)(
          v15,
          *(_QWORD *)(v18 + 8));
  v62 = v19;
  while ( 1 )
  {
    if ( v62 == 0 )
      sub_CB6D80(v19);
    v20 = *(_QWORD *)v62;
    v21 = *(unsigned __int16 *)(*(_QWORD *)v62 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v62 + 302LL) != 0 )
    {
      v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v22 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v21;
        v22 += 4;
        if ( v21 == 0 )
          goto LABEL_21;
      }
      v23 = v20 + 16LL * *v22 + 312;
    }
    else
    {
LABEL_21:
      v23 = sub_CEE33C(v62, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v23)(v62, *(_QWORD *)(v23 + 8)) & 1) == 0 )
      break;
    v24 = *(_QWORD *)v62;
    v25 = *(unsigned __int16 *)(*(_QWORD *)v62 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v62 + 302LL) != 0 )
    {
      v26 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Container__c **)v26 - 1) != System.Collections.Generic.IEnumerator<Container>_TypeInfo )
      {
        --v25;
        v26 += 4;
        if ( v25 == 0 )
          goto LABEL_28;
      }
      v27 = v24 + 16LL * *v26 + 312;
    }
    else
    {
LABEL_28:
      v27 = sub_CEE33C(v62, System.Collections.Generic.IEnumerator<Container>_TypeInfo, 0);
    }
    v28 = (Cordon_Domain_Container_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v27)(v62, *(_QWORD *)(v27 + 8));
    v30 = Cordon.Domain.GameWorld$$PersonalStashNear(this, *p_p, v28, v29);
    if ( s == nullptr )
      sub_CB6D80(v30);
    v31 = s->fields.containers;
    v32 = v30;
    v33 = sub_CB6D70(Cordon.Domain.ContainerView_TypeInfo);
    Cordon.Domain.ContainerView$$.ctor((Cordon_Domain_ContainerView_o *)v33, nullptr);
    if ( v28 == nullptr )
      sub_CB6D80(v34);
    if ( v33 == 0 )
      sub_CB6D80(v34);
    id = v28->fields.id;
    *(_QWORD *)(v33 + 16) = id;
    sub_CB6AC8(v33 + 16, id);
    name = v28->fields.name;
    *(_QWORD *)(v33 + 24) = name;
    sub_CB6AC8(v33 + 24, name);
    v37 = StringLiteral_9146;
    *(_QWORD *)(v33 + 32) = StringLiteral_9146;
    sub_CB6AC8(v33 + 32, v37);
    *(_BYTE *)(v33 + 52) = 1;
    *(_BYTE *)(v33 + 53) = v32;
    *(Cordon_Domain_Point_o *)(v33 + 64) = v28->fields.position;
    v39 = Cordon.Domain.GameWorld$$PreviewElevation(this, v28->fields.position, v28->fields.id, v38);
    v40 = *p_p;
    *(float *)(v33 + 84) = v39;
    *(_DWORD *)(v33 + 80) = -1082130432;
    *(float *)&v43 = Cordon.Domain.GameWorld$$PersonalStashCapacity_17623856(v41, v40, v28, v42);
    *(_DWORD *)(v33 + 60) = LODWORD(v43);
    if ( v32 )
    {
      v45 = Cordon.Domain.Inventory$$Weight(v28->fields.bag, this->fields.Catalog, nullptr);
      bag = v28->fields.bag;
      *(float *)(v33 + 56) = v45;
      if ( bag == nullptr )
        sub_CB6D80(v44);
      _9__1 = (System_Func_TSource__TResult__o *)v7->fields.__9__1;
      items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
      if ( _9__1 == nullptr )
      {
        _9__1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, ItemView>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1922_0.<AppendPersonalStashes>b__1()`,
          0);
        v7->fields.__9__1 = (System_Func_Stack__ItemView__o *)_9__1;
        sub_CB6AC8(&v7->fields.__9__1, _9__1);
      }
      v49 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   items,
                                                                   _9__1,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, ItemView>());
      v50 = System.Linq.Enumerable$$ToArray<object>(
              v49,
              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
    }
    else
    {
      *(_DWORD *)(v33 + 56) = 0;
      v51 = Method$System.Array.Empty<ItemView>();
      v52 = *((_QWORD *)Method$System.Array.Empty<ItemView>() + 7);
      if ( v52 == 0 )
      {
        sub_CEE064(Method$System.Array.Empty<ItemView>());
        v52 = v51[7];
      }
      v53 = *(_QWORD *)(v52 + 16);
      if ( (*(_WORD *)(v53 + 309) & 1) == 0 )
        v53 = sub_CEE008(v43);
      if ( *(_DWORD *)(v53 + 228) == 0 )
        *(__n128 *)&v43 = j_il2cpp_runtime_class_init(v43);
      v54 = *(_QWORD *)(v51[7] + 16LL);
      if ( (*(_WORD *)(v54 + 309) & 1) == 0 )
        v54 = sub_CEE008(v43);
      v50 = **(System_Object_array ***)(v54 + 184);
    }
    *(_QWORD *)(v33 + 72) = v50;
    sub_CB6AC8(v33 + 72, v50);
    v55 = System.Linq.Enumerable$$Append<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)v31,
            (Il2CppObject *)v33,
            (const MethodInfo_13020BC *)Method$System.Linq.Enumerable.Append<ContainerView>());
    v56 = System.Linq.Enumerable$$ToArray<object>(
            v55,
            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ContainerView>());
    s->fields.containers = (Cordon_Domain_ContainerView_array *)v56;
    sub_CB6AC8(&s->fields.containers, v56);
  }
  v57 = *(_QWORD *)v62;
  v58 = *(unsigned __int16 *)(*(_QWORD *)v62 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v62 + 302LL) != 0 )
  {
    v59 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
    while ( *((System_IDisposable_c **)v59 - 1) != System.IDisposable_TypeInfo )
    {
      --v58;
      v59 += 4;
      if ( v58 == 0 )
        goto LABEL_52;
    }
    v60 = v57 + 16LL * *v59 + 312;
  }
  else
  {
LABEL_52:
    v60 = sub_CEE33C(v62, System.IDisposable_TypeInfo, 0);
  }
  (*(void (__fastcall **)(__int64, _QWORD))v60)(v62, *(_QWORD *)(v60 + 8));
  Cordon.Domain.GameWorld$$AppendBanditStash(this, *p_p, s, v61);
}

