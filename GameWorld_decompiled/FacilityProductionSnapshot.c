// Function: FacilityProductionSnapshot
// Signature: private FacilityProductionView FacilityProductionSnapshot(Player p, FactionBase b, FactionFacilityState s) { }
// Resolved:  0x010CC568 (via va)
// Source:    RVA 0x10CC568, Offset 0x10C8568, VA 0x10CC568

Cordon_Domain_FacilityProductionView_o *Cordon.Domain.GameWorld$$FacilityProductionSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        Cordon_Domain_FactionFacilityState_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1821_0_o *v9; // x19
  System_Collections_Generic_Dictionary_object__object__o *factionWarehouses; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1821_0_Fields *p_fields; // x23
  Cordon_Domain_FactionFacilityState_o **p_s; // x22
  __int64 v13; // x20
  long double v14; // q0
  System_String_o *faction; // x25
  System_Func_long__o *merchantClock; // x8
  __int64 v17; // x0
  long double v18; // q0
  Cordon_Domain_FactionFacilityState_o *v19; // x8
  int32_t productionStarted; // w9
  int64_t productionMaterialValue; // x10
  Cordon_Domain_FacilityBatch_o *batch; // x8
  System_String_o *recipe; // x25
  __int64 v24; // x1
  System_Collections_Generic_Dictionary_object__object__o *v25; // x25
  long double v26; // q0
  Cordon_Domain_FacilityBatch_o *v27; // x8
  int64_t finishUtc; // x27
  int64_t now; // x28
  Cordon_Domain_GameWorld_o *v30; // x0
  Cordon_Domain_FactionBase_o *v31; // x1
  const MethodInfo *v32; // x2
  __int64 v33; // x9
  bool v34; // w8
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_FacilityBatch_o *v36; // x8
  Cordon_Domain_FacilityProductionRules_c *v37; // x0
  System_Collections_Generic_IEnumerable_TSource__o *Recipes; // x21
  System_Func_TSource__bool__o *v39; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v40; // x21
  System_Func_TSource__TResult__o *v41; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x0
  System_Object_array *v43; // x0

  if ( (byte_2077460 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FacilityRecipe, FacilityRecipeView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FacilityRecipeView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FacilityRecipe>());
    sub_CB6B1C(&Cordon.Domain.FacilityProductionRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FacilityProductionView_TypeInfo);
    sub_CB6B1C(&System.Func<FacilityRecipe, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FacilityRecipe, FacilityRecipeView>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1821_0.<FacilityProductionSnapshot>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1821_0.<FacilityProductionSnapshot>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1821_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077460 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1821_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1821_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1821_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_37;
  v9->fields.p = p;
  p_fields = &v9->fields;
  sub_CB6AC8(&v9->fields, p);
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields.__4__this, this);
  v9->fields.s = s;
  p_s = &v9->fields.s;
  sub_CB6AC8(&v9->fields.s, s);
  v9->fields.b = b;
  sub_CB6AC8(&v9->fields.b, b);
  v13 = sub_CB6D70(Cordon.Domain.FacilityProductionView_TypeInfo);
  Cordon.Domain.FacilityProductionView$$.ctor((Cordon_Domain_FacilityProductionView_o *)v13, nullptr);
  if ( v9->fields.p == nullptr )
    goto LABEL_37;
  faction = v9->fields.p->fields.faction;
  if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.FacilityProductionRules$$KnownFaction(
                                                                                   faction,
                                                                                   nullptr);
  if ( ((unsigned __int8)factionWarehouses & 1) != 0 )
  {
    if ( v13 == 0 )
      goto LABEL_37;
    merchantClock = this->fields.merchantClock;
    *(_BYTE *)(v13 + 16) = 1;
    *(_DWORD *)(v13 + 68) = 12;
    if ( merchantClock == nullptr )
      goto LABEL_37;
    v17 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    v19 = v9->fields.s;
    v9->fields.now = v17;
    if ( v19 != nullptr )
    {
      if ( v17 / 86400 == v19->fields.productionDay )
        productionStarted = v19->fields.productionStarted;
      else
        productionStarted = 0;
      v18 = *(long double *)&v19->fields.productionCompleted;
      *(_DWORD *)(v13 + 64) = productionStarted;
      *(long double *)(v13 + 40) = v18;
      productionMaterialValue = v19->fields.productionMaterialValue;
      batch = v19->fields.batch;
      *(_QWORD *)(v13 + 56) = productionMaterialValue;
      if ( batch != nullptr )
      {
        recipe = batch->fields.recipe;
        if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v18);
        factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.FacilityProductionRules$$Find(
                                                                                         recipe,
                                                                                         nullptr);
        if ( factionWarehouses != nullptr )
        {
          v24 = *(_QWORD *)&factionWarehouses->fields._count;
          v25 = factionWarehouses;
          *(_QWORD *)(v13 + 24) = v24;
          *(__n128 *)&v26 = sub_CB6AC8(v13 + 24, v24);
          if ( *p_s != nullptr )
          {
            v27 = (*p_s)->fields.batch;
            if ( v27 != nullptr )
            {
              finishUtc = v27->fields.finishUtc;
              now = v9->fields.now;
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v26);
              v30 = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420724(0, finishUtc - now, nullptr);
              v31 = v9->fields.b;
              *(_QWORD *)(v13 + 32) = v30;
              factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$FacilityFixture(
                                                                                               v30,
                                                                                               v31,
                                                                                               v32);
              v33 = *(_QWORD *)(v13 + 32);
              v34 = false;
              *(_BYTE *)(v13 + 18) = factionWarehouses == nullptr;
              if ( v33 != 0 || factionWarehouses == nullptr )
                goto LABEL_32;
              State = this->fields.State;
              if ( State != nullptr && p_fields->p != nullptr )
              {
                factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.factionWarehouses;
                if ( factionWarehouses != nullptr )
                {
                  factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                                   factionWarehouses,
                                                                                                   (Il2CppObject *)p_fields->p->fields.faction,
                                                                                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
                  if ( *p_s != nullptr )
                  {
                    v36 = (*p_s)->fields.batch;
                    if ( v36 != nullptr )
                    {
                      factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Inventory$$CanAdd((Cordon_Domain_Bag_o *)factionWarehouses, this->fields.Catalog, *(System_String_o **)&v25->fields._freeCount, HIDWORD(v25->fields._comparer), 1.0, 0, (System_String_o *)StringLiteral_1, v36->fields.unitCost, nullptr);
                      if ( factionWarehouses != nullptr )
                      {
                        v34 = LOBYTE(factionWarehouses->fields._buckets) == 0;
LABEL_32:
                        *(_BYTE *)(v13 + 17) = v34;
                        goto LABEL_33;
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_37:
        sub_CB6D80(factionWarehouses);
      }
    }
    else
    {
      *(_QWORD *)(v13 + 40) = 0;
      *(_QWORD *)(v13 + 48) = 0;
      *(_DWORD *)(v13 + 64) = 0;
      *(_QWORD *)(v13 + 56) = 0;
    }
LABEL_33:
    v37 = Cordon.Domain.FacilityProductionRules_TypeInfo;
    if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v18);
      v37 = Cordon.Domain.FacilityProductionRules_TypeInfo;
    }
    Recipes = (System_Collections_Generic_IEnumerable_TSource__o *)v37->static_fields->Recipes;
    v39 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FacilityRecipe, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v39,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1821_0.<FacilityProductionSnapshot>b__0()`,
      0);
    v40 = System.Linq.Enumerable$$Where<object>(
            Recipes,
            v39,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FacilityRecipe>());
    v41 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FacilityRecipe, FacilityRecipeView>_TypeInfo);
    System.Func<object, object>$$.ctor(
      v41,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1821_0.<FacilityProductionSnapshot>b__1()`,
      0);
    v42 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                 v40,
                                                                 v41,
                                                                 (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FacilityRecipe, FacilityRecipeView>());
    v43 = System.Linq.Enumerable$$ToArray<object>(
            v42,
            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FacilityRecipeView>());
    *(_QWORD *)(v13 + 72) = v43;
    sub_CB6AC8(v13 + 72, v43);
  }
  return (Cordon_Domain_FacilityProductionView_o *)v13;
}

