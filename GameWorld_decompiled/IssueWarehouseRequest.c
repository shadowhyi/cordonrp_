// Function: IssueWarehouseRequest
// Signature: private Result IssueWarehouseRequest(Player p, Command c) { }
// Resolved:  0x010026A8 (via va)
// Source:    RVA 0x10026A8, Offset 0xFFE6A8, VA 0x10026A8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$IssueWarehouseRequest(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1075_0_o *v7; // x25
  __int64 CanWithdrawFaction; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1075_0_Fields *p_fields; // x20
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_Player_o *v11; // x21
  const MethodInfo *v12; // x1
  _BOOL8 v13; // x0
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  System_Func_long__o *merchantClock; // x8
  int64_t v17; // x0
  const MethodInfo *v18; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionRequisitions; // x21
  System_Predicate_T__o *v21; // x23
  Il2CppObject *v22; // x0
  const MethodInfo *v23; // x2
  Il2CppObject *v24; // x21
  Cordon_Domain_Player_o *Player; // x23
  const MethodInfo *v26; // x3
  Cordon_Domain_Catalog_o *v27; // x8
  Cordon_Domain_ItemDef_o *v28; // x24
  _BOOL8 v29; // x0
  const MethodInfo *v30; // x3
  Cordon_Domain_WorldState_o *v31; // x8
  Cordon_Domain_Bag_o *v32; // x26
  System_Collections_Generic_List_object__o *v33; // x27
  System_Predicate_T__o *v34; // x28
  Cordon_Domain_Stack_o *v35; // x28
  const MethodInfo *v36; // x3
  int32_t count; // w27
  __int64 *v38; // x8
  __int64 *v39; // x9
  Cordon_Domain_Bag_o *bag; // x29
  System_String_o *instanceId; // x28
  System_Func_string__o *v43; // x25
  System_String_o *monitor; // x26
  Il2CppClass *v45; // x0
  System_String_array *v46; // x27
  System_String_o *v47; // x0
  System_String_o *v48; // x0
  const MethodInfo *v49; // x3
  System_String_array *v50; // x26
  System_String_o *v51; // x0
  const MethodInfo *v52; // x2
  System_String_o *v53; // x20
  long double v54; // q0
  Cordon_Domain_WorldState_o *v55; // x8
  System_String_o *v56; // x0
  System_String_o *v57; // x0
  _DWORD *v58; // [xsp+0h] [xbp-70h]
  Cordon_Domain_Catalog_o *catalog; // [xsp+8h] [xbp-68h]

  if ( (byte_2077223 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WarehouseRequisition>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WarehouseRequisition>.Remove());
    sub_CB6B1C(&System.Predicate<WarehouseRequisition>_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1075_0.<IssueWarehouseRequest>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1075_0.<IssueWarehouseRequest>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1075_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_9402);
    sub_CB6B1C(&StringLiteral_14948);
    sub_CB6B1C(&StringLiteral_12064);
    sub_CB6B1C(&StringLiteral_14781);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_11506);
    sub_CB6B1C(&StringLiteral_127);
    sub_CB6B1C(&StringLiteral_12935);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_422);
    sub_CB6B1C(&StringLiteral_1002);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_14953);
    sub_CB6B1C(&StringLiteral_12065);
    sub_CB6B1C(&StringLiteral_11894);
    sub_CB6B1C(&StringLiteral_11517);
    byte_2077223 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1075_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1075_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1075_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.c = c;
    p_fields = &v7->fields;
    sub_CB6AC8(&v7->fields, c);
    v7->fields.p = p;
    p_p = &v7->fields.p;
    sub_CB6AC8(&v7->fields.p, p);
    v11 = v7->fields.p;
    v13 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v12);
    if ( !v13
      || !Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v13, v11, v14)
      || ((CanWithdrawFaction = Cordon.Domain.GameWorld$$CanWithdrawFaction(this, *p_p, v15)) & 1) == 0 )
    {
      v38 = &StringLiteral_6868;
      v39 = &StringLiteral_11517;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v38, (System_String_o *)*v39, nullptr);
    }
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v17 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      Cordon.Domain.GameWorld$$PruneWarehouseRequests(this, v17, v18);
      State = this->fields.State;
      if ( State != nullptr )
      {
        factionRequisitions = (System_Collections_Generic_List_object__o *)State->fields.factionRequisitions;
        v21 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<WarehouseRequisition>_TypeInfo);
        CanWithdrawFaction = System.Predicate<object>$$.ctor(
                               v21,
                               v7,
                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1075_0.<IssueWarehouseRequest>b__0()`,
                               0);
        if ( factionRequisitions != nullptr )
        {
          v22 = System.Collections.Generic.List<object>$$Find(
                  factionRequisitions,
                  v21,
                  (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<WarehouseRequisition>.Find());
          if ( v22 == nullptr )
          {
            v38 = &StringLiteral_9402;
            v39 = &StringLiteral_12065;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v38, (System_String_o *)*v39, nullptr);
          }
          v24 = v22;
          Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)v22[2].klass, v23);
          CanWithdrawFaction = Cordon.Domain.GameWorld$$IssueReach(this, *p_p, Player, v26);
          if ( (CanWithdrawFaction & 1) == 0 )
          {
            v38 = &StringLiteral_9310;
            v39 = &StringLiteral_11894;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v38, (System_String_o *)*v39, nullptr);
          }
          v27 = this->fields.Catalog;
          if ( v27 != nullptr )
          {
            CanWithdrawFaction = (__int64)v27->fields.Items;
            if ( CanWithdrawFaction != 0 )
            {
              v28 = (Cordon_Domain_ItemDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                 (System_Collections_Generic_Dictionary_object__object__o *)CanWithdrawFaction,
                                                 (Il2CppObject *)v24[2].monitor,
                                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
              v29 = Cordon.Domain.WarehouseLogisticsRules$$Eligible(v28, nullptr);
              if ( !v29
                || ((CanWithdrawFaction = Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
                                            (Cordon_Domain_GameWorld_o *)v29,
                                            Player,
                                            v28,
                                            v30))
                  & 1) == 0 )
              {
                v38 = &StringLiteral_8396;
                v39 = &StringLiteral_14953;
                return Cordon.Domain.Result$$Fail((System_String_o *)*v38, (System_String_o *)*v39, nullptr);
              }
              v31 = this->fields.State;
              if ( v31 != nullptr )
              {
                CanWithdrawFaction = (__int64)v31->fields.factionWarehouses;
                if ( CanWithdrawFaction != 0 )
                {
                  CanWithdrawFaction = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                  (System_Collections_Generic_Dictionary_object__object__o *)CanWithdrawFaction,
                                                  (Il2CppObject *)v24[1].monitor,
                                                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
                  if ( CanWithdrawFaction != 0 )
                  {
                    v32 = (Cordon_Domain_Bag_o *)CanWithdrawFaction;
                    v33 = *(System_Collections_Generic_List_object__o **)(CanWithdrawFaction + 16);
                    v34 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
                    CanWithdrawFaction = System.Predicate<object>$$.ctor(
                                           v34,
                                           v7,
                                           `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1075_0.<IssueWarehouseRequest>b__1()`,
                                           0);
                    if ( v33 != nullptr )
                    {
                      v35 = (Cordon_Domain_Stack_o *)System.Collections.Generic.List<object>$$Find(
                                                       v33,
                                                       v34,
                                                       (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
                      CanWithdrawFaction = Cordon.Domain.GameWorld$$WarehouseIssueStack(
                                             this,
                                             v35,
                                             (Cordon_Domain_WarehouseRequisition_o *)v24,
                                             v36);
                      if ( (CanWithdrawFaction & 1) == 0 )
                      {
LABEL_26:
                        v38 = &StringLiteral_9854;
                        v39 = &StringLiteral_14781;
                        return Cordon.Domain.Result$$Fail((System_String_o *)*v38, (System_String_o *)*v39, nullptr);
                      }
                      if ( p_fields->c != nullptr )
                      {
                        count = p_fields->c->fields.count;
                        if ( count < 1 || count > SHIDWORD(v24[3].klass) )
                          goto LABEL_26;
                        if ( v35 != nullptr )
                        {
                          if ( count > v35->fields.count )
                            goto LABEL_26;
                          v58 = (_DWORD *)&v24[3].klass + 1;
                          if ( Player != nullptr )
                          {
                            bag = Player->fields.bag;
                            instanceId = v35->fields.instanceId;
                            catalog = this->fields.Catalog;
                            v43 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                            System.Func<object>$$.ctor(v43, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                            CanWithdrawFaction = Cordon.Domain.Inventory$$Transfer(
                                                   v32,
                                                   bag,
                                                   catalog,
                                                   instanceId,
                                                   count,
                                                   v43,
                                                   0,
                                                   nullptr);
                            if ( (CanWithdrawFaction & 1) == 0 )
                            {
                              v38 = &StringLiteral_7133;
                              v39 = &StringLiteral_12935;
                              return Cordon.Domain.Result$$Fail(
                                       (System_String_o *)*v38,
                                       (System_String_o *)*v39,
                                       nullptr);
                            }
                            if ( p_fields->c != nullptr )
                            {
                              monitor = (System_String_o *)v24[1].monitor;
                              v45 = `string[]_TypeInfo`;
                              HIDWORD(v24[3].klass) -= p_fields->c->fields.count;
                              CanWithdrawFaction = sub_CB6BC4(v45, 10);
                              if ( *p_p != nullptr )
                              {
                                v46 = (System_String_array *)CanWithdrawFaction;
                                if ( CanWithdrawFaction != 0 )
                                {
                                  sub_BBE6BC(CanWithdrawFaction, 0, (*p_p)->fields.name);
                                  sub_BBE6BC(v46, 1, StringLiteral_422);
                                  sub_BBE6BC(v46, 2, Player->fields.name);
                                  CanWithdrawFaction = sub_BBE6BC(v46, 3, StringLiteral_1572);
                                  if ( v28 != nullptr )
                                  {
                                    sub_BBE6BC(v46, 4, v28->fields.name);
                                    CanWithdrawFaction = sub_BBE6BC(v46, 5, StringLiteral_392);
                                    if ( p_fields->c != nullptr )
                                    {
                                      v47 = System.Int32$$ToString((unsigned int)p_fields->c + 80, nullptr);
                                      sub_BBE6BC(v46, 6, v47);
                                      sub_BBE6BC(v46, 7, StringLiteral_127);
                                      sub_BBE6BC(v46, 8, v24[1].klass);
                                      sub_BBE6BC(v46, 9, StringLiteral_1002);
                                      v48 = System.String$$Concat_26014064(v46, nullptr);
                                      Cordon.Domain.GameWorld$$FactionHistory(this, monitor, v48, v49);
                                      CanWithdrawFaction = sub_CB6BC4(`string[]_TypeInfo`, 6);
                                      if ( CanWithdrawFaction != 0 )
                                      {
                                        v50 = (System_String_array *)CanWithdrawFaction;
                                        CanWithdrawFaction = sub_BBE6BC(CanWithdrawFaction, 0, StringLiteral_14948);
                                        if ( *p_p != nullptr )
                                        {
                                          sub_BBE6BC(v50, 1, (*p_p)->fields.name);
                                          sub_BBE6BC(v50, 2, StringLiteral_1572);
                                          sub_BBE6BC(v50, 3, v28->fields.name);
                                          CanWithdrawFaction = sub_BBE6BC(v50, 4, StringLiteral_392);
                                          if ( p_fields->c != nullptr )
                                          {
                                            v51 = System.Int32$$ToString((unsigned int)p_fields->c + 80, nullptr);
                                            sub_BBE6BC(v50, 5, v51);
                                            v53 = System.String$$Concat_26014064(v50, nullptr);
                                            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                                              j_il2cpp_runtime_class_init(v54);
                                            Cordon.Domain.GameWorld$$Log(Player, v53, v52);
                                            if ( *v58 != 0 )
                                              goto LABEL_48;
                                            v55 = this->fields.State;
                                            if ( v55 != nullptr )
                                            {
                                              CanWithdrawFaction = (__int64)v55->fields.factionRequisitions;
                                              if ( CanWithdrawFaction != 0 )
                                              {
                                                System.Collections.Generic.List<object>$$Remove(
                                                  (System_Collections_Generic_List_object__o *)CanWithdrawFaction,
                                                  v24,
                                                  (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<WarehouseRequisition>.Remove());
                                                if ( HIDWORD(v24[3].klass) == 0 )
                                                {
                                                  v57 = (System_String_o *)StringLiteral_12064;
                                                  return Cordon.Domain.Result$$Good(v57, nullptr);
                                                }
LABEL_48:
                                                v56 = System.Int32$$ToString((int32_t)v58, nullptr);
                                                v57 = System.String$$Concat(
                                                        (System_String_o *)StringLiteral_11506,
                                                        v56,
                                                        nullptr);
                                                return Cordon.Domain.Result$$Good(v57, nullptr);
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
  sub_CB6D80(CanWithdrawFaction);
}

