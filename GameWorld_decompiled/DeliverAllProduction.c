// Function: DeliverAllProduction
// Signature: private Result DeliverAllProduction(Player p, ProductionOrder o, string onlyItem = "") { }
// Resolved:  0x01096598 (via va)
// Source:    RVA 0x1096598, Offset 0x1092598, VA 0x1096598

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$DeliverAllProduction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        System_String_o *onlyItem,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1210_0_o *v8; // x29
  Cordon_Domain_Bag_o *bag; // x0
  Cordon_Domain_Player_o **p_p; // x22
  const MethodInfo *v11; // x3
  System_String_o *v12; // x20
  long double v14; // q0
  Cordon_Domain_Bag_o *v15; // x25
  System_String_o *faction; // x20
  System_String_o *recipe; // x21
  System_Collections_Generic_Dictionary_string__int__o *v18; // x22
  const MethodInfo *v19; // x3
  Cordon_Domain_ProductionDonation_o *v20; // x19
  System_String_o *id; // x1
  __int128 v22; // q0
  Cordon_Domain_GameWorld___c__DisplayClass1210_1_o *v23; // x22
  __int64 v24; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1210_0_o **p_CS___8__locals1; // x28
  System_String_o **p_key; // x24
  _BOOL8 v27; // x0
  const MethodInfo *v28; // x3
  int32_t value; // w21
  __int64 v30; // x0
  Cordon_Domain_Player_o *v31; // x8
  int v32; // w23
  __int64 v33; // x0
  const MethodInfo *v34; // x3
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x24
  System_Func_TSource__bool__o *_9__0; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x0
  System_Object_array *v38; // x0
  long double v39; // q0
  System_Object_array *v40; // x24
  int max_length; // w8
  int v42; // w19
  int32_t v43; // w22
  Il2CppObject *v44; // x21
  int32_t klass; // w20
  int32_t v46; // w23
  int v47; // w27
  _BOOL8 v48; // x0
  Cordon_Domain_Bag_o *v49; // x20
  Cordon_Domain_Player_o *v50; // x8
  System_String_o *v51; // x21
  Cordon_Domain_Catalog_o *Catalog; // x26
  System_Func_string__o *v53; // x25
  int v54; // w9
  System_Collections_Generic_List_Stack__o *items; // x1
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x1
  const MethodInfo *v57; // x3
  System_Collections_Generic_List_Stack__o *v58; // x1
  Cordon_Domain_GameWorld_o *v59; // x0
  const MethodInfo *v60; // x3
  int v61; // w20
  bool v62; // cc
  System_String_o *v63; // x20
  System_String_o *v64; // x19
  System_String_o *v65; // x0
  System_String_o *v66; // x2
  System_String_o *v68; // x0
  Cordon_Domain_Result_o *v69; // x20
  Cordon_Domain_Result_o *v70; // x0
  Cordon_Domain_ProductionDonation_o *v71; // [xsp+8h] [xbp-118h]
  Cordon_Domain_Player_o **v72; // [xsp+10h] [xbp-110h]
  Cordon_Domain_Bag_o *v73; // [xsp+18h] [xbp-108h]
  System_String_o *v74; // [xsp+20h] [xbp-100h]
  Cordon_Domain_GameWorld___c__DisplayClass1210_0_o *v75; // [xsp+28h] [xbp-F8h]
  Cordon_Domain_GameWorld_o *v76; // [xsp+30h] [xbp-F0h]
  int v77; // [xsp+3Ch] [xbp-E4h]
  Cordon_Domain_Bag_o *from; // [xsp+40h] [xbp-E0h]
  int v80; // [xsp+54h] [xbp-CCh]
  Cordon_Domain_GameWorld_o *v81; // [xsp+58h] [xbp-C8h]
  int v82; // [xsp+64h] [xbp-BCh]
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v83; // [xsp+68h] [xbp-B8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v84; // [xsp+90h] [xbp-90h] BYREF
  int64_t amount; // [xsp+B8h] [xbp-68h] BYREF

  if ( (byte_2077290 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.get_Current());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionDonation_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1210_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1210_1.<DeliverAllProduction>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1210_1_TypeInfo`);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_11130);
    sub_CB6B1C(&StringLiteral_12953);
    sub_CB6B1C(&StringLiteral_14304);
    sub_CB6B1C(&StringLiteral_7785);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_14612);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_1193);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_1186);
    byte_2077290 = 1;
  }
  amount = 0;
  memset(&v84, 0, sizeof(v84));
  v8 = (Cordon_Domain_GameWorld___c__DisplayClass1210_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1210_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1210_0$$.ctor`(v8, nullptr);
  if ( v8 == nullptr )
    goto LABEL_75;
  v8->fields.__4__this = this;
  sub_CB6AC8(&v8->fields, this);
  v8->fields.p = p;
  p_p = &v8->fields.p;
  sub_CB6AC8(&v8->fields.p, p);
  v12 = Cordon.Domain.GameWorld$$ProductionDeliveryBlock(this, v8->fields.p, o, v11);
  bag = (Cordon_Domain_Bag_o *)System.String$$op_Inequality(v12, (System_String_o *)StringLiteral_1, nullptr);
  if ( ((unsigned __int8)bag & 1) != 0 )
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9310, v12, nullptr);
  if ( *p_p == nullptr )
    goto LABEL_75;
  bag = (*p_p)->fields.bag;
  if ( bag == nullptr )
    goto LABEL_75;
  bag = Cordon.Domain.Bag$$Copy(bag, nullptr);
  if ( o == nullptr )
    goto LABEL_75;
  v72 = &v8->fields.p;
  v15 = bag;
  faction = o->fields.faction;
  recipe = o->fields.recipe;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  v18 = Cordon.Domain.ProductionRules$$Materials(faction, recipe, nullptr);
  bag = o->fields.materials;
  amount = 0;
  if ( bag == nullptr )
    goto LABEL_75;
  v76 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.Bag$$Copy(bag, nullptr);
  v20 = Cordon.Domain.GameWorld$$DonationFor(v76, o, *v72, v19);
  if ( v20 == nullptr )
  {
    v20 = (Cordon_Domain_ProductionDonation_o *)sub_CB6D70(Cordon.Domain.ProductionDonation_TypeInfo);
    Cordon.Domain.ProductionDonation$$.ctor(v20, nullptr);
    if ( *v72 == nullptr || v20 == nullptr )
      goto LABEL_75;
    id = (*v72)->fields.id;
    v20->fields.player = id;
    sub_CB6AC8(&v20->fields, id);
  }
  bag = v20->fields.goods;
  if ( bag == nullptr )
    goto LABEL_75;
  v81 = this;
  v71 = v20;
  bag = Cordon.Domain.Bag$$Copy(bag, nullptr);
  v73 = bag;
  if ( v18 == nullptr )
    goto LABEL_75;
  System.Collections.Generic.Dictionary<object, int>$$GetEnumerator(
    &v83,
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)v18,
    (const MethodInfo_13755E8 *)Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
  v22 = *(_OWORD *)&v83.fields._dictionary;
  v77 = 0;
  *(_QWORD *)&v84.fields._getEnumeratorRetType = *(_QWORD *)&v83.fields._getEnumeratorRetType;
  v80 = 0;
  v83.fields._dictionary = nullptr;
  *(_QWORD *)&v83.fields._version = &v84;
  *(_OWORD *)&v84.fields._dictionary = v22;
  v84.fields._current = v83.fields._current;
  from = v15;
  while ( 1 )
  {
LABEL_19:
    if ( !System.Collections.Generic.Dictionary.Enumerator<object, int>$$MoveNext(
            &v84,
            (const MethodInfo_1407EF8 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext()) )
    {
      System.Collections.Generic.Dictionary.Enumerator<object, int>$$Dispose(
        &v84,
        (const MethodInfo_140801C *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.Dispose());
      if ( HIDWORD(amount) == 0 )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_8691,
                 (System_String_o *)StringLiteral_11130,
                 nullptr);
      if ( *v72 != nullptr && v15 != nullptr )
      {
        bag = (*v72)->fields.bag;
        if ( bag != nullptr )
        {
          items = v15->fields.items;
          bag->fields.items = items;
          sub_CB6AC8(&bag->fields, items);
          if ( v76 != nullptr )
          {
            bag = o->fields.materials;
            if ( bag != nullptr )
            {
              flyingBolts = v76->fields.flyingBolts;
              bag->fields.items = (System_Collections_Generic_List_Stack__o *)flyingBolts;
              sub_CB6AC8(&bag->fields, flyingBolts);
              if ( v73 != nullptr )
              {
                v58 = v73->fields.items;
                if ( v58 != nullptr )
                {
                  if ( v58->fields._size < 1 )
                  {
LABEL_60:
                    v61 = amount;
                    Cordon.Domain.GameWorld$$CreditFinanceCash((Cordon_Domain_GameWorld_o *)bag, *v72, (int)amount, v57);
                    o->fields.fund -= v61;
                    v62 = v61 <= 0;
                    v63 = System.Int32$$ToString((int32_t)&amount + 4, nullptr);
                    v64 = (System_String_o *)StringLiteral_14304;
                    if ( v62 )
                    {
                      v66 = (System_String_o *)StringLiteral_1186;
                    }
                    else
                    {
                      v65 = System.Int32$$ToString((int32_t)&amount, nullptr);
                      v66 = System.String$$Concat_26013608(
                              (System_String_o *)StringLiteral_1193,
                              v65,
                              (System_String_o *)StringLiteral_683,
                              nullptr);
                    }
                    v68 = System.String$$Concat_26013608(v64, v63, v66, nullptr);
                    return Cordon.Domain.Result$$Good(v68, nullptr);
                  }
                  bag = v71->fields.goods;
                  if ( bag != nullptr )
                  {
                    bag->fields.items = v58;
                    sub_CB6AC8(&bag->fields, v58);
                    Cordon.Domain.GameWorld$$CommitDonation(v59, o, v71, v60);
                    goto LABEL_60;
                  }
                }
              }
            }
          }
        }
      }
LABEL_75:
      sub_CB6D80(bag);
    }
    v23 = (Cordon_Domain_GameWorld___c__DisplayClass1210_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1210_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1210_1$$.ctor`(v23, nullptr);
    if ( v23 == nullptr )
      sub_CB6D80(v24);
    v23->fields.CS___8__locals1 = v8;
    p_CS___8__locals1 = &v23->fields.CS___8__locals1;
    sub_CB6AC8(&v23->fields.CS___8__locals1, v8);
    v23->fields.req = (System_Collections_Generic_KeyValuePair_string__int__o)v84.fields._current;
    p_key = &v23->fields.req.fields.key;
    sub_CB6AC8(&v23->fields, 0);
    v27 = System.String$$op_Inequality(onlyItem, (System_String_o *)StringLiteral_1, nullptr);
    if ( v27 )
    {
      v27 = System.String$$op_Inequality(*p_key, onlyItem, nullptr);
      if ( v27 )
        continue;
    }
    value = v23->fields.req.fields.value;
    v30 = Cordon.Domain.GameWorld$$ProductionCount((Cordon_Domain_GameWorld_o *)v27, o, v23->fields.req.fields.key, v28);
    if ( *p_CS___8__locals1 == nullptr )
      sub_CB6D80(v30);
    v31 = (*p_CS___8__locals1)->fields.p;
    if ( v31 == nullptr )
      sub_CB6D80(v30);
    v32 = v30;
    v33 = System.String$$op_Equality(v31->fields.id, o->fields.technician, nullptr);
    if ( (v33 & 1) != 0 )
    {
      v82 = 0;
    }
    else
    {
      v33 = Cordon.Domain.GameWorld$$ProductionUnit(v81, *p_key, o->fields.rate, v34);
      v82 = v33;
    }
    if ( v15 == nullptr )
      sub_CB6D80(v33);
    v35 = (System_Collections_Generic_IEnumerable_TSource__o *)v15->fields.items;
    _9__0 = (System_Func_TSource__bool__o *)v23->fields.__9__0;
    if ( _9__0 == nullptr )
    {
      _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__0,
        v23,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1210_1.<DeliverAllProduction>b__0()`,
        0);
      v23->fields.__9__0 = (System_Func_Stack__bool__o *)_9__0;
      sub_CB6AC8(&v23->fields.__9__0, _9__0);
    }
    v37 = System.Linq.Enumerable$$Where<object>(
            v35,
            _9__0,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
    v38 = System.Linq.Enumerable$$ToArray<object>(
            v37,
            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Stack>());
    v40 = v38;
    if ( v38 == nullptr )
      sub_CB6D80(0);
    max_length = v38->max_length;
    if ( max_length >= 1 )
      break;
  }
  v42 = 0;
  v43 = value - v32;
  v74 = onlyItem;
  v75 = v8;
  while ( 1 )
  {
    if ( v42 >= (unsigned int)max_length )
      sub_CB6D88(v38);
    v44 = v40->m_Items[v42];
    if ( v43 < 1 )
      goto LABEL_19;
    if ( v44 == nullptr )
      sub_CB6D80(v38);
    klass = (int32_t)v44[2].klass;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v39);
    v46 = System.Math$$Min_27420944(v43, klass, nullptr);
    v47 = v46 * v82;
    if ( v46 * v82 > o->fields.fund - v80 )
    {
      v70 = Cordon.Domain.Result$$Fail(
              (System_String_o *)StringLiteral_8832,
              (System_String_o *)StringLiteral_12953,
              nullptr);
      goto LABEL_68;
    }
    v48 = System.String$$op_Equality(o->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr);
    v49 = (Cordon_Domain_Bag_o *)v76;
    if ( v48 )
    {
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v48);
      v50 = (*p_CS___8__locals1)->fields.p;
      if ( v50 == nullptr )
        sub_CB6D80(v48);
      if ( ((v47 == 0) & System.String$$op_Inequality(v50->fields.id, o->fields.technician, nullptr)) != 0 )
        v49 = v73;
      else
        v49 = (Cordon_Domain_Bag_o *)v76;
    }
    v51 = (System_String_o *)v44[1].klass;
    Catalog = v81->fields.Catalog;
    v53 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
    System.Func<object>$$.ctor(v53, v81, Method$Cordon.Domain.GameWorld.NextId(), 0);
    v38 = (System_Object_array *)Cordon.Domain.Inventory$$Transfer(from, v49, Catalog, v51, v46, v53, 0, nullptr);
    v8 = v75;
    if ( ((unsigned __int8)v38 & 1) == 0 )
      break;
    max_length = v40->max_length;
    ++v42;
    v15 = from;
    v43 -= v46;
    v54 = v80 + v47;
    onlyItem = v74;
    v80 = v54;
    LODWORD(amount) = v54;
    v77 += v46;
    HIDWORD(amount) = v77;
    if ( v42 >= max_length )
      goto LABEL_19;
  }
  v70 = Cordon.Domain.Result$$Fail(
          (System_String_o *)StringLiteral_7133,
          (System_String_o *)StringLiteral_14612,
          nullptr);
LABEL_68:
  v69 = v70;
  System.Collections.Generic.Dictionary.Enumerator<object, int>$$Dispose(
    &v84,
    (const MethodInfo_140801C *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.Dispose());
  return v69;
}

