// Function: StartProduction
// Signature: private Result StartProduction(Player tech, string id) { }
// Resolved:  0x00FD8E98 (via va)
// Source:    RVA 0xFD8E98, Offset 0xFD4E98, VA 0xFD8E98

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$StartProduction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1215_0_o *v7; // x23
  __int64 productionGaussAt; // x0
  const MethodInfo *v9; // x2
  Cordon_Domain_ProductionOrder_o *v10; // x0
  Cordon_Domain_ProductionOrder_o **p_o; // x21
  long double v12; // q0
  System_Func_long__o *merchantClock; // x8
  __int64 v14; // x0
  int64_t v15; // x22
  const MethodInfo *v16; // x2
  Cordon_Domain_ProductionOrder_o *v17; // x1
  const MethodInfo *v18; // x3
  const MethodInfo *v19; // x3
  long double v20; // q0
  Cordon_Domain_ProductionOrder_o *v21; // x2
  long double v22; // q0
  Cordon_Domain_ProductionOrder_o *v23; // x8
  System_String_o *recipe; // x24
  const MethodInfo *v25; // x2
  Cordon_Domain_Bag_o *equipment; // x8
  const MethodInfo *v27; // x3
  long double v28; // q0
  Cordon_Domain_ProductionOrder_o *v29; // x8
  const MethodInfo *v30; // x2
  const MethodInfo *v31; // x3
  __int64 *v32; // x8
  __int64 *v33; // x9
  System_String_o *v34; // x0
  System_String_o *v35; // x1
  System_String_o *v37; // x19
  System_String_o *v38; // x0
  System_String_o *v39; // x0
  bool v40; // w0
  System_String_o **v41; // x8
  System_String_o *v42; // x19
  System_String_o *v43; // x20
  System_Collections_Generic_Dictionary_string__int__o *v44; // x19
  System_Func_TSource__bool__o *v45; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v46; // x19
  System_Func_TSource__TResult__o *v47; // x20
  System_Collections_Generic_IEnumerable_string__o *v48; // x0
  System_String_o *v49; // x0
  Cordon_Domain_ProductionOrder_o *v50; // x9
  Cordon_Domain_Bag_o *materials; // x8
  Cordon_Domain_Bag_o *warehouseMaterials; // x9
  long double v53; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v54; // x24
  System_Collections_Generic_IEnumerable_TSource__o *donations; // x25
  Cordon_Domain_GameWorld___c_c *v56; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__IEnumerable_TResult___o *_9__1215_4; // x26
  Cordon_Domain_GameWorld___c_o *v59; // x27
  System_Func_ProductionDonation__IEnumerable_Stack___o **p__9__1215_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v61; // x0
  __int64 v62; // x0
  __int64 v63; // x24
  __int64 v64; // x8
  __int64 v65; // x9
  int *v66; // x10
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x24
  __int64 v70; // x8
  __int64 v71; // x9
  int *v72; // x10
  __int64 v73; // x0
  __int64 v74; // x24
  const MethodInfo *v75; // x3
  const MethodInfo *v76; // x6
  const MethodInfo *v77; // x3
  long double v78; // q0
  Cordon_Domain_ProductionOrder_o *v79; // x8
  System_String_o *faction; // x24
  System_String_o *v81; // x0
  const MethodInfo *v82; // x6
  Cordon_Domain_ProductionOrder_o *v83; // x8
  Cordon_Domain_Bag_o *v84; // x9
  System_Collections_Generic_List_object__o *items; // x24
  System_Predicate_T__o *v86; // x25
  Cordon_Domain_Bag_o *v87; // x8
  System_Collections_Generic_List_object__o *v88; // x24
  System_Predicate_T__o *v89; // x25
  __int64 v90; // x1
  __int64 v91; // x0
  long double v92; // q0
  Cordon_Domain_ProductionOrder_o *v93; // x24
  System_String_o *v94; // x23
  Cordon_Domain_ProductionOrder_o *v95; // x8
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_ProductionOrder_o *v97; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_String_o *v99; // x21
  System_String_o *name; // x20
  System_String_o *v101; // x0
  const MethodInfo *v102; // x3
  _QWORD v103[2]; // [xsp+0h] [xbp-80h] BYREF
  __int64 v104; // [xsp+10h] [xbp-70h] BYREF
  int32_t v105; // [xsp+1Ch] [xbp-64h] BYREF

  if ( (byte_2077295 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, long>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SelectMany<ProductionDonation, Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<KeyValuePair<string, int>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
    sub_CB6B1C(&System.Func<ProductionDonation, IEnumerable<Stack>>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionDonation>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.RemoveAll());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<StartProduction>b__1215_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1215_0.<StartProduction>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1215_0.<StartProduction>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1215_0.<StartProduction>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1215_0.<StartProduction>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1215_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7289);
    sub_CB6B1C(&StringLiteral_12850);
    sub_CB6B1C(&StringLiteral_13995);
    sub_CB6B1C(&StringLiteral_7997);
    sub_CB6B1C(&StringLiteral_12025);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_14422);
    sub_CB6B1C(&StringLiteral_11929);
    sub_CB6B1C(&StringLiteral_465);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_10310);
    sub_CB6B1C(&StringLiteral_7785);
    sub_CB6B1C(&StringLiteral_14913);
    sub_CB6B1C(&StringLiteral_12918);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_10470);
    sub_CB6B1C(&StringLiteral_10472);
    sub_CB6B1C(&StringLiteral_15425);
    sub_CB6B1C(&StringLiteral_7356);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_14363);
    sub_CB6B1C(&StringLiteral_1186);
    sub_CB6B1C(&StringLiteral_1608);
    byte_2077295 = 1;
  }
  v105 = 0;
  v104 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1215_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1215_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1215_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_109;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v10 = Cordon.Domain.GameWorld$$ProductionFind(this, id, v9);
  v7->fields.o = v10;
  p_o = &v7->fields.o;
  *(__n128 *)&v12 = sub_CB6AC8(&v7->fields.o, v10);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_109;
  v14 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v12);
  if ( *p_o == nullptr )
    goto LABEL_30;
  v15 = v14;
  productionGaussAt = System.String$$op_Inequality(
                        (*p_o)->fields.status,
                        (System_String_o *)StringLiteral_7289,
                        nullptr);
  if ( (productionGaussAt & 1) != 0 )
    goto LABEL_30;
  if ( *p_o == nullptr || tech == nullptr )
    goto LABEL_109;
  productionGaussAt = System.String$$op_Inequality((*p_o)->fields.technician, tech->fields.id, nullptr);
  if ( (productionGaussAt & 1) != 0 )
    goto LABEL_30;
  v17 = *p_o;
  if ( *p_o == nullptr )
    goto LABEL_109;
  if ( v17->fields.expiresUtc <= v15 )
  {
LABEL_30:
    v32 = &StringLiteral_9062;
    v33 = &StringLiteral_11929;
    goto LABEL_31;
  }
  productionGaussAt = Cordon.Domain.GameWorld$$ProductionRoles(this, v17, v16);
  if ( (productionGaussAt & 1) == 0 )
  {
    v32 = &StringLiteral_6868;
    v33 = &StringLiteral_14363;
    goto LABEL_31;
  }
  if ( *p_o == nullptr )
