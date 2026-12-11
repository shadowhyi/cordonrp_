// Function: WorkshopSnapshot
// Signature: private WorkshopView WorkshopSnapshot(Player p) { }
// Resolved:  0x010913E4 (via va)
// Source:    RVA 0x10913E4, Offset 0x108D3E4, VA 0x10913E4

Cordon_Domain_WorkshopView_o *Cordon.Domain.GameWorld$$WorkshopSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1162_0_o *v5; // x20
  Cordon_Domain_GameWorld_o *items; // x0
  Cordon_Domain_Player_o **p_p; // x24
  __int64 v8; // x21
  const MethodInfo *v9; // x2
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x2
  bool v12; // w0
  const MethodInfo *v13; // x2
  Cordon_Domain_Player_o *v14; // x1
  const MethodInfo *v15; // x2
  Cordon_Domain_Player_o *v16; // x1
  long double v17; // q0
  Cordon_Domain_ProgressionState_o *progression; // x22
  Cordon_Domain_WorkshopView_o **p_v; // x22
  Cordon_Domain_WorkshopView_o *v; // x21
  const MethodInfo *v21; // x2
  const MethodInfo *v22; // x3
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_WorkshopView_o *v24; // x21
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v26; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v27; // x22
  System_Func_TSource__TResult__o *v28; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x0
  Cordon_Domain_WorldState_o *v30; // x8
  System_Collections_Generic_IEnumerable_TSource__o *workshopOrders; // x22
  Cordon_Domain_WorkshopView_o *v32; // x21
  System_Func_TSource__bool__o *v33; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v34; // x22
  System_Func_TSource__TResult__o *v35; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0
  Cordon_Domain_WorkshopView_o *v37; // x21
  Cordon_Domain_WorldState_o *v38; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v39; // x22
  System_Func_TSource__bool__o *v40; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x0
  long double v42; // q0
  Cordon_Domain_GameWorld___c_c *v43; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v44; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__1162_5; // x22
  Cordon_Domain_GameWorld___c_o *v47; // x23
  System_Func_Player__WorkshopCustomerView__o **p__9__1162_5; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v49; // x0
  System_Object_array *v50; // x0
  System_Collections_Generic_List_object__o *v51; // x22
  Cordon_Domain_Bag_o *bag; // x8
  const MethodInfo *v53; // x3
  Il2CppObject *current; // x24
  _BOOL8 v55; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v57; // x0
  Il2CppObject *v58; // x25
  const MethodInfo *v59; // x1
  bool v60; // w0
  System_String_array *v61; // x20
  __int64 v62; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v63; // x21
  __int64 v64; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v65; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v66; // x20
  System_Collections_Generic_IEnumerable_TSource__c *klass; // x8
  __int64 v68; // x9
  int32_t *p_offset; // x10
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x20
  __int64 v73; // x8
  __int64 v74; // x9
  int *v75; // x10
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x20
  __int64 v79; // x8
  __int64 v80; // x9
  int *v81; // x10
  __int64 v82; // x0
  System_String_o *v83; // x26
  Cordon_Domain_ArmorUpgradeNodeDef_o *v84; // x28
  long double v85; // q0
  int32_t v86; // w27
  _BOOL8 v87; // x0
  long double v88; // q0
  int32_t v89; // w29
  int32_t tier; // w20
  _BOOL8 v91; // x0
  bool v92; // w20
  System_String_array *monitor; // x21
  int32_t v94; // w23
  bool v95; // w0
  System_String_o *v96; // x21
  System_String_o *v97; // x1
  _BOOL8 v98; // x0
  const MethodInfo *v99; // x4
  __int64 *v100; // x8
  Cordon_Domain_WorkshopOptionView_o *v101; // x23
  __int64 v102; // x0
  Il2CppClass *v103; // x1
  System_String_o *v104; // x0
  System_String_o *icon; // x8
  __int64 v106; // x1
  const MethodInfo *v107; // x3
  System_String_o *v108; // x0
  System_String_o *v109; // x0
  const MethodInfo *v110; // x4
  long double v111; // q0
  int32_t v112; // w21
  int32_t v113; // w8
  int32_t v114; // w9
  int32_t v115; // w10
  _BOOL8 HasWorkshopComponent; // x0
  int v117; // w11
  System_Object_array *v118; // x8
  _QWORD *v119; // x9
  __int64 size; // x10
  Il2CppClass **v121; // x0
  long double v122; // q0
  _BOOL8 v123; // x0
  _BOOL4 v124; // w8
  __int64 v125; // x0
  __int64 v126; // x21
  __int64 v127; // x1
  System_String_o *v128; // x0
  __int64 v129; // x0
  __int64 v130; // x1
  long double v131; // q0
  int32_t v132; // w23
  System_String_o *v133; // x0
  __int64 v134; // x0
  __int64 v135; // x1
  __int64 v136; // x20
  __int64 v137; // x8
  __int64 v138; // x9
  int *v139; // x10
  __int64 v140; // x0
  System_Collections_Generic_List_T__o *list; // x19
  Cordon_Domain_WorkshopView_o *v142; // x19
  const MethodInfo *v144; // [xsp+0h] [xbp-100h]
  Cordon_Domain_WorkshopView_o **v145; // [xsp+10h] [xbp-F0h]
  int32_t v146; // [xsp+1Ch] [xbp-E4h]
  Cordon_Domain_Player_o **v147; // [xsp+20h] [xbp-E0h]
  System_Collections_Generic_List_Enumerator_T__o v148; // [xsp+38h] [xbp-C8h] BYREF
  int32_t v149; // [xsp+54h] [xbp-ACh] BYREF
  int32_t seconds[2]; // [xsp+58h] [xbp-A8h] BYREF
  int32_t parts[2]; // [xsp+60h] [xbp-A0h] BYREF
  __int64 v152; // [xsp+68h] [xbp-98h]
  System_Collections_Generic_List_Enumerator_T__o v153; // [xsp+70h] [xbp-90h] BYREF

  if ( (byte_207726A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, WorkshopCustomerView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, WorkshopTechnicianView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<WorkshopOrder, WorkshopOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<WorkshopCustomerView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<WorkshopOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<WorkshopTechnicianView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<WorkshopOrder>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, WorkshopTechnicianView>_TypeInfo);
    sub_CB6B1C(&System.Func<WorkshopOrder, WorkshopOrderView>_TypeInfo);
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, WorkshopCustomerView>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOptionView>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOptionView>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOptionView>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<WorkshopOptionView>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WorkshopSnapshot>b__1162_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1162_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WorkshopOptionView_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.WorkshopView_TypeInfo);
    sub_CB6B1C(&StringLiteral_12954);
    sub_CB6B1C(&StringLiteral_14983);
    sub_CB6B1C(&StringLiteral_13996);
    sub_CB6B1C(&StringLiteral_595);
    sub_CB6B1C(&StringLiteral_12568);
    sub_CB6B1C(&StringLiteral_13202);
    sub_CB6B1C(&StringLiteral_14632);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_9372);
    sub_CB6B1C(&StringLiteral_1186);
    sub_CB6B1C(&StringLiteral_6742);
    sub_CB6B1C(&StringLiteral_9392);
    sub_CB6B1C(&StringLiteral_14375);
    byte_207726A = 1;
  }
  memset(&v153, 0, sizeof(v153));
  *(_QWORD *)parts = 0;
  v152 = 0;
  *(_QWORD *)seconds = 0;
  v149 = 0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1162_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1162_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1162_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_164;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  v8 = sub_CB6D70(Cordon.Domain.WorkshopView_TypeInfo);
  Cordon.Domain.WorkshopView$$.ctor((Cordon_Domain_WorkshopView_o *)v8, nullptr);
  if ( v8 == 0 )
    goto LABEL_164;
  *(_WORD *)(v8 + 18) = 257;
  v10 = Cordon.Domain.GameWorld$$FactionTechnician(items, *p_p, v9);
  *(_BYTE *)(v8 + 16) = v10;
  v12 = Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)v10, *p_p, v11);
  v14 = *p_p;
  items = v12
        ? (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$WorkshopStation(this, v14, v13)
        : (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FactionService(this, v14, v13);
  *(_BYTE *)(v8 + 17) = (unsigned __int8)items & 1;
  v16 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_164;
  *(_DWORD *)(v8 + 40) = v16->fields.technicianCertification;
  items = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$WorkshopTier(items, v16, v15);
  *(_DWORD *)(v8 + 44) = (_DWORD)items;
  if ( *p_p == nullptr )
    goto LABEL_164;
  progression = (*p_p)->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v17);
  *(_DWORD *)(v8 + 48) = Cordon.Domain.SkillRules$$Rank(progression, 10, nullptr);
  v5->fields.v = (Cordon_Domain_WorkshopView_o *)v8;
  p_v = &v5->fields.v;
  sub_CB6AC8(&v5->fields.v, v8);
  v = v5->fields.v;
  items = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ProductionSnapshot(this, v5->fields.p, v21);
  if ( v == nullptr )
    goto LABEL_164;
  v->fields.production = (Cordon_Domain_ProductionView_o *)items;
  sub_CB6AC8(&v->fields.production, items);
  Cordon.Domain.GameWorld$$WorkshopPartsView(this, *p_p, *p_v, v22);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_164;
  v145 = &v5->fields.v;
  v24 = *p_v;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v26 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v26,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__0()`,
    0);
  v27 = System.Linq.Enumerable$$Where<object>(
          players,
          v26,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  v28 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, WorkshopTechnicianView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v28,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__1()`,
    0);
  v29 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v27,
                                                               v28,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, WorkshopTechnicianView>());
  items = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                         v29,
                                         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<WorkshopTechnicianView>());
  if ( v24 == nullptr )
    goto LABEL_164;
  v24->fields.technicians = (Cordon_Domain_WorkshopTechnicianView_array *)items;
  v147 = &v5->fields.p;
  sub_CB6AC8(&v24->fields.technicians, items);
  v30 = this->fields.State;
  if ( v30 == nullptr )
    goto LABEL_164;
  workshopOrders = (System_Collections_Generic_IEnumerable_TSource__o *)v30->fields.workshopOrders;
  v32 = *v145;
  v33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v33,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__2()`,
    0);
  v34 = System.Linq.Enumerable$$Where<object>(
          workshopOrders,
          v33,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<WorkshopOrder>());
  v35 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<WorkshopOrder, WorkshopOrderView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v35,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__3()`,
    0);
  v36 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v34,
                                                               v35,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<WorkshopOrder, WorkshopOrderView>());
  items = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                         v36,
                                         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<WorkshopOrderView>());
  if ( v32 == nullptr )
    goto LABEL_164;
  v32->fields.orders = (Cordon_Domain_WorkshopOrderView_array *)items;
  sub_CB6AC8(&v32->fields.orders, items);
  v37 = *v145;
  if ( *v145 == nullptr )
    goto LABEL_164;
  if ( v37->fields.isTechnician )
  {
    v38 = this->fields.State;
    if ( v38 == nullptr )
      goto LABEL_164;
    v39 = (System_Collections_Generic_IEnumerable_TSource__o *)v38->fields.players;
    v40 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v40,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1162_0.<WorkshopSnapshot>b__4()`,
      0);
    v41 = System.Linq.Enumerable$$Where<object>(
            v39,
            v40,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
    v43 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v44 = v41;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v42 = j_il2cpp_runtime_class_init(v42);
      v43 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v43->static_fields;
    _9__1162_5 = (System_Func_TSource__TResult__o *)static_fields->__9__1162_5;
    if ( _9__1162_5 == nullptr )
    {
      if ( *(&v43->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v42);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v47 = static_fields->__9;
      _9__1162_5 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, WorkshopCustomerView>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1162_5,
        v47,
        `Method$Cordon.Domain.GameWorld.<>c.<WorkshopSnapshot>b__1162_5()`,
        0);
      p__9__1162_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1162_5;
      *p__9__1162_5 = (System_Func_Player__WorkshopCustomerView__o *)_9__1162_5;
      sub_CB6AC8(p__9__1162_5, _9__1162_5);
    }
    v49 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                 v44,
                                                                 _9__1162_5,
                                                                 (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, WorkshopCustomerView>());
    v50 = System.Linq.Enumerable$$ToArray<object>(
            v49,
            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<WorkshopCustomerView>());
    v37->fields.customers = (Cordon_Domain_WorkshopCustomerView_array *)v50;
    sub_CB6AC8(&v37->fields.customers, v50);
    v51 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<WorkshopOptionView>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v51,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<WorkshopOptionView>..ctor());
    if ( *v147 == nullptr )
      goto LABEL_164;
    items = (Cordon_Domain_GameWorld_o *)Cordon.Domain.Inventory$$Count(
                                           (*v147)->fields.bag,
                                           (System_String_o *)StringLiteral_9570,
                                           nullptr);
    v146 = (int)items;
    if ( *v147 == nullptr )
      goto LABEL_164;
    bag = (*v147)->fields.bag;
    if ( bag == nullptr )
      goto LABEL_164;
    items = (Cordon_Domain_GameWorld_o *)bag->fields.items;
    if ( items == nullptr )
      goto LABEL_164;
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v148,
      (System_Collections_Generic_List_object__o *)items,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    v153 = v148;
    v148.fields._list = nullptr;
    *(_QWORD *)&v148.fields._index = &v153;
LABEL_31:
    while ( 2 )
    {
      if ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v153,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext()) )
      {
        current = v153.fields._current;
        v55 = Cordon.Domain.GameWorld$$WorkshopEligible(this, *v147, (Cordon_Domain_Stack_o *)v153.fields._current, v53);
        if ( !v55 )
          continue;
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(v55);
        if ( current == nullptr )
          sub_CB6D80(v55);
        v57 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
        if ( v57 == nullptr )
          sub_CB6D80(0);
        v58 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                v57,
                (Il2CppObject *)current[1].monitor,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        v60 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v59);
        v61 = Cordon.Domain.ArmorUpgradeRules$$Branches(
                (Cordon_Domain_ItemDef_o *)v58,
                (Cordon_Domain_Stack_o *)current,
                v60,
                nullptr);
        v62 = sub_CB6BC4(`string[]_TypeInfo`, 1);
        v63 = (System_Collections_Generic_IEnumerable_TSource__o *)v62;
        if ( v62 == 0 )
          sub_CB6D80(0);
        if ( *(_DWORD *)(v62 + 24) == 0 )
          sub_CB6D88(v62);
        v64 = StringLiteral_9392;
        *(_QWORD *)(v62 + 32) = StringLiteral_9392;
        sub_CB6AC8(v62 + 32, v64);
        v65 = System.Linq.Enumerable$$Concat<object>(
                (System_Collections_Generic_IEnumerable_TSource__o *)v61,
                v63,
                (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
        v66 = v65;
        if ( v65 == nullptr )
          sub_CB6D80(0);
        klass = v65->klass;
        v68 = *(unsigned __int16 *)&v65->klass->_2.rank;
        if ( v65->klass->_2.rank != 0u || v65->klass->_2.minimumAlignment != 0u )
        {
          p_offset = &klass->_1.interfaceOffsets->offset;
          while ( *((System_Collections_Generic_IEnumerable_string__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
          {
            --v68;
            p_offset += 4;
            if ( v68 == 0 )
              goto LABEL_43;
          }
          v70 = (__int64)&klass->vtable[*p_offset];
        }
        else
        {
LABEL_43:
          v70 = sub_CEE33C(v65, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
        }
        v71 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v70)(
                v66,
                *(_QWORD *)(v70 + 8));
        v72 = v71;
        v152 = v71;
        if ( v71 == 0 )
LABEL_147:
          sub_CB6D80(v71);
        while ( 1 )
        {
          v73 = *(_QWORD *)v72;
          v74 = *(unsigned __int16 *)(*(_QWORD *)v72 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v72 + 302LL) != 0 )
          {
            v75 = (int *)(*(_QWORD *)(v73 + 176) + 8LL);
            while ( *((System_Collections_IEnumerator_c **)v75 - 1) != System.Collections.IEnumerator_TypeInfo )
            {
              --v74;
              v75 += 4;
              if ( v74 == 0 )
                goto LABEL_50;
            }
            v76 = v73 + 16LL * *v75 + 312;
          }
          else
          {
LABEL_50:
            v76 = sub_CEE33C(v72, System.Collections.IEnumerator_TypeInfo, 0);
          }
          v77 = (*(__int64 (__fastcall **)(__int64, _QWORD))v76)(v72, *(_QWORD *)(v76 + 8));
          if ( (v77 & 1) == 0 )
          {
            v136 = v152;
            if ( v152 != 0 )
            {
              v137 = *(_QWORD *)v152;
              v138 = *(unsigned __int16 *)(*(_QWORD *)v152 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v152 + 302LL) != 0 )
              {
                v139 = (int *)(*(_QWORD *)(v137 + 176) + 8LL);
                while ( *((System_IDisposable_c **)v139 - 1) != System.IDisposable_TypeInfo )
                {
                  --v138;
                  v139 += 4;
                  if ( v138 == 0 )
                    goto LABEL_142;
                }
                v140 = v137 + 16LL * *v139 + 312;
              }
              else
              {
LABEL_142:
                v140 = sub_CEE33C(v152, System.IDisposable_TypeInfo, 0);
              }
              (*(void (__fastcall **)(__int64, _QWORD))v140)(v136, *(_QWORD *)(v140 + 8));
            }
            goto LABEL_31;
          }
          v78 = v152;
          if ( v152 == 0 )
            sub_CB6D80(v77);
          v79 = *(_QWORD *)v152;
          v80 = *(unsigned __int16 *)(*(_QWORD *)v152 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v152 + 302LL) != 0 )
          {
            v81 = (int *)(*(_QWORD *)(v79 + 176) + 8LL);
            while ( *((System_Collections_Generic_IEnumerator_string__c **)v81 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
            {
              --v80;
              v81 += 4;
              if ( v80 == 0 )
                goto LABEL_58;
            }
            v82 = v79 + 16LL * *v81 + 312;
          }
          else
          {
LABEL_58:
            v82 = sub_CEE33C(v152, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
          }
          v83 = (System_String_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v82)(v78, *(_QWORD *)(v82 + 8));
          v84 = Cordon.Domain.ArmorUpgradeRules$$Node((Cordon_Domain_ItemDef_o *)v58, v83, nullptr);
          if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v85);
          v86 = Cordon.Domain.WorkshopRules$$Level((Cordon_Domain_Stack_o *)current, v83, nullptr);
          v87 = System.String$$op_Equality(v83, (System_String_o *)StringLiteral_9392, nullptr);
          v89 = 1;
          if ( !v87 && v84 == nullptr )
          {
            if ( *v145 == nullptr )
              sub_CB6D80(v87);
            tier = (*v145)->fields.tier;
            if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v88);
            v89 = Cordon.Domain.WorkshopRules$$Cap(tier, v83, nullptr);
          }
          v91 = Cordon.Domain.GameWorld$$WorkshopQuote(
                  this,
                  *v147,
                  (Cordon_Domain_Stack_o *)current,
                  v83,
                  &parts[1],
                  parts,
                  &seconds[1],
                  false,
                  v144);
          v92 = v91;
          if ( v84 != nullptr )
          {
            if ( *v145 == nullptr )
              sub_CB6D80(v91);
            monitor = (System_String_array *)current[7].monitor;
            v94 = (*v145)->fields.tier;
            v95 = Cordon.Domain.ArmorUpgradeRules$$Legacy((Cordon_Domain_Stack_o *)current, nullptr);
            v96 = Cordon.Domain.ArmorUpgradeRules$$Reason(
                    (Cordon_Domain_ItemDef_o *)v58,
                    monitor,
                    v83,
                    v94,
                    v95,
                    true,
                    nullptr);
            v97 = (System_String_o *)StringLiteral_1;
          }
          else
          {
            v97 = (System_String_o *)StringLiteral_1;
            v96 = (System_String_o *)StringLiteral_1;
          }
          if ( System.String$$op_Equality(v96, v97, nullptr) && v84 != nullptr && v86 == 0 )
            v96 = Cordon.Domain.WeaponTreeProfiles$$InstallReason(
                    (Cordon_Domain_ItemDef_o *)v58,
                    (Cordon_Domain_Stack_o *)current,
                    v83,
                    nullptr);
          v98 = System.String$$op_Equality(v96, (System_String_o *)StringLiteral_1, nullptr);
          if ( v98 )
            break;
          if ( v92 )
            goto LABEL_83;
LABEL_87:
          v101 = (Cordon_Domain_WorkshopOptionView_o *)sub_CB6D70(Cordon.Domain.WorkshopOptionView_TypeInfo);
          Cordon.Domain.WorkshopOptionView$$.ctor(v101, nullptr);
          if ( v101 == nullptr )
            sub_CB6D80(v102);
          v103 = current[1].klass;
          v101->fields.instance = (System_String_o *)v103;
          sub_CB6AC8(&v101->fields, v103);
          v101->fields.branch = v83;
          sub_CB6AC8(&v101->fields.branch, v83);
          v104 = Cordon.Domain.ArmorUpgradeRules$$Label((Cordon_Domain_ItemDef_o *)v58, v83, nullptr);
          v101->fields.label = v104;
          sub_CB6AC8(&v101->fields.label, v104);
          if ( v84 != nullptr )
            icon = v84->fields.icon;
          else
            icon = nullptr;
          if ( icon != nullptr )
            v106 = (__int64)icon;
          else
            v106 = StringLiteral_1;
          v101->fields.icon = (System_String_o *)v106;
          sub_CB6AC8(&v101->fields.icon, v106);
          v108 = Cordon.Domain.GameWorld$$CachedWorkshopEffect(this, (Cordon_Domain_ItemDef_o *)v58, v83, v107);
          v101->fields.description = v108;
          sub_CB6AC8(&v101->fields.description, v108);
          v101->fields.reason = v96;
          sub_CB6AC8(&v101->fields.reason, v96);
          v109 = Cordon.Domain.ArmorUpgradeRules$$Component(v84, nullptr);
          v101->fields.component = v109;
          sub_CB6AC8(&v101->fields.component, v109);
          v101->fields.componentCount = Cordon.Domain.ArmorUpgradeRules$$ComponentCount(v84, nullptr);
          if ( v84 != nullptr )
          {
            v112 = v84->fields.tier;
            v101->fields.requiredTier = v112;
            if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v111);
            v113 = Cordon.Domain.WorkshopRules$$SkillRequired(v112, nullptr);
          }
          else
          {
            v113 = 0;
            v101->fields.requiredTier = 0;
          }
          v115 = seconds[1];
          v114 = parts[0];
          v101->fields.requiredSkill = v113;
          HasWorkshopComponent = false;
          if ( v92 )
            v117 = v114;
          else
            v117 = -1;
          if ( !v92 )
            v115 = 0;
          v101->fields.parts = v117;
          v101->fields.level = v86;
          v101->fields.cap = v89;
          v101->fields.seconds = v115;
          if ( v92 && v146 >= v114 )
            HasWorkshopComponent = Cordon.Domain.GameWorld$$HasWorkshopComponent(
                                     nullptr,
                                     *v147,
                                     (Cordon_Domain_ItemDef_o *)v58,
                                     v83,
                                     v110);
          v101->fields.available = HasWorkshopComponent;
          if ( v51 == nullptr
            || (v118 = v51->fields._items,
                v119 = Method$System.Collections.Generic.List<WorkshopOptionView>.Add(),
                ++v51->fields._version,
                v118 == nullptr) )
          {
            sub_CB6D80(HasWorkshopComponent);
          }
          size = v51->fields._size;
          if ( (unsigned int)size >= LODWORD(v118->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              v51,
              (Il2CppObject *)v101,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v119[4] + 192LL) + 112LL));
          }
          else
          {
            v121 = &v118->obj.klass + size;
            v51->fields._size = size + 1;
            v121[4] = (Il2CppClass *)v101;
            sub_CB6AC8(v121 + 4, v101);
          }
          v72 = v152;
          if ( v152 == 0 )
            goto LABEL_147;
        }
        if ( v92 )
        {
LABEL_83:
          if ( v146 >= parts[0]
            && Cordon.Domain.GameWorld$$HasWorkshopComponent(
                 (Cordon_Domain_GameWorld_o *)v98,
                 *v147,
                 (Cordon_Domain_ItemDef_o *)v58,
                 v83,
                 v99) )
          {
            goto LABEL_87;
          }
          v100 = &StringLiteral_12954;
        }
        else if ( System.String$$op_Equality(v83, (System_String_o *)StringLiteral_9392, nullptr)
               && *(float *)&current[5].monitor >= 0.999f )
        {
          v100 = &StringLiteral_14632;
        }
        else if ( System.String$$op_Inequality(v83, (System_String_o *)StringLiteral_9392, nullptr)
               && *(float *)&current[5].monitor < 0.6f )
        {
          v100 = &StringLiteral_14983;
        }
        else
        {
          if ( ((v84 == nullptr) & System.String$$op_Inequality(v83, (System_String_o *)StringLiteral_9392, nullptr)) == 0 )
            goto LABEL_117;
          if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v122);
          if ( v86 >= Cordon.Domain.WorkshopRules$$Cap(3, v83, nullptr) )
          {
            v100 = &StringLiteral_12568;
          }
          else
          {
LABEL_117:
            v123 = System.String$$op_Inequality(v83, (System_String_o *)StringLiteral_9392, nullptr);
            if ( v84 == nullptr && v123 && v86 >= v89 )
            {
              v124 = System.String$$op_Equality(v83, (System_String_o *)StringLiteral_9372, nullptr)
                  || System.String$$op_Equality(v83, (System_String_o *)StringLiteral_6742, nullptr);
              seconds[0] = v86 + v124 + 1;
              v125 = sub_CB6BC4(`string[]_TypeInfo`, 5);
              v126 = v125;
              if ( v125 == 0 )
                sub_CB6D80(0);
              if ( *(_DWORD *)(v125 + 24) == 0 )
                sub_CB6D88(v125);
              v127 = StringLiteral_13202;
              *(_QWORD *)(v125 + 32) = StringLiteral_13202;
              sub_CB6AC8(v125 + 32, v127);
              v128 = System.Int32$$ToString((int32_t)seconds, nullptr);
              if ( (*(_DWORD *)(v126 + 24) & 0xFFFFFFFE) == 0 )
                sub_CB6D88(v128);
              *(_QWORD *)(v126 + 40) = v128;
              sub_CB6AC8(v126 + 40, v128);
              if ( *(_DWORD *)(v126 + 24) <= 2u )
                sub_CB6D88(v129);
              v130 = StringLiteral_595;
              *(_QWORD *)(v126 + 48) = StringLiteral_595;
              *(__n128 *)&v131 = sub_CB6AC8(v126 + 48, v130);
              v132 = seconds[0];
              if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v131);
              v149 = Cordon.Domain.WorkshopRules$$SkillRequired(v132, nullptr);
              v133 = System.Int32$$ToString((int32_t)&v149, nullptr);
              if ( (*(_DWORD *)(v126 + 24) & 0xFFFFFFFC) == 0 )
                sub_CB6D88(v133);
              *(_QWORD *)(v126 + 56) = v133;
              sub_CB6AC8(v126 + 56, v133);
              if ( *(_DWORD *)(v126 + 24) <= 4u )
                sub_CB6D88(v134);
              v135 = StringLiteral_1186;
              *(_QWORD *)(v126 + 64) = StringLiteral_1186;
              sub_CB6AC8(v126 + 64, v135);
              v96 = System.String$$Concat_26014064((System_String_array *)v126, nullptr);
              goto LABEL_87;
            }
            if ( *v145 == nullptr )
              sub_CB6D80(v123);
            if ( (*v145)->fields.available )
              v100 = &StringLiteral_14375;
            else
              v100 = &StringLiteral_13996;
          }
        }
        v96 = (System_String_o *)*v100;
        goto LABEL_87;
      }
      break;
    }
    list = v148.fields._list;
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      *(System_Collections_Generic_List_Enumerator_T__o **)&v148.fields._index,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    if ( list != nullptr )
      sub_CB6D78(list);
    if ( v51 != nullptr )
    {
      v142 = *v145;
      items = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$ToArray(
                                             v51,
                                             (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<WorkshopOptionView>.ToArray());
      if ( v142 != nullptr )
      {
        v142->fields.options = (Cordon_Domain_WorkshopOptionView_array *)items;
        sub_CB6AC8(&v142->fields.options, items);
        return *v145;
      }
    }
LABEL_164:
    sub_CB6D80(items);
  }
  return v37;
}

