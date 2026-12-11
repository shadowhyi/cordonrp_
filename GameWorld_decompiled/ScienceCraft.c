// Function: ScienceCraft
// Signature: private Result ScienceCraft(Player p, string id) { }
// Resolved:  0x00FEFA18 (via va)
// Source:    RVA 0xFEFA18, Offset 0xFEBA18, VA 0xFEFA18

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceCraft(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1492_0_o *v7; // x23
  int64_t bag; // x0
  Cordon_Domain_GameWorld_o *v9; // x0
  const MethodInfo *v10; // x3
  Cordon_Domain_Stack_o *v11; // x22
  const MethodInfo *v12; // x2
  long double v13; // q0
  Cordon_Domain_GameWorld_c *v14; // x0
  System_Collections_Generic_IEnumerable_TSource__o *ScienceRecipes; // x21
  System_Func_TSource__bool__o *v16; // x24
  Il2CppObject *v17; // x0
  const MethodInfo *v18; // x3
  Il2CppObject *v19; // x21
  const MethodInfo *v20; // x2
  System_String_o *v21; // x24
  Cordon_Domain_Bag_o *v22; // x23
  const MethodInfo *v23; // x5
  int32_t v24; // w28
  long double v25; // q0
  _QWORD *v26; // x27
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x0
  System_String_array *v30; // x27
  int64_t v31; // x0
  System_String_o *v32; // x25
  Cordon_Domain_Bag_o *v33; // x24
  int32_t v34; // w23
  const MethodInfo *v35; // x2
  const MethodInfo *v36; // x5
  int32_t v37; // w27
  long double v38; // q0
  _QWORD *v39; // x28
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x0
  Cordon_Domain_Catalog_o *v43; // x8
  int64_t v44; // x24
  __int64 klass_low; // x23
  long double v46; // q0
  int32_t v47; // w25
  System_Decimal_c *v48; // x8
  System_Decimal_o *v49; // x25
  System_Decimal_o *v50; // x1
  System_Decimal_o *v51; // x26
  System_Decimal_o *v52; // x8
  System_Decimal_o *v53; // x25
  long double v54; // q0
  const MethodInfo *v55; // x1
  const MethodInfo *v56; // x26
  System_Decimal_o *v57; // x8
  System_Decimal_o *v58; // x0
  const MethodInfo *v59; // x1
  __int64 v60; // x23
  __int64 *v61; // x8
  __int64 *v62; // x9
  __int64 *v63; // x8
  __int64 *v64; // x9
  Cordon_Domain_Bag_o *v66; // x24
  long double v67; // q0
  System_String_o *monitor; // x25
  int32_t v69; // w26
  _QWORD *v70; // x27
  __int64 v71; // x8
  __int64 v72; // x0
  __int64 v73; // x0
  long double v74; // q0
  _QWORD *v75; // x27
  System_String_o *klass; // x25
  int32_t monitor_high; // w26
  __int64 v78; // x8
  __int64 v79; // x0
  __int64 v80; // x0
  Cordon_Domain_Bag_o *v81; // x24
  System_String_o *v82; // x25
  int32_t v83; // w26
  System_String_array *v84; // x0
  Cordon_Domain_Bag_o *v85; // x24
  System_String_o *v86; // x25
  int32_t v87; // w26
  System_String_array *v88; // x0
  Cordon_Domain_Bag_o *v89; // x24
  Cordon_Domain_Catalog_o *Catalog; // x25
  System_String_o *v91; // x26
  System_Func_string__o *v92; // x27
  const MethodInfo *v93; // x6
  const MethodInfo *v94; // x6
  const MethodInfo *v95; // x6
  long double v96; // q0
  float condition; // s8
  float v98; // s0
  int32_t money; // w9
  int v100; // w10
  Cordon_Domain_Catalog_o *v101; // x8
  int32_t v102; // w0
  int32_t v103; // w0
  const MethodInfo *v104; // x5
  Cordon_Domain_Catalog_o *v105; // x8
  System_String_o *v106; // x0
  __int64 v107; // x0
  System_InvalidOperationException_o *v108; // x19
  System_String_o *v109; // x0
  __int64 v110; // x0
  int32_t count; // [xsp+10h] [xbp-90h]
  int32_t counta[2]; // [xsp+10h] [xbp-90h]
  System_Decimal_o v113; // [xsp+18h] [xbp-88h] BYREF

  v113.fields.ulomidLE = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_2077363 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<GameWorld.ScienceRecipe>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<GameWorld.ScienceRecipe, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1492_0.<ScienceCraft>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1492_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9534);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_14921);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_7415);
    sub_CB6B1C(&StringLiteral_9559);
    sub_CB6B1C(&StringLiteral_13175);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_12930);
    sub_CB6B1C(&StringLiteral_13520);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12142);
    sub_CB6B1C(&StringLiteral_8691);
    byte_2077363 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1492_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1492_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1492_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_81;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  v11 = Cordon.Domain.GameWorld$$ScienceTool(v9, p, (System_String_o *)StringLiteral_9534, v10);
  if ( !Cordon.Domain.GameWorld$$ScienceTerminal(this, p, v12) || v11 == nullptr )
  {
    v63 = &StringLiteral_6868;
    v64 = &StringLiteral_13175;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v63, (System_String_o *)*v64, nullptr);
  }
  v14 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v13);
    v14 = Cordon.Domain.GameWorld_TypeInfo;
  }
  ScienceRecipes = (System_Collections_Generic_IEnumerable_TSource__o *)v14->static_fields->ScienceRecipes;
  v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<GameWorld.ScienceRecipe, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v16,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1492_0.<ScienceCraft>b__0()`,
    0);
  v17 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
          ScienceRecipes,
          v16,
          (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<GameWorld.ScienceRecipe>());
  if ( v17 == nullptr
    || (v19 = v17,
        !Cordon.Domain.GameWorld$$ScienceRecipeReady(this, p, (Cordon_Domain_GameWorld_ScienceRecipe_o *)v17, v18)) )
  {
    v63 = &StringLiteral_8691;
    v64 = &StringLiteral_12930;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v63, (System_String_o *)*v64, nullptr);
  }
  bag = System.String$$op_Equality((System_String_o *)v19[1].klass, (System_String_o *)StringLiteral_9559, nullptr);
  if ( (bag & 1) == 0 )
  {
    if ( p == nullptr )
      goto LABEL_81;
    LODWORD(v60) = 0;
LABEL_48:
    bag = (int64_t)p->fields.bag;
    if ( bag == 0 )
      goto LABEL_81;
    v66 = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)bag, nullptr);
    monitor = (System_String_o *)v19[1].monitor;
    v69 = (int32_t)v19[2].monitor;
    v70 = Method$System.Array.Empty<string>();
    v71 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
    if ( v71 == 0 )
    {
      sub_CEE064(Method$System.Array.Empty<string>());
      v71 = v70[7];
    }
    v72 = *(_QWORD *)(v71 + 16);
    if ( (*(_WORD *)(v72 + 309) & 1) == 0 )
      v72 = sub_CEE008(v67);
    if ( *(_DWORD *)(v72 + 228) == 0 )
      *(__n128 *)&v67 = j_il2cpp_runtime_class_init(v67);
    v73 = *(_QWORD *)(v70[7] + 16LL);
    if ( (*(_WORD *)(v73 + 309) & 1) == 0 )
      v73 = sub_CEE008(v67);
    if ( Cordon.Domain.Inventory$$Remove(v66, monitor, v69, **(System_String_array ***)(v73 + 184), nullptr) )
    {
      v75 = Method$System.Array.Empty<string>();
      klass = (System_String_o *)v19[2].klass;
      monitor_high = HIDWORD(v19[2].monitor);
      v78 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
      if ( v78 == 0 )
      {
        sub_CEE064(Method$System.Array.Empty<string>());
        v78 = v75[7];
      }
      v79 = *(_QWORD *)(v78 + 16);
      if ( (*(_WORD *)(v79 + 309) & 1) == 0 )
        v79 = sub_CEE008(v74);
      if ( *(_DWORD *)(v79 + 228) == 0 )
        *(__n128 *)&v74 = j_il2cpp_runtime_class_init(v74);
      v80 = *(_QWORD *)(v75[7] + 16LL);
      if ( (*(_WORD *)(v80 + 309) & 1) == 0 )
        v80 = sub_CEE008(v74);
      if ( Cordon.Domain.Inventory$$Remove(v66, klass, monitor_high, **(System_String_array ***)(v80 + 184), nullptr) )
      {
        bag = (int64_t)Cordon.Domain.Inventory$$CanAdd(
                         v66,
                         this->fields.Catalog,
                         (System_String_o *)v19[1].klass,
                         1,
                         1.0,
                         0,
                         (System_String_o *)StringLiteral_1,
                         v60,
                         nullptr);
        if ( bag == 0 )
          goto LABEL_81;
        if ( *(_BYTE *)(bag + 16) != 0 )
        {
          v81 = p->fields.bag;
          v82 = (System_String_o *)v19[1].monitor;
          v83 = (int32_t)v19[2].monitor;
          v84 = (System_String_array *)sub_BBEF48(Method$System.Array.Empty<string>());
          Cordon.Domain.Inventory$$Remove(v81, v82, v83, v84, nullptr);
          v85 = p->fields.bag;
          v86 = (System_String_o *)v19[2].klass;
          v87 = HIDWORD(v19[2].monitor);
          v88 = (System_String_array *)sub_BBEF48(Method$System.Array.Empty<string>());
          Cordon.Domain.Inventory$$Remove(v85, v86, v87, v88, nullptr);
          v89 = p->fields.bag;
          Catalog = this->fields.Catalog;
          v91 = (System_String_o *)v19[1].klass;
          v92 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
          System.Func<object>$$.ctor(v92, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
          if ( !Cordon.Domain.Inventory$$Add(
                  v89,
                  Catalog,
                  v91,
                  1,
                  v92,
                  1.0,
                  0,
                  (System_String_o *)StringLiteral_1,
                  v60,
                  nullptr) )
          {
            v107 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
            v108 = (System_InvalidOperationException_o *)sub_CB6D70(v107);
            v109 = (System_String_o *)sub_CB6B30(&StringLiteral_5997);
            System.InvalidOperationException$$.ctor_27416484(v108, v109, nullptr);
            v110 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ScienceCraft());
            sub_CB6C44(v108, v110);
          }
          Cordon.Domain.GameWorld$$ResourceEvent(
            this,
            (System_String_o *)v19[1].monitor,
            2,
            SLODWORD(v19[2].monitor),
            0,
            p,
            v93);
          Cordon.Domain.GameWorld$$ResourceEvent(
            this,
            (System_String_o *)v19[2].klass,
            2,
            SHIDWORD(v19[2].monitor),
            0,
            p,
            v94);
          Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)v19[1].klass, 3, 1, 0, nullptr, v95);
          condition = v11->fields.condition;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v96);
          v98 = System.Math$$Max_27420736(0.0, condition + -0.01f, nullptr);
          money = p->fields.money;
          v100 = (int)v19[3].klass;
          v101 = this->fields.Catalog;
          v11->fields.condition = v98;
          p->fields.money = money - v100;
          if ( v101 != nullptr )
          {
            bag = (int64_t)v101->fields.Items;
            if ( bag != 0 )
            {
              bag = (int64_t)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                               (System_Collections_Generic_Dictionary_object__object__o *)bag,
                               (Il2CppObject *)v19[1].klass,
                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
              if ( bag != 0 )
              {
                v102 = System.Math$$Min_27420944(150, *(_DWORD *)(bag + 264) / 200, nullptr);
                v103 = System.Math$$Max_27420712(20, v102, nullptr);
                Cordon.Domain.GameWorld$$ProfessionalXp(
                  this,
                  p,
                  v103,
                  (System_String_o *)StringLiteral_7415,
                  (System_String_o *)StringLiteral_1,
                  v104);
                v105 = this->fields.Catalog;
                if ( v105 != nullptr )
                {
                  bag = (int64_t)v105->fields.Items;
                  if ( bag != 0 )
                  {
                    bag = (int64_t)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                     (System_Collections_Generic_Dictionary_object__object__o *)bag,
                                     (Il2CppObject *)v19[1].klass,
                                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                    if ( bag != 0 )
                    {
                      v106 = System.String$$Concat(
                               (System_String_o *)StringLiteral_12142,
                               *(System_String_o **)(bag + 24),
                               nullptr);
                      return Cordon.Domain.Result$$Good(v106, nullptr);
                    }
                  }
                }
              }
            }
          }
LABEL_81:
          sub_CB6D80(bag);
        }
      }
    }
    v61 = &StringLiteral_7133;
    v62 = &StringLiteral_13520;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v61, (System_String_o *)*v62, nullptr);
  }
  if ( p == nullptr )
    goto LABEL_81;
  v21 = (System_String_o *)v19[1].monitor;
  v22 = p->fields.bag;
  count = (int32_t)v19[2].monitor;
  v24 = Cordon.Domain.GameWorld$$SelectionReplacementPrice(this, v21, v20);
  v26 = Method$System.Array.Empty<string>();
  v27 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
  if ( v27 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<string>());
    v27 = v26[7];
  }
  v28 = *(_QWORD *)(v27 + 16);
  if ( (*(_WORD *)(v28 + 309) & 1) == 0 )
    v28 = sub_CEE008(v25);
  if ( *(_DWORD *)(v28 + 228) == 0 )
    *(__n128 *)&v25 = j_il2cpp_runtime_class_init(v25);
  v29 = *(_QWORD *)(v26[7] + 16LL);
  if ( (*(_WORD *)(v29 + 309) & 1) == 0 )
    v29 = sub_CEE008(v25);
  v30 = **(System_String_array ***)(v29 + 184);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v25);
  v31 = Cordon.Domain.GameWorld$$SelectionInputValue(v22, v21, count, v24, v30, v23);
  v32 = (System_String_o *)v19[2].klass;
  v33 = p->fields.bag;
  v34 = HIDWORD(v19[2].monitor);
  *(_QWORD *)counta = v31;
  v37 = Cordon.Domain.GameWorld$$SelectionReplacementPrice(this, v32, v35);
  v39 = Method$System.Array.Empty<string>();
  v40 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
  if ( v40 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<string>());
    v40 = v39[7];
  }
  v41 = *(_QWORD *)(v40 + 16);
  if ( (*(_WORD *)(v41 + 309) & 1) == 0 )
    v41 = sub_CEE008(v38);
  if ( *(_DWORD *)(v41 + 228) == 0 )
    *(__n128 *)&v38 = j_il2cpp_runtime_class_init(v38);
  v42 = *(_QWORD *)(v39[7] + 16LL);
  if ( (*(_WORD *)(v42 + 309) & 1) == 0 )
    v42 = sub_CEE008(v38);
  bag = Cordon.Domain.GameWorld$$SelectionInputValue(v33, v32, v34, v37, **(System_String_array ***)(v42 + 184), v36);
  v43 = this->fields.Catalog;
  if ( v43 == nullptr )
    goto LABEL_81;
  v44 = bag;
  bag = (int64_t)v43->fields.Items;
  if ( bag == 0 )
    goto LABEL_81;
  klass_low = SLODWORD(v19[3].klass);
  bag = (int64_t)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                   (System_Collections_Generic_Dictionary_object__object__o *)bag,
                   (Il2CppObject *)StringLiteral_9534,
                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( bag == 0 )
    goto LABEL_81;
  v47 = *(_DWORD *)(bag + 264);
  v48 = System.Decimal_TypeInfo;
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v46);
  v49 = System.Decimal$$op_Implicit_27783260((System_Decimal_o *)v48, v47, nullptr);
  v51 = v50;
  v113.fields.flags = 0;
  v113.fields.hi = 0;
  v113.fields.lo = 0;
  v113.fields.mid = 0;
  System.Decimal$$.ctor(&v113, 100, nullptr);
  v53 = System.Decimal$$op_Division(v52, v49, v51, *(const MethodInfo **)&v113.fields.flags);
  v56 = v55;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v54 = j_il2cpp_runtime_class_init(v54);
  if ( byte_2077513 == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    byte_2077513 = 1;
  }
  v57 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
  if ( (_DWORD)v57 == 0 )
    j_il2cpp_runtime_class_init(v54);
  v58 = System.Decimal$$Ceiling(v57, v53, v56);
  v60 = v44 + *(_QWORD *)counta + klass_low + System.Decimal$$op_Explicit_27783464(v58, v59);
  if ( v60 < 1000001 )
    goto LABEL_48;
  v61 = &StringLiteral_9209;
  v62 = &StringLiteral_14921;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v61, (System_String_o *)*v62, nullptr);
}

