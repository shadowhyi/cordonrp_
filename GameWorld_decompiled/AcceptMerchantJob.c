// Function: AcceptMerchantJob
// Signature: private Result AcceptMerchantJob(Player p, string id) { }
// Resolved:  0x00FE99F0 (via va)
// Source:    RVA 0xFE99F0, Offset 0xFE59F0, VA 0xFE99F0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptMerchantJob(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass957_0_o *v7; // x22
  Cordon_Domain_Bag_o *bag; // x0
  Cordon_Domain_Player_o **p_p; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_List_object__o *jobs; // x21
  System_Predicate_T__o *v13; // x23
  const MethodInfo *v14; // x2
  Cordon_Domain_WorldState_o *v15; // x8
  Cordon_Domain_Bag_o *v16; // x22
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x3
  Cordon_Domain_Player_o *v20; // x21
  __int64 *v21; // x8
  __int64 *v22; // x9
  const MethodInfo *v23; // x3
  const MethodInfo *v24; // x3
  const MethodInfo *v25; // x2
  Cordon_Domain_ScienceState_o *science; // x8
  Cordon_Domain_ScienceExpedition_o *expedition; // x8
  _BOOL8 v28; // x0
  const MethodInfo *v29; // x2
  float x; // s8
  float z; // s9
  float v33; // s0
  float v34; // s8
  const MethodInfo *v35; // x4
  Cordon_Domain_Stack_o *v36; // x0
  Cordon_Domain_Stack_o *v37; // x23
  Il2CppClass *items; // x8
  float v39; // s0
  Cordon_Domain_Bag_o *v40; // x24
  Cordon_Domain_Catalog_o *Catalog; // x25
  int32_t count; // w26
  float v43; // s9
  float v44; // s0
  Cordon_Domain_Bag_o *v45; // x8
  Cordon_Domain_Bag_o *v46; // x8
  Cordon_Domain_Bag_o *v47; // x8
  System_String_o *v48; // x1
  __int64 v49; // x1
  const MethodInfo *v50; // x4
  Cordon_Domain_WorldState_o *v51; // x8
  double time; // d9
  Cordon_Domain_Player_o *v53; // x8
  long double v54; // q0
  int salvageDiscount_low; // w9
  Cordon_Domain_Point_o position; // x8
  float v57; // s0
  Cordon_Domain_Player_o *v58; // x8
  const MethodInfo *v59; // x2
  System_String_o *v60; // x19
  long double v61; // q0
  System_Nullable_bool__o cargo; // [xsp+1Ch] [xbp-44h] BYREF
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( (byte_20771D0 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<bool>..ctor());
    sub_CB6B1C(&System.Predicate<MerchantJob>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass957_0.<AcceptMerchantJob>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass957_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7387);
    sub_CB6B1C(&StringLiteral_8745);
    sub_CB6B1C(&StringLiteral_7183);
    sub_CB6B1C(&StringLiteral_15661);
    sub_CB6B1C(&StringLiteral_12392);
    sub_CB6B1C(&StringLiteral_7789);
    sub_CB6B1C(&StringLiteral_12393);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_7000);
    sub_CB6B1C(&StringLiteral_7348);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_11598);
    sub_CB6B1C(&StringLiteral_12387);
    sub_CB6B1C(&StringLiteral_11597);
    sub_CB6B1C(&StringLiteral_11363);
    sub_CB6B1C(&StringLiteral_15324);
    sub_CB6B1C(&StringLiteral_8060);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_7573);
    sub_CB6B1C(&StringLiteral_13989);
    byte_20771D0 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass957_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass957_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass957_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_62;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_62;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_62;
  jobs = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.jobs;
  v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MerchantJob>_TypeInfo);
  bag = (Cordon_Domain_Bag_o *)System.Predicate<object>$$.ctor(
                                 v13,
                                 v7,
                                 `Method$Cordon.Domain.GameWorld.<>c__DisplayClass957_0.<AcceptMerchantJob>b__0()`,
                                 0);
  if ( jobs == nullptr )
    goto LABEL_62;
  bag = (Cordon_Domain_Bag_o *)System.Collections.Generic.List<object>$$Find(
                                 jobs,
                                 v13,
                                 (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MerchantJob>.Find());
  if ( bag != nullptr )
  {
    v15 = this->fields.State;
    if ( v15 == nullptr )
      goto LABEL_62;
    v16 = bag;
    if ( *(double *)&bag[2].klass > v15->fields.time )
    {
      Player = Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)&bag->fields.maxWeight, v14);
      v20 = Player;
      if ( Player != nullptr )
      {
        Player = (Cordon_Domain_Player_o *)Cordon.Domain.GameWorld$$TradeBlacklistBlocked(
                                             this,
                                             *p_p,
                                             Player->fields.faction,
                                             v19);
        if ( ((unsigned __int8)Player & 1) != 0 )
        {
          v21 = &StringLiteral_7000;
          v22 = &StringLiteral_11363;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
        }
      }
      if ( !Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)Player, v20, v18)
        && (!(v28 = System.String$$op_Equality(
                      (System_String_o *)v16[1].klass,
                      (System_String_o *)StringLiteral_8060,
                      nullptr))
         || !Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v28, v20, v29)
         && !Cordon.Domain.GameWorld$$MilitaryGuardClient(this, v20, *p_p, v23))
        || !Cordon.Domain.GameWorld$$MerchantNear(this, *p_p, v20, 5.0, v23)
        || v20 == nullptr
        || *p_p == nullptr )
      {
        v21 = &StringLiteral_9310;
        v22 = &StringLiteral_13989;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
      }
      bag = (Cordon_Domain_Bag_o *)Cordon.Domain.GameWorld$$ScienceEscortCurrent(
                                     this,
                                     (Cordon_Domain_MerchantJob_o *)v16,
                                     v20,
                                     v24);
      if ( ((unsigned __int8)bag & 1) == 0 )
      {
LABEL_23:
        v21 = &StringLiteral_7789;
        v22 = &StringLiteral_15661;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
      }
      if ( LOBYTE(v16[2].fields.salvageDiscount) != 0 )
      {
        science = v20->fields.science;
        if ( science == nullptr )
          goto LABEL_62;
        expedition = science->fields.expedition;
        if ( expedition == nullptr )
          goto LABEL_62;
        if ( expedition->fields.surveyed )
          goto LABEL_23;
      }
      x = v20->fields.position.fields.x;
      z = v20->fields.position.fields.z;
      b = Cordon.Domain.GameWorld$$JobPosition(this, (Cordon_Domain_MerchantJob_o *)v16, v25);
      a.fields.x = x;
      a.fields.z = z;
      v33 = Cordon.Domain.Point$$Distance(a, b, nullptr);
      if ( v33 < 30.0 )
      {
        v21 = &StringLiteral_7573;
        v22 = &StringLiteral_15324;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
      }
      v34 = v33;
      if ( System.String$$op_Equality((System_String_o *)v16[1].klass, (System_String_o *)StringLiteral_7387, nullptr) )
      {
        v36 = Cordon.Domain.GameWorld$$Saleable(
                this,
                v20,
                (System_String_o *)v16[1].fields.items,
                LODWORD(v16[1].fields.cargoDiscount),
                v35);
        if ( v36 == nullptr
          || (v37 = v36, v36->fields.count != LODWORD(v16[1].fields.cargoDiscount))
          || ((unsigned __int8)(bag = (Cordon_Domain_Bag_o *)System.String$$op_Inequality(
                                                               v36->fields.itemId,
                                                               *(System_String_o **)&v16[1].fields.maxWeight,
                                                               nullptr))
            & 1) != 0 )
        {
          v21 = &StringLiteral_7183;
          v22 = &StringLiteral_11597;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
        }
        if ( *p_p != nullptr )
        {
          bag = (*p_p)->fields.bag;
          if ( bag != nullptr )
          {
            items = (Il2CppClass *)bag->fields.items;
            if ( items != nullptr )
            {
              if ( SLODWORD(items->_1.namespaze) >= bag->fields.maxSlots )
                return Cordon.Domain.Result$$Fail(
                         (System_String_o *)StringLiteral_7133,
                         (System_String_o *)StringLiteral_11598,
                         nullptr);
              v39 = Cordon.Domain.Inventory$$Weight(bag, this->fields.Catalog, nullptr);
              if ( *p_p != nullptr )
              {
                v40 = (*p_p)->fields.bag;
                Catalog = this->fields.Catalog;
                count = v37->fields.count;
                v43 = v39;
                cargo = 0;
                System.Nullable<bool>$$.ctor(
                  (System_Nullable_bool__o)&cargo,
                  true,
                  (const MethodInfo_15E4B90 *)Method$System.Nullable<bool>..ctor());
                v44 = Cordon.Domain.Inventory$$StackWeight(v40, Catalog, v37, count, cargo, nullptr);
                if ( *p_p != nullptr )
                {
                  v45 = (*p_p)->fields.bag;
                  if ( v45 != nullptr )
                  {
                    if ( (float)(v43 + v44) > (float)(v45->fields.maxWeight + 0.0001f) )
                      return Cordon.Domain.Result$$Fail(
                               (System_String_o *)StringLiteral_7133,
                               (System_String_o *)StringLiteral_11598,
                               nullptr);
                    v46 = v20->fields.bag;
                    if ( v46 != nullptr )
                    {
                      bag = (Cordon_Domain_Bag_o *)v46->fields.items;
                      if ( bag != nullptr )
                      {
                        bag = (Cordon_Domain_Bag_o *)System.Collections.Generic.List<object>$$Remove(
                                                       (System_Collections_Generic_List_object__o *)bag,
                                                       (Il2CppObject *)v37,
                                                       (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
                        if ( *p_p != nullptr )
                        {
                          v47 = (*p_p)->fields.bag;
                          if ( v47 != nullptr )
                          {
                            bag = (Cordon_Domain_Bag_o *)v47->fields.items;
                            if ( bag != nullptr )
                            {
                              sub_BBEE88(bag, v37, Method$System.Collections.Generic.List<Stack>.Add());
                              v48 = (System_String_o *)v16->fields.items;
                              v37->fields.contractId = v48;
                              sub_CB6AC8(&v37->fields.contractId, v48);
                              goto LABEL_51;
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
LABEL_62:
        sub_CB6D80(bag);
      }
LABEL_51:
      v49 = StringLiteral_6588;
      v16[1].monitor = (void *)StringLiteral_6588;
      sub_CB6AC8(&v16[1].monitor, v49);
      v51 = this->fields.State;
      if ( v51 == nullptr )
        goto LABEL_62;
      time = v51->fields.time;
      *(float *)&v54 = Cordon.Domain.GameWorld$$SpecRank(this, *p_p, (System_String_o *)StringLiteral_8745, 0, v50);
      v53 = *p_p;
      *(double *)&v54 = time + (float)((float)((float)(*(float *)&v54 * 0.1f) + 1.0) * 1800.0);
      v16[2].klass = *(Cordon_Domain_Bag_c **)&v54;
      if ( v53 == nullptr )
        goto LABEL_62;
      salvageDiscount_low = LOBYTE(v16[2].fields.salvageDiscount);
      v16[2].fields.items = (System_Collections_Generic_List_Stack__o *)v53->fields.position;
      position = v20->fields.position;
      LODWORD(v16[2].monitor) = 0;
      *(Cordon_Domain_Point_o *)&v16[2].fields.maxWeight = position;
      if ( salvageDiscount_low != 0 )
      {
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v54);
        v57 = System.Math$$Max_27420736(5.0, (float)(v34 + -18.0) * 0.75, nullptr);
      }
      else
      {
        v57 = v34 * 0.75;
      }
      v58 = *p_p;
      *((float *)&v16[2].monitor + 1) = v57;
      if ( v58 == nullptr )
        goto LABEL_62;
      v60 = System.String$$Concat((System_String_o *)StringLiteral_12393, v58->fields.name, nullptr);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v61);
      Cordon.Domain.GameWorld$$Log(v20, v60, v59);
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12392, nullptr);
    }
  }
  v21 = &StringLiteral_7348;
  v22 = &StringLiteral_12387;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
}

