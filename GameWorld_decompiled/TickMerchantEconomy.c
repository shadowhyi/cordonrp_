// Function: TickMerchantEconomy
// Signature: private void TickMerchantEconomy(bool force = False) { }
// Resolved:  0x00FD4A28 (via va)
// Source:    RVA 0xFD4A28, Offset 0xFD0A28, VA 0xFD4A28

void Cordon.Domain.GameWorld$$TickMerchantEconomy(
        Cordon_Domain_GameWorld_o *this,
        bool force,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  const MethodInfo *v7; // x1
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x1
  const MethodInfo *v13; // x1
  const MethodInfo *v14; // x1
  Cordon_Domain_WorldState_o *v15; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x25
  System_Collections_Generic_List_object__o *sales; // x21
  System_Predicate_T__o *v18; // x22
  System_Collections_Generic_List_MerchantJob__o *jobs; // x8
  int size; // w21
  Cordon_Domain_GameWorld_o *v21; // x22
  const MethodInfo *v22; // x2
  Cordon_Domain_Player_o *Player; // x23
  const MethodInfo *v24; // x2
  Cordon_Domain_Player_o *v25; // x24
  const MethodInfo *v26; // x2
  const MethodInfo *v27; // x3
  const MethodInfo *v28; // x4
  Cordon_Domain_WorldState_o *v29; // x8
  const MethodInfo *v30; // x2
  float v31; // s8
  float v32; // s9
  const MethodInfo *v33; // x2
  const MethodInfo *v34; // x2
  const MethodInfo *v35; // x2
  long double v36; // q0
  float v37; // s9
  float v38; // s10
  float v39; // s1
  float v40; // s0
  _BOOL8 v41; // x0
  const MethodInfo *v42; // x2
  System_String_o *v43; // x3
  Cordon_Domain_GameWorld_o *v44; // x0
  Cordon_Domain_MerchantJob_o *v45; // x1
  bool v46; // w2
  long double v47; // q0
  float v48; // s10
  float x; // s8
  float z; // s9
  Cordon_Domain_ScienceState_o *science; // x8
  Cordon_Domain_ScienceExpedition_o *expedition; // x8
  float v53; // s10
  const MethodInfo *v54; // x2
  const MethodInfo *v55; // x2
  _BOOL4 v56; // w8
  float val1; // [xsp+Ch] [xbp-A4h]
  _BOOL4 val1a; // [xsp+Ch] [xbp-A4h]
  Cordon_Domain_Point_o v59; // 0:kr00_8.8
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  v4 = this;
  if ( (byte_20771D9 & 1) == 0 )
  {
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TickMerchantEconomy>b__969_0()`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<MerchantSale>_TypeInfo);
    sub_CB6B1C(&StringLiteral_7387);
    sub_CB6B1C(&StringLiteral_12394);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_11774);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_15064);
    sub_CB6B1C(&StringLiteral_8060);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9128);
    byte_20771D9 = 1;
  }
  if ( !force )
  {
    State = v4->fields.State;
    if ( State == nullptr )
      goto LABEL_72;
    time = State->fields.time;
    if ( time < v4->fields.nextMerchantTick )
      return;
    v4->fields.nextMerchantTick = time + 0.5;
  }
  Cordon.Domain.GameWorld$$TickProduction(v4, force, method);
  Cordon.Domain.GameWorld$$RefreshMerchantDelivery(v4, v7);
  Cordon.Domain.GameWorld$$TickArtifactContracts(v4, v8);
  Cordon.Domain.GameWorld$$TickTradeOrders(v4, v9);
  Cordon.Domain.GameWorld$$TickFactionServiceMarket(v4, v10);
  Cordon.Domain.GameWorld$$TickIntel(v4, v11);
  Cordon.Domain.GameWorld$$TickSelection(v4, v12);
  Cordon.Domain.GameWorld$$TickFinance(v4, v13);
  Cordon.Domain.GameWorld$$TickScienceExpeditions(v4, v14);
  v15 = v4->fields.State;
  if ( v15 == nullptr )
    goto LABEL_72;
  merchantEconomy = v15->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_72;
  sales = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.sales;
  if ( sales == nullptr )
    goto LABEL_72;
  if ( sales->fields._size >= 1 )
  {
    v18 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MerchantSale>_TypeInfo);
    System.Predicate<object>$$.ctor(v18, v4, `Method$Cordon.Domain.GameWorld.<TickMerchantEconomy>b__969_0()`, 0);
    this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$RemoveAll(
                                          sales,
                                          v18,
                                          (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<MerchantSale>.RemoveAll());
  }
  jobs = merchantEconomy->fields.jobs;
  if ( jobs == nullptr )
LABEL_72:
    sub_CB6D80(this);
  size = jobs->fields._size;
  if ( size - 1 >= 0 )
  {
    do
    {
      this = (Cordon_Domain_GameWorld_o *)merchantEconomy->fields.jobs;
      if ( this == nullptr )
        goto LABEL_72;
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)this,
                                            --size,
                                            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<MerchantJob>.get_Item());
      if ( this == nullptr )
        goto LABEL_72;
      v21 = this;
      if ( System.String$$op_Equality(
             (System_String_o *)this->fields.Catalog,
             (System_String_o *)StringLiteral_9347,
             nullptr)
        || System.String$$op_Equality(
             (System_String_o *)v21->fields.Catalog,
             (System_String_o *)StringLiteral_9128,
             nullptr) )
      {
        Cordon.Domain.GameWorld$$SettleMerchantJob(v4, (Cordon_Domain_MerchantJob_o *)v21, v22);
      }
      else
      {
        Player = Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)v21->fields.combatFrames, v22);
        v25 = Cordon.Domain.GameWorld$$FindPlayer(v4, *(System_String_o **)&v21->fields.combatFrameCursor, v24);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Merchant(
                                              (Cordon_Domain_GameWorld_o *)v25,
                                              Player,
                                              v26);
        if ( ((unsigned __int8)this & 1) == 0 )
        {
          v41 = System.String$$op_Equality(
                  (System_String_o *)v21->fields.psiImpacts,
                  (System_String_o *)StringLiteral_8060,
                  nullptr);
          if ( !v41 )
            goto LABEL_42;
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Scientist(
                                                (Cordon_Domain_GameWorld_o *)v41,
                                                Player,
                                                v42);
          if ( ((unsigned __int8)this & 1) == 0 )
          {
            this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$MilitaryGuardClient(v4, Player, v25, v27);
            if ( ((unsigned __int8)this & 1) == 0 )
              goto LABEL_42;
          }
        }
        if ( v25 == nullptr )
          goto LABEL_42;
        if ( Player == nullptr )
          goto LABEL_72;
        if ( Player->fields.health <= 0.0 || v25->fields.health <= 0.0 )
          goto LABEL_42;
        v29 = v4->fields.State;
        if ( v29 == nullptr )
          goto LABEL_72;
        if ( *(double *)&v21->fields.PreviewSight <= v29->fields.time
          || !Cordon.Domain.GameWorld$$ScienceEscortCurrent(v4, (Cordon_Domain_MerchantJob_o *)v21, Player, v27) )
        {
LABEL_42:
          v43 = (System_String_o *)StringLiteral_12394;
          goto LABEL_43;
        }
        if ( !System.String$$op_Inequality(
                (System_String_o *)v21->fields.Catalog,
                (System_String_o *)StringLiteral_6588,
                nullptr) )
        {
          if ( System.String$$op_Equality(
                 (System_String_o *)v21->fields.psiImpacts,
                 (System_String_o *)StringLiteral_7387,
                 nullptr)
            && Cordon.Domain.GameWorld$$ActiveCargo(v4, (Cordon_Domain_MerchantJob_o *)v21, v30) == nullptr )
          {
            v43 = (System_String_o *)StringLiteral_11774;
LABEL_43:
            v44 = v4;
            v45 = (Cordon_Domain_MerchantJob_o *)v21;
            v46 = false;
LABEL_44:
            Cordon.Domain.GameWorld$$EndMerchantJob(v44, v45, v46, v43, v28);
            continue;
          }
          if ( !force )
          {
            v31 = Cordon.Domain.Point$$Distance(
                    v25->fields.position,
                    (Cordon_Domain_Point_o)v21->fields.PreviewPlayerPhysics,
                    nullptr);
            v32 = Cordon.Domain.Point$$Distance(
                    Player->fields.position,
                    (Cordon_Domain_Point_o)v21->fields.PreviewPlayerAirborne,
                    nullptr);
            if ( Cordon.Domain.GameWorld$$Present(v4, v25, v33)
              && (System.String$$op_Equality(
                    (System_String_o *)v21->fields.psiImpacts,
                    (System_String_o *)StringLiteral_7387,
                    nullptr)
               || Cordon.Domain.GameWorld$$Present(v4, Player, v35)) )
            {
              if ( System.String$$op_Equality(
                     (System_String_o *)v21->fields.psiImpacts,
                     (System_String_o *)StringLiteral_7387,
                     nullptr) )
              {
                if ( v31 <= 5.0 )
                {
                  v38 = *(float *)&v21->fields.PreviewActorMovement;
                  v37 = *((float *)&v21->fields.PreviewActorMovement + 1);
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v36);
                  v39 = v31 + v38;
                  v40 = v37;
                  goto LABEL_54;
                }
              }
              else if ( Cordon.Domain.Point$$Distance(v25->fields.position, Player->fields.position, nullptr) <= 15.0
                     && v31 <= 5.0
                     && v32 <= 5.0 )
              {
                v48 = *(float *)&v21->fields.PreviewActorMovement;
                val1 = *((float *)&v21->fields.PreviewActorMovement + 1);
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                {
                  LODWORD(v47) = HIDWORD(v21->fields.PreviewActorMovement);
                  j_il2cpp_runtime_class_init(v47);
                }
                v39 = v48 + System.Math$$Min_27420968(v32, v31 + 1.0, nullptr);
                v40 = val1;
LABEL_54:
                *(float *)&v21->fields.PreviewActorMovement = System.Math$$Min_27420968(v40, v39, nullptr);
              }
            }
            v21->fields.PreviewPlayerPhysics = (System_Func_Player__Point__float__ValueTuple_Point__float___o *)v25->fields.position;
            v21->fields.PreviewPlayerAirborne = (System_Func_Player__bool__o *)Player->fields.position;
            v59 = Cordon.Domain.GameWorld$$JobPosition(v4, (Cordon_Domain_MerchantJob_o *)v21, v34);
            x = v59.fields.x;
            z = v59.fields.z;
            if ( LOBYTE(v21->fields.PreviewBaseSurface) != 0 )
            {
              science = Player->fields.science;
              if ( science == nullptr )
                goto LABEL_72;
              expedition = science->fields.expedition;
              if ( expedition == nullptr )
                goto LABEL_72;
              if ( expedition->fields.surveyed
                && Cordon.Domain.Point$$Distance(Player->fields.position, v59, nullptr) <= 30.0 )
              {
                v53 = 15.0;
                x = Player->fields.position.fields.x;
                z = Player->fields.position.fields.z;
                goto LABEL_63;
              }
LABEL_62:
              val1a = false;
            }
            else
            {
              v53 = 8.0;
              if ( Cordon.Domain.Point$$Distance(Player->fields.position, v59, nullptr) > 8.0 )
                goto LABEL_62;
LABEL_63:
              b.fields.x = x;
              b.fields.z = z;
              val1a = Cordon.Domain.Point$$Distance(v25->fields.position, b, nullptr) <= v53;
            }
            if ( !System.String$$op_Equality(
                    (System_String_o *)v21->fields.psiImpacts,
                    (System_String_o *)StringLiteral_8060,
                    nullptr)
              || !Cordon.Domain.GameWorld$$Present(v4, v25, v54)
              || !Cordon.Domain.GameWorld$$Present(v4, Player, v55) )
            {
              continue;
            }
            v56 = val1a;
            if ( (float)(*(float *)&v21->fields.PreviewActorMovement + 0.01f) < *((float *)&v21->fields.PreviewActorMovement
                                                                                + 1) )
              v56 = false;
            if ( !v56 )
              continue;
            v44 = v4;
            v45 = (Cordon_Domain_MerchantJob_o *)v21;
            v46 = true;
            v43 = (System_String_o *)StringLiteral_15064;
            goto LABEL_44;
          }
        }
      }
    }
    while ( size > 0 );
  }
}

