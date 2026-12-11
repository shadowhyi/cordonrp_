// Function: ReportMilitaryOrder
// Signature: private Result ReportMilitaryOrder(Player p, string id) { }
// Resolved:  0x00FD67D8 (via va)
// Source:    RVA 0xFD67D8, Offset 0xFD27D8, VA 0xFD67D8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ReportMilitaryOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1341_0_o *v7; // x22
  __int64 factionWarehouses; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  System_Collections_Generic_List_object__o *orders; // x21
  System_Predicate_T__o *v12; // x23
  Cordon_Domain_MilitaryOrder_o *v13; // x21
  const MethodInfo *v14; // x1
  bool v15; // w0
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x2
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x3
  __int64 *v20; // x8
  __int64 *v21; // x9
  System_String_o *v22; // x0
  System_String_o *v23; // x1
  Cordon_Domain_BaseDecorationView_array *route; // x8
  __int64 index; // x9
  int max_length; // w10
  Cordon_Domain_BaseDecorationView_o *v28; // x22
  const MethodInfo *v29; // x1
  const MethodInfo *v30; // x3
  Cordon_Domain_BaseDecorationView_array *v31; // x8
  System_String_o **v32; // x8
  Cordon_Domain_FactionBase_o *v33; // x0
  const MethodInfo *v34; // x2
  Cordon_Domain_FactionBase_o *v35; // x22
  const MethodInfo *v36; // x3
  int32_t *p_reward; // x26
  bool v38; // w0
  System_String_o **v39; // x8
  const MethodInfo *v40; // x1
  Cordon_Domain_WorldState_o *v41; // x8
  long double v42; // q0
  Cordon_Domain_Bag_o *v43; // x23
  Cordon_Domain_MilitaryServiceRules_c *v44; // x8
  System_Collections_Generic_KeyValuePair_string__int__array *Supply; // x29
  il2cpp_array_size_t v46; // x8
  unsigned __int64 v47; // x22
  int32_t *p_value; // x28
  System_String_o *v49; // x24
  int32_t v50; // w25
  Cordon_Domain_Catalog_o *Catalog; // x26
  System_Func_string__o *v52; // x27
  Cordon_Domain_WorldState_o *v53; // x8
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *v55; // x8
  Cordon_Domain_MilitaryServiceState_o *v56; // x9
  int v57; // w23
  bool v58; // w0
  int32_t paid; // w22
  Cordon_Domain_WorldState_o *v60; // x8
  int v61; // w23
  int32_t v62; // w24
  long double v63; // q0
  int32_t v64; // w0
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x24
  int32_t v66; // w0
  Cordon_Domain_WorldState_o *v67; // x8
  Cordon_Domain_MilitaryServiceState_o *v68; // x8
  int32_t v69; // w10
  const MethodInfo *v70; // x4
  __int64 *v71; // x8
  bool v72; // w0
  const MethodInfo *v73; // x4
  Cordon_Domain_GameWorld_o *v74; // x0
  const MethodInfo *v75; // x4
  System_String_array *v76; // x21
  System_String_o *v77; // x0
  System_String_o *v78; // x0
  System_String_o *v79; // x0
  const MethodInfo *v80; // x3
  System_String_array *v81; // x19
  System_String_o *v82; // x0
  System_String_o *v83; // x0
  System_String_o *v84; // x0
  int v85; // [xsp+1Ch] [xbp-64h] BYREF

  if ( (byte_20772F6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.MilitaryServiceRules_TypeInfo);
    sub_CB6B1C(&System.Predicate<MilitaryOrder>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1341_0.<ReportMilitaryOrder>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1341_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_711);
    sub_CB6B1C(&StringLiteral_680);
    sub_CB6B1C(&StringLiteral_9469);
    sub_CB6B1C(&StringLiteral_11181);
    sub_CB6B1C(&StringLiteral_7149);
    sub_CB6B1C(&StringLiteral_14286);
    sub_CB6B1C(&StringLiteral_12580);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_11777);
    sub_CB6B1C(&StringLiteral_15322);
    sub_CB6B1C(&StringLiteral_8781);
    sub_CB6B1C(&StringLiteral_11601);
    sub_CB6B1C(&StringLiteral_7140);
    sub_CB6B1C(&StringLiteral_9897);
    sub_CB6B1C(&StringLiteral_12696);
    sub_CB6B1C(&StringLiteral_428);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_9697);
    sub_CB6B1C(&StringLiteral_7168);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_13992);
    sub_CB6B1C(&StringLiteral_8789);
    sub_CB6B1C(&StringLiteral_7616);
    sub_CB6B1C(&StringLiteral_14428);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_11753);
    sub_CB6B1C(&StringLiteral_13507);
    sub_CB6B1C(&StringLiteral_14930);
    byte_20772F6 = 1;
  }
  v85 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1341_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1341_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1341_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_78;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_78;
  militaryService = State->fields.militaryService;
  if ( militaryService == nullptr )
    goto LABEL_78;
  orders = (System_Collections_Generic_List_object__o *)militaryService->fields.orders;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MilitaryOrder>_TypeInfo);
  factionWarehouses = System.Predicate<object>$$.ctor(
                        v12,
                        v7,
                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1341_0.<ReportMilitaryOrder>b__0()`,
                        0);
  if ( orders == nullptr )
    goto LABEL_78;
  v13 = (Cordon_Domain_MilitaryOrder_o *)System.Collections.Generic.List<object>$$Find(
                                           orders,
                                           v12,
                                           (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MilitaryOrder>.Find());
  v15 = Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, v14);
  if ( v13 == nullptr
    || !v15
    || !Cordon.Domain.GameWorld$$MilitaryOrderCurrent(this, v13, p, v16)
    || ((factionWarehouses = Cordon.Domain.GameWorld$$MilitaryGround(this, p, v17)) & 1) == 0
    || (float)(v13->fields.travel + 0.05f) < v13->fields.required )
  {
    v20 = &StringLiteral_9469;
    v21 = &StringLiteral_14428;
LABEL_13:
    v22 = (System_String_o *)*v20;
    v23 = (System_String_o *)*v21;
    return Cordon.Domain.Result$$Fail(v22, v23, nullptr);
  }
  route = v13->fields.route;
  if ( route == nullptr )
    goto LABEL_78;
  index = v13->fields.index;
  max_length = route->max_length;
  if ( (int)index >= max_length )
  {
    v33 = Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_8781, v18);
    if ( v33 == nullptr
      || (v35 = v33, !Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v34))
      || ((factionWarehouses = System.String$$op_Equality(
                                 v13->fields.kind,
                                 (System_String_o *)StringLiteral_9897,
                                 nullptr))
        & 1) != 0
      && ((factionWarehouses = Cordon.Domain.GameWorld$$MilitaryWarehouseNear(this, p, v35, v36)) & 1) == 0 )
    {
      v38 = System.String$$op_Equality(v13->fields.kind, (System_String_o *)StringLiteral_9897, nullptr);
      v39 = (System_String_o **)&StringLiteral_11777;
      if ( !v38 )
        v39 = (System_String_o **)&StringLiteral_11181;
      v22 = (System_String_o *)StringLiteral_6928;
      v23 = *v39;
      return Cordon.Domain.Result$$Fail(v22, v23, nullptr);
    }
    if ( p == nullptr )
      goto LABEL_78;
    p_reward = &v13->fields.reward;
    if ( p->fields.money > 10000000 - v13->fields.reward )
    {
      v20 = &StringLiteral_8832;
      v21 = &StringLiteral_13507;
      goto LABEL_13;
    }
    factionWarehouses = System.String$$op_Equality(v13->fields.kind, (System_String_o *)StringLiteral_9897, nullptr);
    if ( (factionWarehouses & 1) != 0 )
    {
      v41 = this->fields.State;
      if ( v41 == nullptr )
        goto LABEL_78;
      factionWarehouses = (__int64)v41->fields.factionWarehouses;
      if ( factionWarehouses == 0 )
        goto LABEL_78;
      factionWarehouses = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                     (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                                     (Il2CppObject *)StringLiteral_8781,
                                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
      if ( factionWarehouses == 0 )
        goto LABEL_78;
      factionWarehouses = (__int64)Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)factionWarehouses, nullptr);
      v43 = (Cordon_Domain_Bag_o *)factionWarehouses;
      v44 = Cordon.Domain.MilitaryServiceRules_TypeInfo;
      if ( *(&Cordon.Domain.MilitaryServiceRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v42);
        v44 = Cordon.Domain.MilitaryServiceRules_TypeInfo;
      }
      Supply = v44->static_fields->Supply;
      if ( Supply == nullptr )
        goto LABEL_78;
      v46 = Supply->max_length;
      if ( (int)v46 >= 1 )
      {
        v47 = 0;
        p_value = &Supply->m_Items[0].fields.value;
        while ( 1 )
        {
          if ( v47 >= (unsigned int)v46 )
            goto LABEL_79;
          v49 = *((System_String_o **)p_value - 1);
          v50 = *p_value;
          Catalog = this->fields.Catalog;
          v52 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
          System.Func<object>$$.ctor(v52, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
          factionWarehouses = Cordon.Domain.Inventory$$Add(
                                v43,
                                Catalog,
                                v49,
                                v50,
                                v52,
                                1.0,
                                0,
                                (System_String_o *)StringLiteral_1,
                                0,
                                nullptr);
          if ( (factionWarehouses & 1) == 0 )
            break;
          LODWORD(v46) = Supply->max_length;
          ++v47;
          p_value += 4;
          if ( (__int64)v47 >= (int)v46 )
            goto LABEL_49;
        }
        v20 = &StringLiteral_7133;
        v21 = &StringLiteral_12696;
        goto LABEL_13;
      }
LABEL_49:
      v53 = this->fields.State;
      if ( v53 == nullptr )
        goto LABEL_78;
      factionWarehouses = (__int64)v53->fields.factionWarehouses;
      p_reward = &v13->fields.reward;
      if ( factionWarehouses == 0 )
        goto LABEL_78;
      System.Collections.Generic.Dictionary<object, object>$$set_Item(
        (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
        (Il2CppObject *)StringLiteral_8781,
        (Il2CppObject *)v43,
        (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    }
    Cordon.Domain.GameWorld$$MilitaryDay(this, v40);
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_78;
    factionWarehouses = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                          merchantClock->fields.method_code,
                          merchantClock->fields.method);
    v55 = this->fields.State;
    if ( v55 == nullptr )
      goto LABEL_78;
    v56 = v55->fields.militaryService;
    if ( v56 == nullptr )
      goto LABEL_78;
    if ( factionWarehouses / 86400 >= v56->fields.day )
    {
      paid = v56->fields.paid;
      factionWarehouses = Cordon.Domain.FactionDevelopment$$TreasuryLimit(
                            (System_String_o *)StringLiteral_8781,
                            nullptr);
      v60 = this->fields.State;
      if ( v60 == nullptr )
        goto LABEL_78;
      v61 = factionWarehouses;
      factionWarehouses = (__int64)v60->fields.treasuries;
      if ( factionWarehouses == 0 )
        goto LABEL_78;
      v62 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)factionWarehouses,
              (Il2CppObject *)StringLiteral_8781,
              (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v63);
      v64 = System.Math$$Min_27420944(800 - paid, v61 - v62, nullptr);
      factionWarehouses = System.Math$$Min_27420944(200, v64, nullptr);
      v55 = this->fields.State;
      v85 = factionWarehouses;
      if ( v55 == nullptr )
        goto LABEL_78;
      v57 = factionWarehouses;
    }
    else
    {
      v57 = 0;
      v85 = 0;
    }
    treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v55->fields.treasuries;
    if ( treasuries != nullptr )
    {
      v66 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)v55->fields.treasuries,
              (Il2CppObject *)StringLiteral_8781,
              (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        treasuries,
        (Il2CppObject *)StringLiteral_8781,
        v57 + v66,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      v67 = this->fields.State;
      if ( v67 != nullptr )
      {
        v68 = v67->fields.militaryService;
        if ( v68 != nullptr )
        {
          factionWarehouses = (__int64)v68->fields.orders;
          v69 = *p_reward + p->fields.money;
          v68->fields.paid += v57;
          p->fields.money = v69;
          if ( factionWarehouses != 0 )
          {
            System.Collections.Generic.List<object>$$Remove(
              (System_Collections_Generic_List_object__o *)factionWarehouses,
              (Il2CppObject *)v13,
              (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<MilitaryOrder>.Remove());
            if ( System.String$$op_Equality(v13->fields.kind, (System_String_o *)StringLiteral_9897, nullptr) )
            {
              v71 = &StringLiteral_7140;
            }
            else
            {
              v72 = System.String$$op_Equality(v13->fields.kind, (System_String_o *)StringLiteral_7616, nullptr);
              v71 = &StringLiteral_7168;
              if ( v72 )
                v71 = &StringLiteral_7149;
            }
            Cordon.Domain.GameWorld$$CreditCareerService(
              this,
              p,
              (System_String_o *)*v71,
              (System_String_o *)StringLiteral_1,
              v70);
            Cordon.Domain.GameWorld$$AwardFactionSpecialization(this, p, (System_String_o *)StringLiteral_8789, 40, v73);
            Cordon.Domain.GameWorld$$AwardXp(v74, p, 180, (System_String_o *)StringLiteral_14930, v75);
            factionWarehouses = sub_CB6BC4(`string[]_TypeInfo`, 6);
            if ( factionWarehouses != 0 )
            {
              v76 = (System_String_array *)factionWarehouses;
              sub_BBE6BC(factionWarehouses, 0, p->fields.name);
              sub_BBE6BC(v76, 1, StringLiteral_428);
              v77 = System.Int32$$ToString((int32_t)&v85, nullptr);
              sub_BBE6BC(v76, 2, v77);
              sub_BBE6BC(v76, 3, StringLiteral_680);
              v78 = System.Int32$$ToString((int32_t)p_reward, nullptr);
              sub_BBE6BC(v76, 4, v78);
              sub_BBE6BC(v76, 5, StringLiteral_683);
              v79 = System.String$$Concat_26014064(v76, nullptr);
              Cordon.Domain.GameWorld$$FactionHistory(this, (System_String_o *)StringLiteral_8781, v79, v80);
              factionWarehouses = sub_CB6BC4(`string[]_TypeInfo`, 5);
              if ( factionWarehouses != 0 )
              {
                v81 = (System_String_array *)factionWarehouses;
                sub_BBE6BC(factionWarehouses, 0, StringLiteral_14286);
                v82 = System.Int32$$ToString((int32_t)p_reward, nullptr);
                sub_BBE6BC(v81, 1, v82);
                sub_BBE6BC(v81, 2, StringLiteral_711);
                v83 = System.Int32$$ToString((int32_t)&v85, nullptr);
                sub_BBE6BC(v81, 3, v83);
                sub_BBE6BC(v81, 4, StringLiteral_683);
                v84 = System.String$$Concat_26014064(v81, nullptr);
                return Cordon.Domain.Result$$Good(v84, nullptr);
              }
            }
          }
        }
      }
    }
LABEL_78:
    sub_CB6D80(factionWarehouses);
  }
  if ( (unsigned int)index >= max_length )
LABEL_79:
    sub_CB6D88(factionWarehouses);
  v28 = route->m_Items[index];
  factionWarehouses = Cordon.Domain.GameWorld$$MilitaryNearSite(this, p, v28, 5.0, v19);
  if ( (factionWarehouses & 1) != 0 )
  {
    if ( v28 == nullptr )
      goto LABEL_78;
    if ( Cordon.Domain.GameWorld$$MilitarySiteValid(this, v28->fields.position, v29) )
    {
      ++v13->fields.index;
      Cordon.Domain.GameWorld$$StartMilitaryLeg(this, v13, p, v30);
      v31 = v13->fields.route;
      if ( v31 == nullptr )
        goto LABEL_78;
      if ( v13->fields.index >= SLODWORD(v31->max_length) )
      {
        if ( System.String$$op_Equality(v13->fields.kind, (System_String_o *)StringLiteral_9897, nullptr) )
        {
          v32 = (System_String_o **)&StringLiteral_11601;
        }
        else
        {
          v58 = System.String$$op_Equality(v13->fields.kind, (System_String_o *)StringLiteral_7616, nullptr);
          v32 = (System_String_o **)&StringLiteral_12580;
          if ( v58 )
            v32 = (System_String_o **)&StringLiteral_11753;
        }
      }
      else
      {
        v32 = (System_String_o **)&StringLiteral_15322;
      }
      return Cordon.Domain.Result$$Good(*v32, nullptr);
    }
  }
  v20 = &StringLiteral_9697;
  v21 = &StringLiteral_13992;
  goto LABEL_13;
}

