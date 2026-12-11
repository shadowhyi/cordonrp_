// Function: PublishTradePrice
// Signature: private Result PublishTradePrice(Player p, Command c) { }
// Resolved:  0x00FDFE84 (via va)
// Source:    RVA 0xFDFE84, Offset 0xFDBE84, VA 0xFDFE84

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PublishTradePrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  __int64 CanManage; // x0
  const MethodInfo *v8; // x3
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x5
  Cordon_Domain_Economy_TradeGroup_o *v11; // x0
  Cordon_Domain_Economy_TradeGroup_o *v12; // x27
  int32_t count_k__BackingField; // w22
  System_String_o *text; // x0
  const MethodInfo *v15; // x4
  long double v16; // q0
  int32_t *p_count; // x21
  int32_t count; // t1
  Cordon_Domain_Stack_array *v19; // x8
  const MethodInfo *v20; // x1
  const MethodInfo *v21; // x2
  const MethodInfo *v22; // x3
  Cordon_Domain_Stack_array *v23; // x22
  int v24; // w8
  __int64 v25; // x25
  Cordon_Domain_Stack_o *v26; // x23
  int32_t v27; // w0
  System_String_o *faction; // x2
  int32_t v29; // w24
  const MethodInfo *v30; // x3
  int v31; // w8
  Cordon_Domain_Bag_o *v32; // x22
  System_Collections_Generic_List_T__o *v33; // x24
  long double v34; // q0
  Cordon_Domain_Stack_array *v35; // x23
  int32_t v36; // w25
  int v37; // w8
  int v38; // w28
  int v39; // w29
  Cordon_Domain_Stack_o *v40; // x27
  int32_t v41; // w26
  unsigned int v42; // w26
  const MethodInfo_175CC50 *v43; // x4
  int v44; // w22
  Cordon_Domain_WorldState_o *v45; // x8
  Cordon_Domain_TradeCommerceState_o *v46; // x8
  System_Object_array *items; // x8
  _QWORD *v48; // x9
  __int64 size; // x10
  System_ValueTuple_object__int__o *v50; // x0
  __int64 *v51; // x8
  __int64 *v52; // x9
  System_String_o *v54; // x23
  System_IFormatProvider_o *v55; // x0
  __int64 *v56; // x8
  __int64 *v57; // x9
  System_Collections_Generic_IEnumerable_TSource__o *members_k__BackingField; // x21
  System_Func_TSource__bool__o *v59; // x23
  const MethodInfo *v60; // x6
  __int64 v61; // x19
  __int64 v62; // x1
  __int64 v63; // x1
  __int64 v64; // x1
  System_String_o *v65; // x1
  System_String_o *v66; // x0
  Cordon_Domain_Stack_array *v67; // x21
  int max_length; // w8
  int v69; // w23
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  Cordon_Domain_Stack_o *v72; // x9
  Cordon_Domain_Stack_array *v73; // x8
  Cordon_Domain_Stack_o *v74; // x8
  System_String_o *v75; // x0
  System_String_o *v76; // x0
  Cordon_Domain_Bag_o *v77; // x29
  System_Collections_Generic_List_Stack__o *v78; // x8
  Cordon_Domain_WorldState_o *v79; // x8
  Cordon_Domain_TradeCommerceState_o *v80; // x8
  _BOOL8 v81; // x0
  __int64 v82; // x24
  int32_t v83; // w22
  Cordon_Domain_Stack_o *v84; // x26
  const MethodInfo *v85; // x1
  System_String_o *Id; // x0
  System_Collections_Generic_List_Stack__o *v87; // x0
  __int64 v88; // x0
  Cordon_Domain_WorldState_o *v89; // x8
  Cordon_Domain_TradeCommerceState_o *v90; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v91; // x0
  Cordon_Domain_WorldState_o *v92; // x8
  Cordon_Domain_TradeCommerceState_o *v93; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *listings; // x0
  const MethodInfo *v95; // x6
  Cordon_Domain_Stack_array *v96; // x8
  Cordon_Domain_Stack_o *v97; // x8
  System_String_array *v98; // x19
  System_String_o *v99; // x0
  System_String_o *v100; // x0
  Cordon_Domain_Economy_TradeGroup_o *v101; // [xsp+8h] [xbp-C8h]
  Cordon_Domain_Bag_o *v102; // [xsp+10h] [xbp-C0h]
  int v103; // [xsp+1Ch] [xbp-B4h]
  _QWORD v104[4]; // [xsp+20h] [xbp-B0h] BYREF
  _QWORD v105[4]; // [xsp+40h] [xbp-90h] BYREF
  __int64 v106; // [xsp+60h] [xbp-70h] BYREF
  __int64 v107; // [xsp+68h] [xbp-68h] BYREF
  System_ValueTuple_object__int__o v108; // 0:x0.16
  System_ValueTuple_object__int__o item; // 0:x1.16

  if ( (byte_2077181 & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ValueTuple<Stack, int>>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ValueTuple<Stack, int>>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ValueTuple<Stack, int>>.get_Current());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<PublishTradePrice>b__841_0()`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ValueTuple<Stack, int>>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ValueTuple<Stack, int>>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ValueTuple<Stack, int>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<ValueTuple<Stack, int>>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Method$System.ValueTuple<Stack, int>..ctor());
    sub_CB6B1C(&StringLiteral_7386);
    sub_CB6B1C(&StringLiteral_11704);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_11707);
    sub_CB6B1C(&StringLiteral_11792);
    sub_CB6B1C(&StringLiteral_15433);
    sub_CB6B1C(&StringLiteral_613);
    sub_CB6B1C(&StringLiteral_15014);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_15580);
    sub_CB6B1C(&StringLiteral_615);
    sub_CB6B1C(&StringLiteral_15583);
    sub_CB6B1C(&StringLiteral_698);
    sub_CB6B1C(&StringLiteral_15268);
    sub_CB6B1C(&StringLiteral_11058);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_13018);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_14014);
    sub_CB6B1C(&StringLiteral_13456);
    sub_CB6B1C(&StringLiteral_15262);
    sub_CB6B1C(&StringLiteral_445);
    sub_CB6B1C(&StringLiteral_7984);
    sub_CB6B1C(&StringLiteral_658);
    byte_2077181 = 1;
  }
  v106 = 0;
  v107 = 0;
  memset(v105, 0, sizeof(v105));
  CanManage = Cordon.Domain.GameWorld$$TradeCanManage(this, p, (const MethodInfo *)c);
  if ( (CanManage & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_121;
    if ( Cordon.Domain.GameWorld$$TradeAtStock(this, p, p->fields.faction, v8) )
    {
      CanManage = (__int64)Cordon.Domain.GameWorld$$TradeStock(this, p->fields.faction, v9);
      if ( c == nullptr )
        goto LABEL_121;
      v11 = Cordon.Domain.GameWorld$$ResolveTradeGroup(
              this,
              (Cordon_Domain_Bag_o *)CanManage,
              c->fields.item,
              false,
              p->fields.faction,
              v10);
      if ( v11 == nullptr )
      {
        v51 = &StringLiteral_8396;
        v52 = &StringLiteral_15262;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v51, (System_String_o *)*v52, nullptr);
      }
      v12 = v11;
      count_k__BackingField = v11->fields._count_k__BackingField;
      text = c->fields.text;
      HIDWORD(v107) = count_k__BackingField;
      CanManage = System.String$$IsNullOrEmpty(text, nullptr);
      if ( (CanManage & 1) == 0 )
      {
        v54 = c->fields.text;
        if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v16);
        v55 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
        CanManage = System.Int32$$TryParse_27408628(v54, 0, v55, (int32_t *)&v107 + 1, nullptr);
        if ( (CanManage & 1) == 0
          || (count_k__BackingField = HIDWORD(v107), SHIDWORD(v107) < 1)
          || SHIDWORD(v107) > v12->fields._count_k__BackingField )
        {
          v56 = &StringLiteral_7386;
          v57 = &StringLiteral_13018;
          goto LABEL_107;
        }
      }
      count = c->fields.count;
      p_count = &c->fields.count;
      if ( count == 0 )
      {
        if ( count_k__BackingField != v12->fields._count_k__BackingField )
        {
          v56 = &StringLiteral_7386;
          v57 = &StringLiteral_11707;
          goto LABEL_107;
        }
        members_k__BackingField = (System_Collections_Generic_IEnumerable_TSource__o *)v12->fields._members_k__BackingField;
        v59 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(v59, this, `Method$Cordon.Domain.GameWorld.<PublishTradePrice>b__841_0()`, 0);
        CanManage = System.Linq.Enumerable$$Any<object>_19928772(
                      members_k__BackingField,
                      v59,
                      (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
        if ( (CanManage & 1) != 0 )
        {
          v56 = &StringLiteral_7984;
          v57 = &StringLiteral_11058;
          goto LABEL_107;
        }
        v67 = v12->fields._members_k__BackingField;
        LODWORD(v107) = 0;
        if ( v67 != nullptr )
        {
          max_length = v67->max_length;
          if ( max_length >= 1 )
          {
            v69 = 0;
            while ( v69 < (unsigned int)max_length )
            {
              State = this->fields.State;
              if ( State == nullptr )
                goto LABEL_121;
              tradeCommerce = State->fields.tradeCommerce;
              if ( tradeCommerce == nullptr )
                goto LABEL_121;
              v72 = v67->m_Items[v69];
              if ( v72 == nullptr )
                goto LABEL_121;
              CanManage = (__int64)tradeCommerce->fields.listings;
              if ( CanManage == 0 )
                goto LABEL_121;
              CanManage = System.Collections.Generic.Dictionary<object, int>$$Remove(
                            (System_Collections_Generic_Dictionary_TKey__TValue__o *)CanManage,
                            (Il2CppObject *)v72->fields.instanceId,
                            (const MethodInfo_13766D4 *)Method$System.Collections.Generic.Dictionary<string, int>.Remove());
              max_length = v67->max_length;
              LODWORD(v107) = ++v69;
              if ( v69 >= max_length )
                goto LABEL_73;
            }
LABEL_122:
            sub_CB6D88(CanManage);
          }
LABEL_73:
          v73 = v12->fields._members_k__BackingField;
          if ( v73 != nullptr )
          {
            if ( LODWORD(v73->max_length) == 0 )
              goto LABEL_122;
            v74 = v73->m_Items[0];
            if ( v74 != nullptr )
            {
              Cordon.Domain.GameWorld$$TradeStockAudit(
                this,
                p,
                (System_String_o *)StringLiteral_15014,
                v74->fields.itemId,
                v12->fields._count_k__BackingField,
                0,
                v60);
              LODWORD(v107) = v12->fields._count_k__BackingField;
              v75 = System.Int32$$ToString((int32_t)&v107, nullptr);
              v76 = System.String$$Concat_26013608(
                      (System_String_o *)StringLiteral_15268,
                      v75,
                      (System_String_o *)StringLiteral_613,
                      nullptr);
              return Cordon.Domain.Result$$Good(v76, nullptr);
            }
          }
        }
LABEL_121:
        sub_CB6D80(CanManage);
      }
      v19 = v12->fields._members_k__BackingField;
      if ( v19 == nullptr )
        goto LABEL_121;
      if ( LODWORD(v19->max_length) == 0 )
        goto LABEL_122;
      CanManage = Cordon.Domain.GameWorld$$ScienceCommerce_17209268(
                    this,
                    p->fields.faction,
                    p->fields.faction,
                    v19->m_Items[0],
                    v15);
      if ( (CanManage & 1) == 0 )
        return Cordon.Domain.GameWorld$$ScienceCommerceDenied((Cordon_Domain_GameWorld_o *)CanManage, v20);
      v23 = v12->fields._members_k__BackingField;
      LODWORD(v107) = 0;
      if ( v23 == nullptr )
        goto LABEL_121;
      v24 = v23->max_length;
      if ( v24 < 1 )
      {
LABEL_20:
        v32 = Cordon.Domain.GameWorld$$TradeStock(this, p->fields.faction, v21);
        v33 = (System_Collections_Generic_List_T__o *)sub_CB6D70(System.Collections.Generic.List<ValueTuple<Stack, int>>_TypeInfo);
        System.Collections.Generic.List<ValueTuple<object, int>>$$.ctor(
          v33,
          (const MethodInfo_150DFFC *)Method$System.Collections.Generic.List<ValueTuple<Stack, int>>..ctor());
        v35 = v12->fields._members_k__BackingField;
        v36 = HIDWORD(v107);
        LODWORD(v107) = 0;
        if ( v35 == nullptr )
          goto LABEL_121;
        v37 = v35->max_length;
        v101 = v12;
        v102 = v32;
        if ( v37 < 1 )
        {
          v103 = 0;
          v38 = 0;
LABEL_79:
          v77 = v102;
          if ( v36 != 0 )
            goto LABEL_85;
        }
        else
        {
          v38 = 0;
          v39 = 0;
          v103 = 0;
          while ( 1 )
          {
            if ( v39 >= (unsigned int)v37 )
              goto LABEL_122;
            if ( v36 == 0 )
              break;
            v40 = v35->m_Items[v39];
            if ( v40 == nullptr )
              goto LABEL_121;
            v41 = v40->fields.count;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v34);
            CanManage = System.Math$$Min_27420944(v36, v41, nullptr);
            v42 = CanManage;
            if ( (int)CanManage >= v40->fields.count )
            {
              v45 = this->fields.State;
              if ( v45 == nullptr )
                goto LABEL_121;
              v46 = v45->fields.tradeCommerce;
              if ( v46 == nullptr )
                goto LABEL_121;
              CanManage = (__int64)v46->fields.listings;
              if ( CanManage == 0 )
                goto LABEL_121;
              v44 = !System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                       (System_Collections_Generic_Dictionary_TKey__TValue__o *)CanManage,
                       (Il2CppObject *)v40->fields.instanceId,
                       (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
            }
            else
            {
              if ( Cordon.Domain.Economy.TradeStockPolicy$$Unique(this->fields.Catalog, v40, nullptr)
                || Cordon.Domain.Inventory$$InstanceSpecific(v40, nullptr) )
              {
                v56 = &StringLiteral_7386;
                v57 = &StringLiteral_15433;
                goto LABEL_107;
              }
              v44 = 1;
              ++v103;
            }
            v108.fields.Item1 = (Il2CppObject *)v104;
            *(_QWORD *)&v108.fields.Item2 = v40;
            v104[0] = 0;
            v104[1] = 0;
            System.ValueTuple<object, int>$$.ctor(
              v108,
              (Il2CppObject *)v42,
              Method$System.ValueTuple<Stack, int>..ctor(),
              v43);
            if ( v33 == nullptr )
              goto LABEL_121;
            items = v33->fields._items;
            item = *(System_ValueTuple_object__int__o *)v104;
            v48 = Method$System.Collections.Generic.List<ValueTuple<Stack, int>>.Add();
            ++v33->fields._version;
            if ( items == nullptr )
              goto LABEL_121;
            size = v33->fields._size;
            if ( (unsigned int)size >= LODWORD(items->max_length) )
            {
              System.Collections.Generic.List<ValueTuple<object, int>>$$AddWithResize(
                v33,
                item,
                *(const MethodInfo_150E898 **)(*(_QWORD *)(v48[4] + 192LL) + 112LL));
            }
            else
            {
              v50 = (System_ValueTuple_object__int__o *)(&items->obj + size);
              v33->fields._size = size + 1;
              v50[2] = item;
              *(__n128 *)&v34 = sub_CB6AC8(&v50[2], 0);
            }
            v37 = v35->max_length;
            ++v39;
            v38 += v44;
            v36 -= v42;
            LODWORD(v107) = v39;
            if ( v39 >= v37 )
              goto LABEL_79;
          }
          v77 = v102;
        }
        if ( v77 == nullptr )
          goto LABEL_121;
        v78 = v77->fields.items;
        if ( v78 == nullptr )
          goto LABEL_121;
        if ( v78->fields._size + (__int64)v103 > v77->fields.maxSlots )
        {
LABEL_85:
          v56 = &StringLiteral_7133;
          v57 = &StringLiteral_11704;
          goto LABEL_107;
        }
        v79 = this->fields.State;
        if ( v79 != nullptr )
        {
          v80 = v79->fields.tradeCommerce;
          if ( v80 != nullptr )
          {
            CanManage = (__int64)v80->fields.listings;
            if ( CanManage != 0 )
            {
              CanManage = System.Collections.Generic.Dictionary<object, int>$$get_Count(
                            (System_Collections_Generic_Dictionary_TKey__TValue__o *)CanManage,
                            (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
              if ( (int)CanManage + v38 >= 1501 )
              {
                v56 = &StringLiteral_8595;
                v57 = &StringLiteral_11792;
LABEL_107:
                v66 = (System_String_o *)*v56;
                v65 = (System_String_o *)*v57;
                return Cordon.Domain.Result$$Fail(v66, v65, nullptr);
              }
              if ( v33 != nullptr )
              {
                System.Collections.Generic.List<ValueTuple<object, int>>$$GetEnumerator(
                  (System_Collections_Generic_List_Enumerator_T__o *)v104,
                  v33,
                  (const MethodInfo_150F014 *)Method$System.Collections.Generic.List<ValueTuple<Stack, int>>.GetEnumerator());
                qmemcpy(v105, v104, sizeof(v105));
                v104[0] = 0;
                v104[1] = v105;
                while ( 1 )
                {
                  v81 = System.Collections.Generic.List.Enumerator<ValueTuple<object, int>>$$MoveNext(
                          (System_Collections_Generic_List_Enumerator_T__o *)v105,
                          (const MethodInfo_13E4F38 *)Method$System.Collections.Generic.List.Enumerator<ValueTuple<Stack, int>>.MoveNext());
                  if ( !v81 )
                    break;
                  v82 = v105[2];
                  if ( v105[2] == 0 )
                    sub_CB6D80(v81);
                  v83 = v105[3];
                  if ( *(_DWORD *)(v105[2] + 32LL) <= SLODWORD(v105[3]) )
                  {
                    v92 = this->fields.State;
                    if ( v92 == nullptr || (v93 = v92->fields.tradeCommerce) == nullptr )
                      sub_CB6D80(v81);
                    listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v93->fields.listings;
                    if ( listings == nullptr )
                      sub_CB6D80(0);
                    System.Collections.Generic.Dictionary<object, int>$$set_Item(
                      listings,
                      *(Il2CppObject **)(v105[2] + 16LL),
                      *p_count,
                      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                  }
                  else
                  {
                    v84 = Cordon.Domain.Stack$$Copy((Cordon_Domain_Stack_o *)v105[2], nullptr);
                    Id = Cordon.Domain.GameWorld$$NextId(this, v85);
                    if ( v84 == nullptr )
                      sub_CB6D80(Id);
                    v84->fields.instanceId = Id;
                    sub_CB6AC8(&v84->fields, Id);
                    v84->fields.count = v83;
                    *(_DWORD *)(v82 + 32) -= v83;
                    v87 = v77->fields.items;
                    if ( v87 == nullptr )
                      sub_CB6D80(0);
                    v88 = sub_BBEE88(v87, v84, Method$System.Collections.Generic.List<Stack>.Add());
                    v89 = this->fields.State;
                    if ( v89 == nullptr || (v90 = v89->fields.tradeCommerce) == nullptr )
                      sub_CB6D80(v88);
                    v91 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v90->fields.listings;
                    if ( v91 == nullptr )
                      sub_CB6D80(0);
                    System.Collections.Generic.Dictionary<object, int>$$set_Item(
                      v91,
                      (Il2CppObject *)v84->fields.instanceId,
                      *p_count,
                      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                  }
                }
                CanManage = sub_BC1500(v104);
                v96 = v101->fields._members_k__BackingField;
                if ( v96 != nullptr )
                {
                  if ( LODWORD(v96->max_length) == 0 )
                    goto LABEL_122;
                  v97 = v96->m_Items[0];
                  if ( v97 != nullptr )
                  {
                    Cordon.Domain.GameWorld$$TradeStockAudit(
                      this,
                      p,
                      (System_String_o *)StringLiteral_15580,
                      v97->fields.itemId,
                      SHIDWORD(v107),
                      *p_count,
                      v95);
                    CanManage = sub_CB6BC4(`string[]_TypeInfo`, 5);
                    if ( CanManage != 0 )
                    {
                      v98 = (System_String_array *)CanManage;
                      sub_BBE6BC(CanManage, 0, StringLiteral_13456);
                      v99 = System.Int32$$ToString((int32_t)&v107 + 4, nullptr);
                      sub_BBE6BC(v98, 1, v99);
                      sub_BBE6BC(v98, 2, StringLiteral_615);
                      v100 = System.Int32$$ToString((int32_t)p_count, nullptr);
                      sub_BBE6BC(v98, 3, v100);
                      sub_BBE6BC(v98, 4, StringLiteral_658);
                      v76 = System.String$$Concat_26014064(v98, nullptr);
                      return Cordon.Domain.Result$$Good(v76, nullptr);
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_121;
      }
      v25 = 0;
      while ( 1 )
      {
        if ( (unsigned int)v25 >= v24 )
          goto LABEL_122;
        v26 = v23->m_Items[v25];
        v27 = Cordon.Domain.GameWorld$$TradeMinimum(this, v26, p->fields.faction, v22);
        faction = p->fields.faction;
        v29 = v27;
        HIDWORD(v106) = v27;
        CanManage = Cordon.Domain.GameWorld$$TradeMaximum(this, v26, faction, v30);
        v31 = *p_count;
        LODWORD(v106) = CanManage;
        if ( v31 < v29 || v31 > (int)CanManage )
          break;
        v24 = v23->max_length;
        LODWORD(v107) = ++v25;
        if ( (int)v25 >= v24 )
          goto LABEL_20;
      }
      CanManage = sub_CB6BC4(`string[]_TypeInfo`, 5);
      if ( CanManage == 0 )
        goto LABEL_121;
      v61 = CanManage;
      if ( *(_DWORD *)(CanManage + 24) == 0 )
        goto LABEL_122;
      v62 = StringLiteral_15583;
      *(_QWORD *)(CanManage + 32) = StringLiteral_15583;
      sub_CB6AC8(CanManage + 32, v62);
      CanManage = (__int64)System.Int32$$ToString((int32_t)&v106 + 4, nullptr);
      if ( (*(_DWORD *)(v61 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_122;
      *(_QWORD *)(v61 + 40) = CanManage;
      sub_CB6AC8(v61 + 40, CanManage);
      if ( *(_DWORD *)(v61 + 24) <= 2u )
        goto LABEL_122;
      v63 = StringLiteral_445;
      *(_QWORD *)(v61 + 48) = StringLiteral_445;
      sub_CB6AC8(v61 + 48, v63);
      CanManage = (__int64)System.Int32$$ToString((int32_t)&v106, nullptr);
      if ( (*(_DWORD *)(v61 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_122;
      *(_QWORD *)(v61 + 56) = CanManage;
      sub_CB6AC8(v61 + 56, CanManage);
      if ( *(_DWORD *)(v61 + 24) <= 4u )
        goto LABEL_122;
      v64 = StringLiteral_698;
      *(_QWORD *)(v61 + 64) = StringLiteral_698;
      sub_CB6AC8(v61 + 64, v64);
      v65 = System.String$$Concat_26014064((System_String_array *)v61, nullptr);
      v66 = (System_String_o *)StringLiteral_9209;
      return Cordon.Domain.Result$$Fail(v66, v65, nullptr);
    }
  }
  v51 = &StringLiteral_9310;
  v52 = &StringLiteral_14014;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v51, (System_String_o *)*v52, nullptr);
}

