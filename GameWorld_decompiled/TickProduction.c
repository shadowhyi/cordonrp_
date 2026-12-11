// Function: TickProduction
// Signature: private void TickProduction(bool force = False) { }
// Resolved:  0x0108366C (via va)
// Source:    RVA 0x108366C, Offset 0x107F66C, VA 0x108366C

void Cordon.Domain.GameWorld$$TickProduction(Cordon_Domain_GameWorld_o *this, bool force, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_ProductionOrder__o *productionOrders; // x9
  double time; // d0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *v9; // x8
  Cordon_Domain_GameWorld_o *v10; // x20
  const MethodInfo *v11; // x2
  int combatFrames; // w8
  Cordon_Domain_GameWorld_o *v13; // x21
  const MethodInfo_137D478 **v14; // x27
  int i; // w28
  Cordon_Domain_ProductionOrder_o *v16; // x22
  System_String_o **p_status; // x23
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x2
  Cordon_Domain_GameWorld_o *v20; // x0
  const MethodInfo *v21; // x2
  Cordon_Domain_WorldState_o *v22; // x8
  long double v23; // q0
  System_String_o *recipe; // x24
  Cordon_Domain_Bag_o *equipment; // x24
  Il2CppObject *v26; // x0
  const MethodInfo *v27; // x3
  const MethodInfo *v28; // x2
  Cordon_Domain_Bag_o *v29; // x8
  const MethodInfo *v30; // x2
  System_String_o *v31; // x24
  Cordon_Domain_Player_o *v32; // x0
  const MethodInfo *v33; // x6
  Cordon_Domain_Bag_o *v34; // x8
  Cordon_Domain_GameWorld_CombatFrame_array *output; // x1
  Cordon_Domain_Catalog_o *Catalog; // x25
  System_String_o *v37; // x26
  const MethodInfo_137D478 **v38; // x29
  __int64 v39; // x27
  System_Func_string__o *v40; // x4
  __int64 v41; // x1
  const MethodInfo *v42; // x6
  const MethodInfo *v43; // x2
  Cordon_Domain_Catalog_o *v44; // x8
  Cordon_Domain_Player_o *v45; // x23
  long double v46; // q0
  int PreviewLootBoundary; // w24
  int32_t v48; // w0
  int32_t v49; // w0
  const MethodInfo *v50; // x5
  const MethodInfo *v51; // x2
  Cordon_Domain_Catalog_o *v52; // x8
  Cordon_Domain_Player_o *v53; // x23
  System_String_o *v54; // x0
  const MethodInfo *v55; // x3
  const MethodInfo *v56; // x2
  Cordon_Domain_Player_o *v57; // x0
  const MethodInfo *v58; // x3
  const MethodInfo *v59; // x2
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v61; // x3
  __int64 v62; // x0
  System_InvalidOperationException_o *v63; // x19
  System_String_o *v64; // x0
  __int64 v65; // x0

  v4 = this;
  if ( (byte_207729C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_7289);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_14420);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_14419);
    sub_CB6B1C(&StringLiteral_7415);
    sub_CB6B1C(&StringLiteral_13317);
    sub_CB6B1C(&StringLiteral_10470);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1200);
    byte_207729C = 1;
  }
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_53;
  productionOrders = State->fields.productionOrders;
  if ( productionOrders == nullptr )
    goto LABEL_53;
  if ( productionOrders->fields._size == 0 )
    return;
  time = State->fields.time;
  if ( !force && time < v4->fields.nextProductionTick )
    return;
  merchantClock = v4->fields.merchantClock;
  v4->fields.nextProductionTick = time + 1.0;
  if ( merchantClock == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t, const MethodInfo *))merchantClock->fields.invoke_impl)(
                                              merchantClock->fields.method_code,
                                              merchantClock->fields.method,
                                              method),
        (v9 = v4->fields.State) == nullptr)
    || (v10 = this, (this = (Cordon_Domain_GameWorld_o *)v9->fields.productionOrders) == nullptr)
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$ToArray(
                                              (System_Collections_Generic_List_object__o *)this,
                                              (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<ProductionOrder>.ToArray())) == nullptr )
  {
LABEL_53:
    sub_CB6D80(this);
  }
  combatFrames = (int)this->fields.combatFrames;
  v13 = this;
  if ( combatFrames >= 1 )
  {
    v14 = (const MethodInfo_137D478 **)&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item();
    for ( i = 0; i < combatFrames; ++i )
    {
      if ( i >= (unsigned int)combatFrames )
        sub_CB6D88(this);
      v16 = *((Cordon_Domain_ProductionOrder_o **)&v13->fields.combatFrameCursor + i);
      Cordon.Domain.GameWorld$$ReturnLegacyFrames(v4, v16, v11);
      if ( v16 == nullptr )
        goto LABEL_53;
      p_status = &v16->fields.status;
      if ( (System.String$$op_Equality(v16->fields.status, (System_String_o *)StringLiteral_9032, nullptr)
         || System.String$$op_Equality(*p_status, (System_String_o *)StringLiteral_7289, nullptr))
        && (v16->fields.expiresUtc <= (__int64)v10 || !Cordon.Domain.GameWorld$$ProductionRoles(v4, v16, v18)) )
      {
        Cordon.Domain.GameWorld$$CancelProductionOrder(v4, v16, v18);
      }
      if ( System.String$$op_Equality(*p_status, (System_String_o *)StringLiteral_7129, nullptr) )
      {
        Cordon.Domain.GameWorld$$SettleProductionCancel(v4, v16, v19);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ProductionEmpty(v20, v16, v21);
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          v22 = v4->fields.State;
          if ( v22 == nullptr )
            goto LABEL_53;
          this = (Cordon_Domain_GameWorld_o *)v22->fields.productionOrders;
          if ( this == nullptr )
            goto LABEL_53;
          System.Collections.Generic.List<object>$$Remove(
            (System_Collections_Generic_List_object__o *)this,
            (Il2CppObject *)v16,
            (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<ProductionOrder>.Remove());
        }
      }
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                            *p_status,
                                            (System_String_o *)StringLiteral_10470,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) == 0 && (__int64)v10 >= v16->fields.finishUtc )
      {
        recipe = v16->fields.recipe;
        if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v23);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ProductionRules$$NeedsBase(recipe, nullptr);
        equipment = v16->fields.equipment;
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          if ( equipment == nullptr )
            goto LABEL_53;
          v26 = System.Linq.Enumerable$$SingleOrDefault<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)equipment->fields.items,
                  (const MethodInfo_131D2A4 *)Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ProductionCompatible(
                                                v4,
                                                (Cordon_Domain_Stack_o *)v26,
                                                v16->fields.output,
                                                v27);
          if ( ((unsigned __int8)this & 1) == 0 )
          {
            Cordon.Domain.GameWorld$$CancelProductionOrder(v4, v16, v28);
            Player = Cordon.Domain.GameWorld$$FindPlayer(v4, v16->fields.customer, v59);
            Cordon.Domain.GameWorld$$ProductionNotice(
              (Cordon_Domain_GameWorld_o *)Player,
              Player,
              (System_String_o *)StringLiteral_13317,
              v61);
            goto LABEL_51;
          }
          v29 = v16->fields.equipment;
          if ( v29 == nullptr )
            goto LABEL_53;
          this = (Cordon_Domain_GameWorld_o *)v29->fields.items;
          if ( this == nullptr )
            goto LABEL_53;
          this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                                (System_Collections_Generic_List_object__o *)this,
                                                0,
                                                (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
          if ( this == nullptr )
            goto LABEL_53;
          v31 = (System_String_o *)this->fields.combatFrames;
          v32 = Cordon.Domain.GameWorld$$FindPlayer(v4, v16->fields.technician, v30);
          Cordon.Domain.GameWorld$$ResourceEvent(v4, v31, 2, 1, 0, v32, v33);
          v34 = v16->fields.equipment;
          if ( v34 == nullptr )
            goto LABEL_53;
          this = (Cordon_Domain_GameWorld_o *)v34->fields.items;
          if ( this == nullptr )
            goto LABEL_53;
          this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                                (System_Collections_Generic_List_object__o *)this,
                                                0,
                                                (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
          if ( this == nullptr )
            goto LABEL_53;
          output = (Cordon_Domain_GameWorld_CombatFrame_array *)v16->fields.output;
          this->fields.combatFrames = output;
          sub_CB6AC8(&this->fields.combatFrames, output);
        }
        else
        {
          Catalog = v4->fields.Catalog;
          v37 = v16->fields.output;
          v38 = v14;
          v39 = sub_CB6D70(System.Func<string>_TypeInfo);
          System.Func<object>$$.ctor(v39, v4, Method$Cordon.Domain.GameWorld.NextId(), 0);
          v40 = (System_Func_string__o *)v39;
          v14 = v38;
          if ( !Cordon.Domain.Inventory$$Add(
                  equipment,
                  Catalog,
                  v37,
                  1,
                  v40,
                  1.0,
                  0,
                  (System_String_o *)StringLiteral_1,
                  0,
                  nullptr) )
          {
            v62 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
            v63 = (System_InvalidOperationException_o *)sub_CB6D70(v62);
            v64 = (System_String_o *)sub_CB6B30(&StringLiteral_5996);
            System.InvalidOperationException$$.ctor_27416484(v63, v64, nullptr);
            v65 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.TickProduction());
            sub_CB6C44(v63, v65);
          }
        }
        v41 = StringLiteral_9324;
        v16->fields.status = (System_String_o *)StringLiteral_9324;
        sub_CB6AC8(&v16->fields.status, v41);
        Cordon.Domain.GameWorld$$ResourceEvent(v4, v16->fields.output, 3, 1, 0, nullptr, v42);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FindPlayer(v4, v16->fields.technician, v43);
        v44 = v4->fields.Catalog;
        if ( v44 == nullptr )
          goto LABEL_53;
        v45 = (Cordon_Domain_Player_o *)this;
        this = (Cordon_Domain_GameWorld_o *)v44->fields.Items;
        if ( this == nullptr )
          goto LABEL_53;
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)v16->fields.output,
                                              *v14);
        if ( this == nullptr )
          goto LABEL_53;
        PreviewLootBoundary = (int)this->fields.PreviewLootBoundary;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v46);
        v48 = System.Math$$Min_27420944(150, PreviewLootBoundary / 200, nullptr);
        v49 = System.Math$$Max_27420712(20, v48, nullptr);
        Cordon.Domain.GameWorld$$ProfessionalXp(
          v4,
          v45,
          v49,
          (System_String_o *)StringLiteral_7415,
          (System_String_o *)StringLiteral_1,
          v50);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FindPlayer(v4, v16->fields.customer, v51);
        v52 = v4->fields.Catalog;
        if ( v52 == nullptr )
          goto LABEL_53;
        v53 = (Cordon_Domain_Player_o *)this;
        this = (Cordon_Domain_GameWorld_o *)v52->fields.Items;
        if ( this == nullptr )
          goto LABEL_53;
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)v16->fields.output,
                                              *v14);
        if ( this == nullptr )
          goto LABEL_53;
        v54 = System.String$$Concat_26013608(
                (System_String_o *)StringLiteral_14420,
                (System_String_o *)this->fields.combatFrames,
                (System_String_o *)StringLiteral_1200,
                nullptr);
        Cordon.Domain.GameWorld$$ProductionNotice((Cordon_Domain_GameWorld_o *)v54, v53, v54, v55);
        v57 = Cordon.Domain.GameWorld$$FindPlayer(v4, v16->fields.technician, v56);
        Cordon.Domain.GameWorld$$ProductionNotice(
          (Cordon_Domain_GameWorld_o *)v57,
          v57,
          (System_String_o *)StringLiteral_14419,
          v58);
      }
LABEL_51:
      combatFrames = (int)v13->fields.combatFrames;
    }
  }
}

