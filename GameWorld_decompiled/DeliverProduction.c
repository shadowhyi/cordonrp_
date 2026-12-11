// Function: DeliverProduction
// Signature: private Result DeliverProduction(Player p, Command c) { }
// Resolved:  0x00FD88C4 (via va)
// Source:    RVA 0xFD88C4, Offset 0xFD48C4, VA 0xFD88C4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$DeliverProduction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_ProductionOrder_o *v7; // x22
  const MethodInfo *v8; // x4
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x4
  System_String_o *item; // x3
  const MethodInfo *v13; // x3
  const MethodInfo *v14; // x3
  System_String_o *v15; // x0
  System_String_o *v16; // x1
  System_String_o *v17; // x23
  const MethodInfo *v18; // x4
  long double v19; // q0
  Cordon_Domain_GameWorld_o *v20; // x23
  System_String_o *faction; // x24
  System_String_o *recipe; // x25
  System_Collections_Generic_Dictionary_string__int__o *v23; // x0
  const MethodInfo *v24; // x4
  System_Collections_Generic_Dictionary_TKey__TValue__o *v25; // x24
  _BOOL8 v26; // x0
  const MethodInfo *v27; // x3
  int32_t count; // w24
  int32_t v29; // w25
  __int64 *v30; // x8
  __int64 *v31; // x9
  Cordon_Domain_GameWorld_o *v32; // x0
  const MethodInfo *v33; // x3
  const MethodInfo *v34; // x5
  int32_t v35; // w24
  int32_t fund; // w8
  Cordon_Domain_Bag_o *v37; // x27
  Cordon_Domain_Bag_o *bag; // x25
  Cordon_Domain_Catalog_o *Catalog; // x26
  System_String_o *flyingBolts; // x23
  int32_t v41; // w21
  System_Func_string__o *v42; // x28
  _BOOL8 v43; // x0
  const MethodInfo *v44; // x3
  Cordon_Domain_GameWorld_o *v45; // x0
  const MethodInfo *v46; // x3
  System_String_o *v47; // x0
  System_String_o *v48; // x0
  Cordon_Domain_ProductionDonation_o *donation; // [xsp+8h] [xbp-68h] BYREF
  int32_t value[2]; // [xsp+18h] [xbp-58h] BYREF

  v6 = this;
  if ( (byte_2077294 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_6901);
    sub_CB6B1C(&StringLiteral_10413);
    sub_CB6B1C(&StringLiteral_6902);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_8683);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_9766);
    sub_CB6B1C(&StringLiteral_12999);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_6903);
    sub_CB6B1C(&StringLiteral_12952);
    sub_CB6B1C(&StringLiteral_12372);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12373);
    sub_CB6B1C(&StringLiteral_10416);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_12369);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_14243);
    byte_2077294 = 1;
  }
  *(_QWORD *)value = 0;
  donation = nullptr;
  if ( c != nullptr )
  {
    v7 = Cordon.Domain.GameWorld$$ProductionFind(v6, c->fields.target, (const MethodInfo *)c);
    if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_10413, nullptr) )
      return Cordon.Domain.GameWorld$$LoadProductionWarehouse(v6, p, c, v7, v8);
    if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_10416, nullptr) )
      return Cordon.Domain.GameWorld$$LoadAllProductionWarehouse(v6, p, v7, v10);
    if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_6902, nullptr) )
    {
      item = (System_String_o *)StringLiteral_1;
      return Cordon.Domain.GameWorld$$DeliverAllProduction(v6, p, v7, item, v11);
    }
    if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_6903, nullptr) )
    {
      item = c->fields.item;
      return Cordon.Domain.GameWorld$$DeliverAllProduction(v6, p, v7, item, v11);
    }
    if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_8683, nullptr) )
      return Cordon.Domain.GameWorld$$MarkProduction(v6, p, v7, v13);
    if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_1, nullptr)
      && System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_6901, nullptr) )
    {
      v15 = (System_String_o *)StringLiteral_9766;
      v16 = (System_String_o *)StringLiteral_12999;
      return Cordon.Domain.Result$$Fail(v15, v16, nullptr);
    }
    v17 = Cordon.Domain.GameWorld$$ProductionDeliveryBlock(v6, p, v7, v14);
    if ( System.String$$op_Inequality(v17, (System_String_o *)StringLiteral_1, nullptr) )
    {
      v16 = v17;
      v15 = (System_String_o *)StringLiteral_9310;
      return Cordon.Domain.Result$$Fail(v15, v16, nullptr);
    }
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Saleable(v6, p, c->fields.item, c->fields.count, v18);
    if ( v7 != nullptr )
    {
      v20 = this;
      faction = v7->fields.faction;
      recipe = v7->fields.recipe;
      if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v19);
      v23 = Cordon.Domain.ProductionRules$$Materials(faction, recipe, nullptr);
      if ( v20 == nullptr )
        goto LABEL_30;
      v25 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v23;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ProductionPart(
                                            v6,
                                            p,
                                            (Cordon_Domain_Stack_o *)v20,
                                            c->fields.count,
                                            v24);
      if ( ((unsigned __int8)this & 1) == 0 )
        goto LABEL_30;
      if ( v25 != nullptr )
      {
        v26 = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                v25,
                &v20->fields.combatFrames->obj,
                &value[1],
                (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
        if ( !v26
          || (count = c->fields.count) < 1
          || (v29 = value[1],
              this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ProductionCount(
                                                    (Cordon_Domain_GameWorld_o *)v26,
                                                    v7,
                                                    (System_String_o *)v20->fields.combatFrames,
                                                    v27),
              count > v29 - (int)this) )
        {
LABEL_30:
          v30 = &StringLiteral_8691;
          v31 = &StringLiteral_14243;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v30, (System_String_o *)*v31, nullptr);
        }
        if ( p != nullptr )
        {
          v32 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(p->fields.id, v7->fields.technician, nullptr);
          if ( ((unsigned __int8)v32 & 1) != 0 )
          {
            v35 = 0;
          }
          else
          {
            v32 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ProductionUnit(
                                                 v6,
                                                 (System_String_o *)v20->fields.combatFrames,
                                                 v7->fields.rate,
                                                 v33);
            v35 = c->fields.count * (_DWORD)v32;
          }
          fund = v7->fields.fund;
          value[0] = v35;
          if ( v35 > fund )
          {
            v30 = &StringLiteral_8832;
            v31 = &StringLiteral_12952;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v30, (System_String_o *)*v31, nullptr);
          }
          v37 = Cordon.Domain.GameWorld$$DonationDestination(v32, v7, p, v35, &donation, v34);
          bag = p->fields.bag;
          Catalog = v6->fields.Catalog;
          flyingBolts = (System_String_o *)v20->fields.flyingBolts;
          v41 = c->fields.count;
          v42 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
          System.Func<object>$$.ctor(v42, v6, Method$Cordon.Domain.GameWorld.NextId(), 0);
          v43 = Cordon.Domain.Inventory$$Transfer(bag, v37, Catalog, flyingBolts, v41, v42, 0, nullptr);
          if ( !v43 )
          {
            v30 = &StringLiteral_7133;
            v31 = &StringLiteral_12372;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v30, (System_String_o *)*v31, nullptr);
          }
          Cordon.Domain.GameWorld$$CommitDonation((Cordon_Domain_GameWorld_o *)v43, v7, donation, v44);
          Cordon.Domain.GameWorld$$CreditFinanceCash(v45, p, v35, v46);
          v7->fields.fund -= v35;
          if ( v35 <= 0 )
          {
            v48 = (System_String_o *)StringLiteral_12369;
          }
          else
          {
            v47 = System.Int32$$ToString((int32_t)value, nullptr);
            v48 = System.String$$Concat_26013608(
                    (System_String_o *)StringLiteral_12373,
                    v47,
                    (System_String_o *)StringLiteral_683,
                    nullptr);
          }
          return Cordon.Domain.Result$$Good(v48, nullptr);
        }
      }
    }
  }
  sub_CB6D80(this);
}