LABEL_109:
    sub_CB6D80(productionGaussAt);
  productionGaussAt = Cordon.Domain.GameWorld$$ProductionEligible(this, tech, (*p_o)->fields.recipe, v18);
  v21 = *p_o;
  if ( (productionGaussAt & 1) != 0 )
  {
    productionGaussAt = Cordon.Domain.GameWorld$$ProductionAtStation(this, tech, v21, v19);
    v23 = *p_o;
    if ( (productionGaussAt & 1) != 0 )
    {
      if ( v23 == nullptr )
        goto LABEL_109;
      recipe = v23->fields.recipe;
      if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v22);
      productionGaussAt = Cordon.Domain.ProductionRules$$NeedsBase(recipe, nullptr);
      if ( (productionGaussAt & 1) != 0 )
      {
        if ( *p_o == nullptr )
          goto LABEL_109;
        equipment = (*p_o)->fields.equipment;
        if ( equipment == nullptr )
          goto LABEL_109;
        productionGaussAt = (__int64)System.Linq.Enumerable$$SingleOrDefault<object>(
                                       (System_Collections_Generic_IEnumerable_TSource__o *)equipment->fields.items,
                                       (const MethodInfo_131D2A4 *)Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
        if ( *p_o == nullptr )
          goto LABEL_109;
        if ( !Cordon.Domain.GameWorld$$ProductionCompatible(
                this,
                (Cordon_Domain_Stack_o *)productionGaussAt,
                (*p_o)->fields.output,
                v27) )
        {
          v32 = &StringLiteral_10310;
          v33 = &StringLiteral_15425;
          goto LABEL_31;
        }
      }
      productionGaussAt = Cordon.Domain.GameWorld$$ProductionComplete(this, *p_o, v25);
      v29 = *p_o;
      if ( (productionGaussAt & 1) != 0 )
      {
        if ( v29 == nullptr )
          goto LABEL_109;
        productionGaussAt = System.String$$op_Equality(
                              v29->fields.recipe,
                              (System_String_o *)StringLiteral_7997,
                              nullptr);
        if ( (productionGaussAt & 1) != 0 )
        {
          if ( *p_o == nullptr )
            goto LABEL_109;
          if ( Cordon.Domain.GameWorld$$ProductionGaussWait(this, (*p_o)->fields.faction, v15, v31) >= 1 )
          {
            v32 = &StringLiteral_7356;
            v33 = &StringLiteral_14913;
LABEL_31:
            v34 = (System_String_o *)*v32;
            v35 = (System_String_o *)*v33;
            return Cordon.Domain.Result$$Fail(v34, v35, nullptr);
          }
        }
        Cordon.Domain.GameWorld$$ReturnLegacyFrames(this, *p_o, v30);
        v50 = *p_o;
        if ( *p_o != nullptr )
        {
          materials = v50->fields.materials;
          if ( materials != nullptr )
          {
            warehouseMaterials = v50->fields.warehouseMaterials;
            if ( warehouseMaterials != nullptr )
            {
              productionGaussAt = (__int64)System.Linq.Enumerable$$Concat<object>(
                                             (System_Collections_Generic_IEnumerable_TSource__o *)materials->fields.items,
                                             (System_Collections_Generic_IEnumerable_TSource__o *)warehouseMaterials->fields.items,
                                             (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<Stack>());
              if ( *p_o != nullptr )
              {
                v54 = (System_Collections_Generic_IEnumerable_TSource__o *)productionGaussAt;
                donations = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_o)->fields.donations;
                v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                {
                  *(__n128 *)&v53 = j_il2cpp_runtime_class_init(v53);
                  v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                static_fields = v56->static_fields;
                _9__1215_4 = (System_Func_TSource__IEnumerable_TResult___o *)static_fields->__9__1215_4;
                if ( _9__1215_4 == nullptr )
                {
                  if ( *(&v56->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v53);
                    static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v59 = static_fields->__9;
                  _9__1215_4 = (System_Func_TSource__IEnumerable_TResult___o *)sub_CB6D70(System.Func<ProductionDonation, IEnumerable<Stack>>_TypeInfo);
                  System.Func<object, object>$$.ctor(
                    _9__1215_4,
                    v59,
                    `Method$Cordon.Domain.GameWorld.<>c.<StartProduction>b__1215_4()`,
                    0);
                  p__9__1215_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1215_4;
                  *p__9__1215_4 = (System_Func_ProductionDonation__IEnumerable_Stack___o *)_9__1215_4;
                  sub_CB6AC8(p__9__1215_4, _9__1215_4);
                }
                v61 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$SelectMany<object, object>(
                                                                             donations,
                                                                             _9__1215_4,
                                                                             (const MethodInfo_1319238 *)Method$System.Linq.Enumerable.SelectMany<ProductionDonation, Stack>());
                productionGaussAt = (__int64)System.Linq.Enumerable$$Concat<object>(
                                               v54,
                                               v61,
                                               (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<Stack>());
                if ( productionGaussAt != 0 )
                {
                  v62 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Stack>_TypeInfo, productionGaussAt);
                  v104 = v62;
                  v103[0] = 0;
                  v103[1] = &v104;
                  if ( v62 == 0 )
LABEL_77:
                    sub_CB6D80(v62);
                  v63 = v62;
                  while ( 1 )
                  {
                    v64 = *(_QWORD *)v63;
                    v65 = *(unsigned __int16 *)(*(_QWORD *)v63 + 302LL);
                    if ( *(_WORD *)(*(_QWORD *)v63 + 302LL) != 0 )
                    {
                      v66 = (int *)(*(_QWORD *)(v64 + 176) + 8LL);
                      while ( *((System_Collections_IEnumerator_c **)v66 - 1) != System.Collections.IEnumerator_TypeInfo )
                      {
                        --v65;
                        v66 += 4;
                        if ( v65 == 0 )
                          goto LABEL_63;
                      }
                      v67 = v64 + 16LL * *v66 + 312;
                    }
                    else
                    {
LABEL_63:
                      v67 = sub_CEE33C(v63, System.Collections.IEnumerator_TypeInfo, 0);
                    }
                    v68 = (*(__int64 (__fastcall **)(__int64, _QWORD))v67)(v63, *(_QWORD *)(v67 + 8));
                    if ( (v68 & 1) == 0 )
                      break;
                    v69 = v104;
                    if ( v104 == 0 )
                      sub_CB6D80(v68);
                    v70 = *(_QWORD *)v104;
                    v71 = *(unsigned __int16 *)(*(_QWORD *)v104 + 302LL);
                    if ( *(_WORD *)(*(_QWORD *)v104 + 302LL) != 0 )
                    {
                      v72 = (int *)(*(_QWORD *)(v70 + 176) + 8LL);
                      while ( *((System_Collections_Generic_IEnumerator_Stack__c **)v72 - 1) != System.Collections.Generic.IEnumerator<Stack>_TypeInfo )
                      {
                        --v71;
                        v72 += 4;
                        if ( v71 == 0 )
                          goto LABEL_71;
                      }
                      v73 = v70 + 16LL * *v72 + 312;
                    }
                    else
                    {
LABEL_71:
                      v73 = sub_CEE33C(v104, System.Collections.Generic.IEnumerator<Stack>_TypeInfo, 0);
                    }
                    v74 = (*(__int64 (__fastcall **)(__int64, _QWORD))v73)(v69, *(_QWORD *)(v73 + 8));
                    v62 = Cordon.Domain.GameWorld$$LegacyFrame(
                            (Cordon_Domain_GameWorld_o *)v74,
                            *p_o,
                            (Cordon_Domain_Stack_o *)v74,
                            v75);
                    if ( (v62 & 1) == 0 )
                    {
                      if ( v74 == 0 )
                        sub_CB6D80(v62);
                      Cordon.Domain.GameWorld$$ResourceEvent(
                        this,
                        *(System_String_o **)(v74 + 24),
                        2,
                        *(int *)(v74 + 32),
                        0,
                        tech,
                        v76);
                    }
                    v63 = v104;
                    if ( v104 == 0 )
                      goto LABEL_77;
                  }
                  productionGaussAt = sub_BBE624(v103);
                  v79 = *p_o;
                  if ( *p_o != nullptr )
                  {
                    if ( v79->fields.markFee < 1 )
                      goto LABEL_112;
                    faction = v79->fields.faction;
                    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v78);
                    v81 = Cordon.Domain.ProductionRules$$Patch(faction, nullptr);
                    Cordon.Domain.GameWorld$$ResourceEvent(this, v81, 2, 1, 0, tech, v82);
                    v79 = *p_o;
                    if ( *p_o != nullptr )
                    {
LABEL_112:
                      Cordon.Domain.GameWorld$$CreditFinanceCash(
                        (Cordon_Domain_GameWorld_o *)productionGaussAt,
                        tech,
                        v79->fields.fund,
                        v77);
                      v83 = *p_o;
                      if ( *p_o != nullptr )
                      {
                        v84 = v83->fields.materials;
                        v83->fields.fund = 0;
                        if ( v84 != nullptr )
                        {
                          items = (System_Collections_Generic_List_object__o *)v84->fields.items;
                          v86 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
                          productionGaussAt = System.Predicate<object>$$.ctor(
                                                v86,
                                                v7,
                                                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1215_0.<StartProduction>b__0()`,
                                                0);
                          if ( items != nullptr )
                          {
                            productionGaussAt = System.Collections.Generic.List<object>$$RemoveAll(
                                                  items,
                                                  v86,
                                                  (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Stack>.RemoveAll());
                            if ( *p_o != nullptr )
                            {
                              v87 = (*p_o)->fields.warehouseMaterials;
                              if ( v87 != nullptr )
                              {
                                v88 = (System_Collections_Generic_List_object__o *)v87->fields.items;
                                v89 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
                                productionGaussAt = System.Predicate<object>$$.ctor(
                                                      v89,
                                                      v7,
                                                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1215_0.<StartProduction>b__1()`,
                                                      0);
                                if ( v88 != nullptr )
                                {
                                  productionGaussAt = System.Collections.Generic.List<object>$$RemoveAll(
                                                        v88,
                                                        v89,
                                                        (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Stack>.RemoveAll());
                                  if ( *p_o != nullptr )
                                  {
                                    productionGaussAt = (__int64)(*p_o)->fields.donations;
                                    if ( productionGaussAt != 0 )
                                    {
                                      sub_BBF394(
                                        productionGaussAt,
                                        Method$System.Collections.Generic.List<ProductionDonation>.Clear());
                                      productionGaussAt = (__int64)*p_o;
                                      if ( *p_o != nullptr )
                                      {
                                        v90 = StringLiteral_10470;
                                        *(_QWORD *)(productionGaussAt + 64) = StringLiteral_10470;
                                        v91 = productionGaussAt + 64;
                                        *(_DWORD *)(v91 + 24) = 0;
                                        *(__n128 *)&v92 = sub_CB6AC8(v91, v90);
                                        v93 = *p_o;
                                        if ( *p_o != nullptr )
                                        {
                                          v94 = v93->fields.recipe;
                                          if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                                            j_il2cpp_runtime_class_init(v92);
                                          productionGaussAt = Cordon.Domain.ProductionRules$$Duration(v94, nullptr);
                                          v95 = *p_o;
                                          v93->fields.finishUtc = productionGaussAt + v15;
                                          if ( v95 != nullptr )
                                          {
                                            productionGaussAt = System.String$$op_Equality(
                                                                  v95->fields.recipe,
                                                                  (System_String_o *)StringLiteral_7997,
                                                                  nullptr);
                                            if ( (productionGaussAt & 1) != 0 )
                                            {
                                              State = this->fields.State;
                                              if ( State == nullptr )
                                                goto LABEL_109;
                                              if ( *p_o == nullptr )
                                                goto LABEL_109;
                                              productionGaussAt = (__int64)State->fields.productionGaussAt;
                                              if ( productionGaussAt == 0 )
                                                goto LABEL_109;
                                              System.Collections.Generic.Dictionary<object, long>$$set_Item(
                                                (System_Collections_Generic_Dictionary_TKey__TValue__o *)productionGaussAt,
                                                (Il2CppObject *)(*p_o)->fields.faction,
                                                v15,
                                                (const MethodInfo_137AA38 *)Method$System.Collections.Generic.Dictionary<string, long>.set_Item());
                                            }
                                            v97 = *p_o;
                                            if ( *p_o != nullptr )
                                            {
                                              Catalog = this->fields.Catalog;
                                              if ( Catalog != nullptr )
                                              {
                                                productionGaussAt = (__int64)Catalog->fields.Items;
                                                if ( productionGaussAt != 0 )
                                                {
                                                  v99 = v97->fields.faction;
                                                  name = tech->fields.name;
                                                  productionGaussAt = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                 (System_Collections_Generic_Dictionary_object__object__o *)productionGaussAt,
                                                                                 (Il2CppObject *)v97->fields.output,
                                                                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                                                  if ( productionGaussAt != 0 )
                                                  {
                                                    v101 = System.String$$Concat_26013608(
                                                             name,
                                                             (System_String_o *)StringLiteral_465,
                                                             *(System_String_o **)(productionGaussAt + 24),
                                                             nullptr);
                                                    Cordon.Domain.GameWorld$$FactionHistory(this, v99, v101, v102);
                                                    return Cordon.Domain.Result$$Good(
                                                             (System_String_o *)StringLiteral_14422,
                                                             nullptr);
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if ( v29 != nullptr )
      {
        v42 = v29->fields.faction;
        v43 = v29->fields.recipe;
        if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v28);
        v44 = Cordon.Domain.ProductionRules$$Materials(v42, v43, nullptr);
        v45 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
        System.Func<KeyValuePair<object, int>, bool>$$.ctor(
          v45,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1215_0.<StartProduction>b__2()`,
          0);
        v46 = System.Linq.Enumerable$$Where<KeyValuePair<object, int>>(
                (System_Collections_Generic_IEnumerable_TSource__o *)v44,
                v45,
                (const MethodInfo_13228D0 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
        v47 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, string>_TypeInfo);
        System.Func<KeyValuePair<object, int>, object>$$.ctor(
          v47,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1215_0.<StartProduction>b__3()`,
          0);
        v48 = (System_Collections_Generic_IEnumerable_string__o *)System.Linq.Enumerable$$Select<KeyValuePair<object, int>, object>(
                                                                    v46,
                                                                    v47,
                                                                    (const MethodInfo_1313D70 *)Method$System.Linq.Enumerable.Select<KeyValuePair<string, int>, string>());
        v49 = System.String$$Join_26016484((System_String_o *)StringLiteral_1608, v48, nullptr);
        v35 = System.String$$Concat_26013608(
                (System_String_o *)StringLiteral_12850,
                v49,
                (System_String_o *)StringLiteral_1186,
                nullptr);
        v34 = (System_String_o *)StringLiteral_8691;
        return Cordon.Domain.Result$$Fail(v34, v35, nullptr);
      }
    }
    else if ( v23 != nullptr )
    {
      v40 = System.String$$op_Equality(v23->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr);
      v41 = (System_String_o **)&StringLiteral_12025;
      if ( !v40 )
        v41 = (System_String_o **)&StringLiteral_13995;
      v34 = (System_String_o *)StringLiteral_9310;
      v35 = *v41;
      return Cordon.Domain.Result$$Fail(v34, v35, nullptr);
    }
    goto LABEL_109;
  }
  if ( v21 == nullptr )
    goto LABEL_109;
  v37 = v21->fields.recipe;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v20);
  v105 = Cordon.Domain.ProductionRules$$Tier(v37, nullptr);
  v38 = System.Int32$$ToString((int32_t)&v105, nullptr);
  v39 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_12918,
          v38,
          (System_String_o *)StringLiteral_1186,
          nullptr);
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10472, v39, nullptr);
}

