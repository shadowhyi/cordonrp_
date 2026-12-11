// Function: BuyFactionSupply
// Signature: private Result BuyFactionSupply(Player p, Command c) { }
// Resolved:  0x00FDDBE4 (via va)
// Source:    RVA 0xFDDBE4, Offset 0xFD9BE4, VA 0xFDDBE4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BuyFactionSupply(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass793_0_o *v7; // x22
  __int64 Items; // x0
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  Cordon_Domain_FactionSupplyState_o *refreshed; // x0
  const MethodInfo *v13; // x4
  __int64 *v15; // x8
  __int64 *v16; // x9
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v18; // q0
  System_String_o *faction; // x23
  Il2CppObject *v20; // x24
  const MethodInfo *v21; // x2
  Cordon_Domain_Player_o *v22; // x8
  Cordon_Domain_FactionSupplyState_o *v23; // x0
  Cordon_Domain_FactionSupplyState_o *v24; // x23
  const MethodInfo *v25; // x3
  __int64 *v26; // x8
  System_String_o *v27; // x0
  System_String_o *v28; // x1
  __int64 *v29; // x8
  __int64 *v30; // x9
  const MethodInfo *v31; // x1
  const MethodInfo *v32; // x3
  long double v33; // q0
  Cordon_Domain_Player_o *v34; // x8
  const MethodInfo *v35; // x2
  System_String_o *v36; // x24
  Il2CppObject *v37; // x25
  int32_t v38; // w0
  const MethodInfo *v39; // x3
  int32_t v40; // w27
  int64_t v41; // x24
  const MethodInfo *v42; // x2
  Cordon_Domain_Bag_o *v43; // x24
  int32_t v44; // w24
  Cordon_Domain_Catalog_o *v45; // x28
  System_String_o *item; // x29
  System_Func_string__o *v47; // x25
  _BOOL8 v48; // x0
  bool v49; // w0
  long double v50; // q0
  System_Collections_Generic_HashSet_T__o *v51; // x27
  Cordon_Domain_GameWorld___c_c *v52; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v53; // x27
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__793_0; // x28
  Cordon_Domain_GameWorld___c_o *v56; // x24
  System_Func_Stack__string__o **p__9__793_0; // x0
  System_Collections_Generic_IEnumerable_T__o *v58; // x24
  int v59; // w8
  __int64 v60; // x27
  unsigned int v61; // w9
  __int64 v62; // x8
  Cordon_Domain_Stack_o *v63; // x3
  System_Func_Stack__bool__o *_9__3; // x5
  int32_t count; // w4
  Cordon_Domain_Stack_o *v66; // x29
  int32_t v67; // w25
  __int64 v68; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v69; // x24
  System_Func_TSource__bool__o *v70; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v71; // x0
  const MethodInfo *v72; // x3
  long double v73; // q0
  __int64 v74; // x29
  Cordon_Domain_GameWorld___c_c *v75; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v76; // x8
  System_Func_TSource__int__o *_9__793_2; // x27
  Cordon_Domain_GameWorld___c_o *v78; // x24
  System_Func_Stack__int__o **p__9__793_2; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  int v82; // w8
  unsigned int v83; // w9
  Cordon_Domain_Stack_o *v84; // x27
  const MethodInfo *v85; // x3
  int v86; // w28
  const MethodInfo *v87; // x3
  const MethodInfo *v88; // x3
  int v89; // w28
  System_Collections_Generic_List_Stack__o *v90; // x1
  const MethodInfo *v91; // x3
  int v92; // w9
  unsigned int v93; // w8
  Cordon_Domain_WorldState_o *v94; // x9
  Cordon_Domain_TradeCommerceState_o *v95; // x9
  Cordon_Domain_Stack_o *v96; // x1
  System_Collections_Generic_Dictionary_TKey__TValue__o *listings; // x24
  Il2CppObject *instanceId; // x25
  System_Collections_Generic_Dictionary_TKey__TValue__o *stock; // x23
  Il2CppObject *v100; // x24
  int32_t v101; // w0
  const MethodInfo *v102; // x3
  const MethodInfo *v103; // x3
  const MethodInfo *v104; // x6
  System_String_o *v105; // x21
  System_String_array *v106; // x23
  System_String_o *v107; // x0
  System_String_o *v108; // x0
  System_String_o *v109; // x0
  const MethodInfo *v110; // x3
  System_String_array *v111; // x21
  System_String_o *v112; // x0
  System_String_o *v113; // x0
  const MethodInfo *v114; // x2
  System_String_o *v115; // x0
  _QWORD *v116; // x8
  Cordon_Domain_WorldState_o *v117; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x23
  System_String_o *v119; // x21
  System_Func_TSource__bool__o *_9__4; // x25
  __int64 v121; // x0
  __int64 v122; // x0
  Cordon_Domain_Player_o *v123; // x1
  const MethodInfo *v124; // x7
  const MethodInfo *v125; // x2
  System_String_o *v126; // x0
  System_String_o *v127; // x0
  MethodInfo *methoda; // [xsp+0h] [xbp-F0h]
  Cordon_Domain_Bag_o *v129; // [xsp+10h] [xbp-E0h]
  Cordon_Domain_Bag_o *v130; // [xsp+18h] [xbp-D8h]
  Cordon_Domain_Bag_o *v131; // [xsp+20h] [xbp-D0h]
  System_Collections_Generic_List_Enumerator_T__o v132; // [xsp+28h] [xbp-C8h] BYREF
  __int64 v133; // [xsp+40h] [xbp-B0h] BYREF
  int32_t v134; // [xsp+4Ch] [xbp-A4h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v135; // [xsp+50h] [xbp-A0h] BYREF
  int32_t v136; // [xsp+74h] [xbp-7Ch] BYREF
  int64_t money; // [xsp+78h] [xbp-78h] BYREF
  int32_t v138[2]; // [xsp+80h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+88h] [xbp-68h] BYREF

  if ( (byte_2077163 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<Stack>());
    sub_CB6B1C(&Cordon.Domain.Bag_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.ToArray());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<BuyFactionSupply>b__793_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<BuyFactionSupply>b__793_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass793_0.<BuyFactionSupply>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass793_0.<BuyFactionSupply>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass793_0.<BuyFactionSupply>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass793_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13523);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_14195);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_12879);
    sub_CB6B1C(&StringLiteral_9785);
    sub_CB6B1C(&StringLiteral_14381);
    sub_CB6B1C(&StringLiteral_461);
    sub_CB6B1C(&StringLiteral_396);
    sub_CB6B1C(&StringLiteral_13120);
    sub_CB6B1C(&StringLiteral_11989);
    sub_CB6B1C(&StringLiteral_12501);
    sub_CB6B1C(&StringLiteral_10443);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_9783);
    sub_CB6B1C(&StringLiteral_451);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_15265);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_4265);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_12504);
    sub_CB6B1C(&StringLiteral_7983);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_13191);
    sub_CB6B1C(&StringLiteral_708);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_411);
    sub_CB6B1C(&StringLiteral_1636);
    sub_CB6B1C(&StringLiteral_14194);
    byte_2077163 = 1;
  }
  *(_QWORD *)v138 = 0;
  value = nullptr;
  money = 0;
  v136 = 0;
  memset(&v135, 0, sizeof(v135));
  v134 = 0;
  v133 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass793_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass793_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass793_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_150;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  Items = Cordon.Domain.GameWorld$$FactionSupplyAccess(this, v7->fields.p, v10);
  if ( (Items & 1) == 0 )
  {
    v15 = &StringLiteral_6868;
    v16 = &StringLiteral_11989;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  if ( c == nullptr )
LABEL_150:
    sub_CB6D80(Items);
  Items = System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9783, nullptr);
  if ( (Items & 1) != 0
    || ((Items = System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9785, nullptr)) & 1) != 0 )
  {
    if ( *p_p != nullptr )
    {
      refreshed = Cordon.Domain.GameWorld$$RefreshFactionSupply(this, (*p_p)->fields.faction, v11);
      if ( refreshed != nullptr )
        return Cordon.Domain.GameWorld$$SpecialSupplyCommand(this, *p_p, c, refreshed->fields.stock, v13);
      v15 = &StringLiteral_9854;
      v16 = &StringLiteral_4265;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
    }
    goto LABEL_150;
  }
  Items = System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9854, nullptr);
  if ( (Items & 1) == 0 && (unsigned int)(c->fields.count - 11) >= 0xFFFFFFF6 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_150;
    Items = (__int64)Catalog->fields.Items;
    if ( Items == 0 )
      goto LABEL_150;
    Items = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              (System_Collections_Generic_Dictionary_object__object__o *)Items,
              (Il2CppObject *)c->fields.item,
              &value,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    if ( (Items & 1) != 0 )
    {
      if ( *p_p == nullptr )
        goto LABEL_150;
      faction = (*p_p)->fields.faction;
      v20 = value;
      if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v18);
      if ( Cordon.Domain.FactionSupplyRules$$Limit(faction, (Cordon_Domain_ItemDef_o *)v20, nullptr) != 0 )
      {
        Items = Cordon.Domain.AmmoPackRules$$Grant((Cordon_Domain_ItemDef_o *)value, c->fields.count, nullptr);
        v22 = *p_p;
        v138[1] = Items;
        if ( v22 == nullptr )
          goto LABEL_150;
        v23 = Cordon.Domain.GameWorld$$RefreshFactionSupply(this, v22->fields.faction, v21);
        if ( v23 != nullptr )
        {
          v24 = v23;
          Items = (__int64)v23->fields.stock;
          if ( Items == 0 )
            goto LABEL_150;
          Items = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                    (System_Collections_Generic_Dictionary_TKey__TValue__o *)Items,
                    (Il2CppObject *)c->fields.item,
                    v138,
                    (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
          if ( (Items & 1) != 0 && v138[0] >= v138[1] )
          {
            if ( *p_p == nullptr )
              goto LABEL_150;
            if ( Cordon.Domain.GameWorld$$SpecialSupplyUnit(
                   this,
                   (*p_p)->fields.faction,
                   (Cordon_Domain_ItemDef_o *)value,
                   v25) >= 1 )
            {
              v26 = &StringLiteral_13191;
              v27 = (System_String_o *)StringLiteral_9783;
              goto LABEL_29;
            }
            Items = Cordon.Domain.GameWorld$$get_TieredEcology(this, v31);
            v34 = *p_p;
            if ( (Items & 1) != 0 )
            {
              if ( v34 == nullptr )
                goto LABEL_150;
              Items = Cordon.Domain.GameWorld$$CommercialProcurementPrice(
                        this,
                        v34->fields.faction,
                        (Cordon_Domain_ItemDef_o *)value,
                        v32);
            }
            else
            {
              if ( v34 == nullptr )
                goto LABEL_150;
              v36 = v34->fields.faction;
              v37 = value;
              if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v33);
              v38 = Cordon.Domain.FactionSupplyRules$$Price(v36, (Cordon_Domain_ItemDef_o *)v37, nullptr);
              Items = Cordon.Domain.GameWorld$$AdaptiveProcurementPrice(
                        this,
                        v38,
                        (Cordon_Domain_ItemDef_o *)value,
                        v39);
            }
            v40 = Items;
            v41 = v138[1] * (__int64)(int)Items;
            money = v41;
            if ( v41 >= 1 )
            {
              if ( *p_p == nullptr )
                goto LABEL_150;
              if ( v41 <= Cordon.Domain.GameWorld$$TradeBalance(this, (*p_p)->fields.faction, v35) )
              {
                Items = System.Int32$$TryParse(c->fields.text, &v136, nullptr);
                if ( (Items & 1) != 0 && money == v136 )
                {
                  if ( *p_p == nullptr )
                    goto LABEL_150;
                  Items = (__int64)Cordon.Domain.GameWorld$$TradeStock(this, (*p_p)->fields.faction, v42);
                  v129 = (Cordon_Domain_Bag_o *)Items;
                  if ( Items == 0 )
                    goto LABEL_150;
                  v130 = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)Items, nullptr);
                  v43 = (Cordon_Domain_Bag_o *)sub_CB6D70(Cordon.Domain.Bag_TypeInfo);
                  Cordon.Domain.Bag$$.ctor(v43, nullptr);
                  v131 = v43;
                  if ( v43 == nullptr )
                    goto LABEL_150;
                  v44 = v138[1];
                  *(_QWORD *)&v131->fields.maxWeight = 0x6443FA0000LL;
                  v45 = this->fields.Catalog;
                  item = c->fields.item;
                  v47 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                  System.Func<object>$$.ctor(v47, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                  if ( !Cordon.Domain.Inventory$$Add(
                          v131,
                          v45,
                          item,
                          v44,
                          v47,
                          1.0,
                          0,
                          (System_String_o *)StringLiteral_1,
                          v40,
                          nullptr) )
                  {
                    v29 = &StringLiteral_7133;
                    v30 = &StringLiteral_14194;
                    goto LABEL_31;
                  }
                  Items = (__int64)v131->fields.items;
                  if ( Items == 0 )
                    goto LABEL_150;
                  System.Collections.Generic.List<object>$$GetEnumerator(
                    &v132,
                    (System_Collections_Generic_List_object__o *)Items,
                    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
                  v135 = v132;
                  v132.fields._list = nullptr;
                  *(_QWORD *)&v132.fields._index = &v135;
                  while ( 1 )
                  {
                    v48 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                            &v135,
                            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
                    if ( !v48 )
                      break;
                    if ( v135.fields._current == nullptr )
                      sub_CB6D80(v48);
                    BYTE4(v135.fields._current[2].monitor) = 1;
                  }
                  Items = sub_BC1110(&v132);
                  if ( value == nullptr )
                    goto LABEL_150;
                  v49 = System.String$$op_Equality(
                          (System_String_o *)value[2].klass,
                          (System_String_o *)StringLiteral_6685,
                          nullptr);
                  v51 = nullptr;
                  v7->fields.autoList = v49;
                  if ( v49 )
                  {
                    v52 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    v53 = (System_Collections_Generic_IEnumerable_TSource__o *)v131->fields.items;
                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                    {
                      *(__n128 *)&v50 = j_il2cpp_runtime_class_init(v50);
                      v52 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    static_fields = v52->static_fields;
                    _9__793_0 = (System_Func_TSource__TResult__o *)static_fields->__9__793_0;
                    if ( _9__793_0 == nullptr )
                    {
                      if ( *(&v52->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v50);
                        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v56 = static_fields->__9;
                      _9__793_0 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
                      System.Func<object, object>$$.ctor(
                        _9__793_0,
                        v56,
                        `Method$Cordon.Domain.GameWorld.<>c.<BuyFactionSupply>b__793_0()`,
                        0);
                      p__9__793_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__793_0;
                      *p__9__793_0 = (System_Func_Stack__string__o *)_9__793_0;
                      sub_CB6AC8(p__9__793_0, _9__793_0);
                    }
                    v58 = (System_Collections_Generic_IEnumerable_T__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                           v53,
                                                                           _9__793_0,
                                                                           (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, string>());
                    v51 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
                    System.Collections.Generic.HashSet<object>$$.ctor_21648032(
                      v51,
                      v58,
                      (const MethodInfo_14A52A0 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
                  }
                  v7->fields.newAmmo = (System_Collections_Generic_HashSet_string__o *)v51;
                  sub_CB6AC8(&v7->fields.newAmmo, v51);
                  Items = (__int64)v131->fields.items;
                  if ( Items == 0 )
                    goto LABEL_150;
                  Items = (__int64)System.Collections.Generic.List<object>$$ToArray(
                                     (System_Collections_Generic_List_object__o *)Items,
                                     (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<Stack>.ToArray());
                  v134 = 0;
                  if ( Items == 0 )
                    goto LABEL_150;
                  v59 = *(_DWORD *)(Items + 24);
                  v60 = Items;
                  if ( v59 >= 1 )
                  {
                    v61 = 0;
                    while ( 1 )
                    {
                      if ( v61 >= v59 )
                        goto LABEL_145;
                      v62 = v60 + 8LL * (int)v61;
                      v63 = *(Cordon_Domain_Stack_o **)(v62 + 32);
                      if ( v63 == nullptr )
                        goto LABEL_150;
                      _9__3 = v7->fields.__9__3;
                      count = v63->fields.count;
                      if ( _9__3 == nullptr )
                      {
                        v66 = *(Cordon_Domain_Stack_o **)(v62 + 32);
                        v67 = v63->fields.count;
                        v68 = sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                        System.Func<object, bool>$$.ctor(
                          v68,
                          v7,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass793_0.<BuyFactionSupply>b__3()`,
                          0);
                        v7->fields.__9__3 = (System_Func_Stack__bool__o *)v68;
                        sub_CB6AC8(&v7->fields.__9__3, v68);
                        _9__3 = (System_Func_Stack__bool__o *)v68;
                        count = v67;
                        v63 = v66;
                      }
                      if ( this == nullptr )
                        goto LABEL_150;
                      Items = Cordon.Domain.GameWorld$$TradeMoveFunded(
                                this,
                                v131,
                                v130,
                                v63,
                                count,
                                _9__3,
                                0,
                                0,
                                methoda);
                      if ( (Items & 1) == 0 )
                        break;
                      v59 = *(_DWORD *)(v60 + 24);
                      v61 = ++v134;
                      if ( v134 >= v59 )
                        goto LABEL_81;
                    }
                    v29 = &StringLiteral_7133;
                    v30 = &StringLiteral_13523;
                    goto LABEL_31;
                  }
LABEL_81:
                  if ( v7->fields.autoList )
                  {
                    if ( v130 == nullptr )
                      goto LABEL_150;
                    v69 = (System_Collections_Generic_IEnumerable_TSource__o *)v130->fields.items;
                    v70 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      v70,
                      v7,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass793_0.<BuyFactionSupply>b__1()`,
                      0);
                    v71 = System.Linq.Enumerable$$Where<object>(
                            v69,
                            v70,
                            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
                    Items = (__int64)System.Linq.Enumerable$$ToArray<object>(
                                       v71,
                                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Stack>());
                  }
                  else
                  {
                    Items = sub_BBEF48(Method$System.Array.Empty<Stack>());
                  }
                  v74 = Items;
                  if ( v7->fields.autoList )
                  {
                    v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                    {
                      *(__n128 *)&v73 = j_il2cpp_runtime_class_init(v73);
                      v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    v76 = v75->static_fields;
                    _9__793_2 = (System_Func_TSource__int__o *)v76->__9__793_2;
                    if ( _9__793_2 == nullptr )
                    {
                      if ( *(&v75->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v73);
                        v76 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v78 = v76->__9;
                      _9__793_2 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
                      System.Func<object, int>$$.ctor(
                        _9__793_2,
                        v78,
                        `Method$Cordon.Domain.GameWorld.<>c.<BuyFactionSupply>b__793_2()`,
                        0);
                      p__9__793_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__793_2;
                      *p__9__793_2 = (System_Func_Stack__int__o *)_9__793_2;
                      sub_CB6AC8(p__9__793_2, _9__793_2);
                    }
                    Items = System.Linq.Enumerable$$Sum<object>(
                              (System_Collections_Generic_IEnumerable_TSource__o *)v74,
                              _9__793_2,
                              (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Stack>());
                    if ( (_DWORD)Items == v138[1] )
                    {
                      State = this->fields.State;
                      if ( State == nullptr )
                        goto LABEL_150;
                      tradeCommerce = State->fields.tradeCommerce;
                      if ( tradeCommerce == nullptr )
                        goto LABEL_150;
                      Items = (__int64)tradeCommerce->fields.listings;
                      if ( Items == 0 )
                        goto LABEL_150;
                      Items = System.Collections.Generic.Dictionary<object, int>$$get_Count(
                                (System_Collections_Generic_Dictionary_TKey__TValue__o *)Items,
                                (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
                      if ( v74 == 0 )
                        goto LABEL_150;
                      if ( (int)Items + *(_DWORD *)(v74 + 24) <= 1500 )
                      {
                        v134 = 0;
                        goto LABEL_102;
                      }
                    }
                    v29 = &StringLiteral_8595;
                    v30 = &StringLiteral_12501;
LABEL_31:
                    v27 = (System_String_o *)*v29;
                    v28 = (System_String_o *)*v30;
                    return Cordon.Domain.Result$$Fail(v27, v28, nullptr);
                  }
                  v134 = 0;
                  if ( Items == 0 )
                    goto LABEL_150;
LABEL_102:
                  v82 = *(_DWORD *)(v74 + 24);
                  if ( v82 >= 1 )
                  {
                    v83 = 0;
                    while ( 1 )
                    {
                      if ( v83 >= v82 )
                        goto LABEL_145;
                      if ( *p_p == nullptr )
                        goto LABEL_150;
                      v84 = *(Cordon_Domain_Stack_o **)(v74 + 8LL * (int)v83 + 32);
                      Items = Cordon.Domain.GameWorld$$TradeRecommended(this, v84, (*p_p)->fields.faction, v72);
                      if ( *p_p == nullptr )
                        goto LABEL_150;
                      v86 = Items;
                      Items = Cordon.Domain.GameWorld$$TradeMinimum(this, v84, (*p_p)->fields.faction, v85);
                      if ( v86 < (int)Items )
                        break;
                      if ( *p_p == nullptr )
                        goto LABEL_150;
                      Items = Cordon.Domain.GameWorld$$TradeRecommended(this, v84, (*p_p)->fields.faction, v87);
                      if ( *p_p == nullptr )
                        goto LABEL_150;
                      v89 = Items;
                      Items = Cordon.Domain.GameWorld$$TradeMaximum(this, v84, (*p_p)->fields.faction, v88);
                      if ( v89 > (int)Items )
                        break;
                      v82 = *(_DWORD *)(v74 + 24);
                      v83 = ++v134;
                      if ( v134 >= v82 )
                        goto LABEL_112;
                    }
                    v29 = &StringLiteral_9209;
                    v30 = &StringLiteral_12879;
                    goto LABEL_31;
                  }
LABEL_112:
                  if ( v130 == nullptr )
                    goto LABEL_150;
                  v90 = v130->fields.items;
                  v129->fields.items = v90;
                  sub_CB6AC8(&v129->fields, v90);
                  v92 = *(_DWORD *)(v74 + 24);
                  v134 = 0;
                  if ( v92 >= 1 )
                  {
                    v93 = 0;
                    while ( v93 < v92 )
                    {
                      v94 = this->fields.State;
                      if ( v94 == nullptr )
                        goto LABEL_150;
                      v95 = v94->fields.tradeCommerce;
                      if ( v95 == nullptr )
                        goto LABEL_150;
                      v96 = *(Cordon_Domain_Stack_o **)(v74 + 8LL * (int)v93 + 32);
                      if ( v96 == nullptr )
                        goto LABEL_150;
                      if ( *p_p == nullptr )
                        goto LABEL_150;
                      listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v95->fields.listings;
                      instanceId = (Il2CppObject *)v96->fields.instanceId;
                      Items = Cordon.Domain.GameWorld$$TradeRecommended(this, v96, (*p_p)->fields.faction, v91);
                      if ( listings == nullptr )
                        goto LABEL_150;
                      System.Collections.Generic.Dictionary<object, int>$$set_Item(
                        listings,
                        instanceId,
                        Items,
                        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                      v92 = *(_DWORD *)(v74 + 24);
                      v93 = ++v134;
                      if ( v134 >= v92 )
                        goto LABEL_122;
                    }
LABEL_145:
                    sub_CB6D88(Items);
                  }
LABEL_122:
                  stock = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v24->fields.stock;
                  if ( stock == nullptr )
                    goto LABEL_150;
                  v100 = (Il2CppObject *)c->fields.item;
                  v101 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                           stock,
                           v100,
                           (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                  System.Collections.Generic.Dictionary<object, int>$$set_Item(
                    stock,
                    v100,
                    v101 - v138[1],
                    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                  if ( *p_p == nullptr )
                    goto LABEL_150;
                  Cordon.Domain.GameWorld$$CreditTradeAccount(this, (*p_p)->fields.faction, -(int)money, v102);
                  Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_10443, money, v103);
                  Cordon.Domain.GameWorld$$ResourceEvent(this, c->fields.item, 4, v138[1], money, nullptr, v104);
                  if ( *p_p == nullptr )
                    goto LABEL_150;
                  v105 = (*p_p)->fields.faction;
                  Items = sub_CB6BC4(`string[]_TypeInfo`, 8);
                  if ( *p_p == nullptr )
                    goto LABEL_150;
                  v106 = (System_String_array *)Items;
                  if ( Items == 0 )
                    goto LABEL_150;
                  sub_BBE6BC(Items, 0, (*p_p)->fields.name);
                  Items = sub_BBE6BC(v106, 1, StringLiteral_461);
                  if ( value == nullptr )
                    goto LABEL_150;
                  sub_BBE6BC(v106, 2, value[1].monitor);
                  sub_BBE6BC(v106, 3, StringLiteral_392);
                  v107 = System.Int32$$ToString((int32_t)&v138[1], nullptr);
                  sub_BBE6BC(v106, 4, v107);
                  sub_BBE6BC(v106, 5, StringLiteral_451);
                  v108 = System.Int64$$ToString((int64_t)&money, nullptr);
                  sub_BBE6BC(v106, 6, v108);
                  sub_BBE6BC(v106, 7, StringLiteral_683);
                  v109 = System.String$$Concat_26014064(v106, nullptr);
                  Cordon.Domain.GameWorld$$FactionHistory(this, v105, v109, v110);
                  Items = sub_CB6BC4(`string[]_TypeInfo`, 11);
                  if ( *p_p == nullptr )
                    goto LABEL_150;
                  v111 = (System_String_array *)Items;
                  if ( Items == 0 )
                    goto LABEL_150;
                  sub_BBE6BC(Items, 0, (*p_p)->fields.name);
                  Items = sub_BBE6BC(v111, 1, StringLiteral_461);
                  if ( value == nullptr )
                    goto LABEL_150;
                  sub_BBE6BC(v111, 2, value[1].monitor);
                  sub_BBE6BC(v111, 3, StringLiteral_392);
                  v112 = System.Int32$$ToString((int32_t)&v138[1], nullptr);
                  sub_BBE6BC(v111, 4, v112);
                  sub_BBE6BC(v111, 5, StringLiteral_1636);
                  v113 = System.Int64$$ToString((int64_t)&money, nullptr);
                  sub_BBE6BC(v111, 6, v113);
                  Items = sub_BBE6BC(v111, 7, StringLiteral_708);
                  if ( *p_p == nullptr )
                    goto LABEL_150;
                  v134 = Cordon.Domain.GameWorld$$TradeBalance(this, (*p_p)->fields.faction, v114);
                  v115 = System.Int32$$ToString((int32_t)&v134, nullptr);
                  sub_BBE6BC(v111, 8, v115);
                  sub_BBE6BC(v111, 9, StringLiteral_683);
                  v116 = v7->fields.autoList ? &StringLiteral_396 : &StringLiteral_411;
                  sub_BBE6BC(v111, 10, *v116);
                  Items = (__int64)System.String$$Concat_26014064(v111, nullptr);
                  v117 = this->fields.State;
                  if ( v117 == nullptr )
                    goto LABEL_150;
                  players = (System_Collections_Generic_IEnumerable_TSource__o *)v117->fields.players;
                  v119 = (System_String_o *)Items;
                  _9__4 = (System_Func_TSource__bool__o *)v7->fields.__9__4;
                  if ( _9__4 == nullptr )
                  {
                    _9__4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      _9__4,
                      v7,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass793_0.<BuyFactionSupply>b__4()`,
                      0);
                    v7->fields.__9__4 = (System_Func_Player__bool__o *)_9__4;
                    sub_CB6AC8(&v7->fields.__9__4, _9__4);
                  }
                  Items = (__int64)System.Linq.Enumerable$$Where<object>(
                                     players,
                                     _9__4,
                                     (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
                  if ( Items == 0 )
                    goto LABEL_150;
                  v121 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, Items);
                  v133 = v121;
                  v132.fields._list = nullptr;
                  *(_QWORD *)&v132.fields._index = &v133;
                  while ( 1 )
                  {
                    if ( v133 == 0 )
                      sub_CB6D80(v121);
                    v122 = sub_BBEA2C(0, System.Collections.IEnumerator_TypeInfo, v133);
                    if ( (v122 & 1) == 0 )
                      break;
                    if ( v133 == 0 )
                      sub_CB6D80(v122);
                    v123 = (Cordon_Domain_Player_o *)sub_BBEA2C(
                                                       0,
                                                       System.Collections.Generic.IEnumerator<Player>_TypeInfo,
                                                       v133);
                    Cordon.Domain.GameWorld$$TradeNotify(
                      this,
                      v123,
                      (System_String_o *)StringLiteral_7983,
                      (System_String_o *)StringLiteral_14195,
                      v119,
                      (System_String_o *)StringLiteral_9854,
                      v123 == *p_p,
                      v124);
                  }
                  Items = sub_BBE624(&v132);
                  if ( *p_p == nullptr )
                    goto LABEL_150;
                  v134 = Cordon.Domain.GameWorld$$TradeBalance(this, (*p_p)->fields.faction, v125);
                  v126 = System.Int32$$ToString((int32_t)&v134, nullptr);
                  v127 = System.String$$Concat_26013608(
                           (System_String_o *)StringLiteral_15265,
                           v126,
                           (System_String_o *)StringLiteral_683,
                           nullptr);
                  return Cordon.Domain.Result$$Good(v127, nullptr);
                }
              }
            }
            v29 = &StringLiteral_8832;
            v30 = &StringLiteral_14381;
            goto LABEL_31;
          }
        }
        v26 = &StringLiteral_12504;
        v27 = (System_String_o *)StringLiteral_9854;
LABEL_29:
        v28 = (System_String_o *)*v26;
        return Cordon.Domain.Result$$Fail(v27, v28, nullptr);
      }
    }
  }
  v29 = &StringLiteral_8396;
  v30 = &StringLiteral_13120;
  goto LABEL_31;
}

