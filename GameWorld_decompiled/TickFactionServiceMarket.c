// Function: TickFactionServiceMarket
// Signature: private void TickFactionServiceMarket() { }
// Resolved:  0x010742C8 (via va)
// Source:    RVA 0x10742C8, Offset 0x10702C8, VA 0x10742C8

void Cordon.Domain.GameWorld$$TickFactionServiceMarket(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_FactionServiceOrder__o *factionServiceOrders; // x8
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *v6; // x8
  Cordon_Domain_GameWorld_o *v7; // x20
  int combatFrames; // w8
  Cordon_Domain_GameWorld_o *v9; // x21
  unsigned int v10; // w27
  __int64 v11; // x22
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x3
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Player_o *v18; // x23
  Il2CppObject *v19; // x0
  const MethodInfo *v20; // x4

  v2 = this;
  if ( (byte_2077155 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.get_Count());
    sub_CB6B1C(&StringLiteral_9347);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6588);
    byte_2077155 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_28;
  factionServiceOrders = State->fields.factionServiceOrders;
  if ( factionServiceOrders == nullptr )
    goto LABEL_28;
  if ( factionServiceOrders->fields._size != 0 )
  {
    merchantClock = v2->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_28;
    this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                          merchantClock->fields.method_code,
                                          merchantClock->fields.method);
    if ( this != (Cordon_Domain_GameWorld_o *)v2->fields.nextServiceCheckUtc )
    {
      v6 = v2->fields.State;
      v7 = this;
      v2->fields.nextServiceCheckUtc = (int64_t)this;
      if ( v6 == nullptr )
        goto LABEL_28;
      this = (Cordon_Domain_GameWorld_o *)v6->fields.factionServiceOrders;
      if ( this == nullptr )
        goto LABEL_28;
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$ToArray(
                                            (System_Collections_Generic_List_object__o *)this,
                                            (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<FactionServiceOrder>.ToArray());
      if ( this == nullptr )
        goto LABEL_28;
      combatFrames = (int)this->fields.combatFrames;
      v9 = this;
      if ( combatFrames >= 1 )
      {
        v10 = 0;
        while ( 1 )
        {
          if ( v10 >= combatFrames )
            sub_CB6D88(this);
          v11 = *((_QWORD *)&v9->fields.combatFrameCursor + (int)v10);
          if ( v11 == 0 )
            break;
          if ( System.String$$op_Equality(
                 *(System_String_o **)(v11 + 56),
                 (System_String_o *)StringLiteral_9347,
                 nullptr) )
          {
            Cordon.Domain.GameWorld$$RefundService(v2, (Cordon_Domain_FactionServiceOrder_o *)v11, v12);
          }
          else
          {
            if ( *(_QWORD *)(v11 + 104) <= (__int64)v7
              || !Cordon.Domain.GameWorld$$OperationOrderCurrent(
                    v2,
                    (Cordon_Domain_FactionServiceOrder_o *)v11,
                    (int64_t)v7,
                    v13)
              || !Cordon.Domain.GameWorld$$MarketPartners(v2, (Cordon_Domain_FactionServiceOrder_o *)v11, v14) )
            {
              goto LABEL_25;
            }
            this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  *(System_String_o **)(v11 + 56),
                                                  (System_String_o *)StringLiteral_6588,
                                                  nullptr);
            if ( ((unsigned __int8)this & 1) != 0 )
            {
              if ( Cordon.Domain.GameWorld$$FindPlayer(v2, *(System_String_o **)(v11 + 48), v15) == nullptr )
                goto LABEL_25;
              this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FindPlayer(
                                                    v2,
                                                    *(System_String_o **)(v11 + 48),
                                                    v16);
              Catalog = v2->fields.Catalog;
              if ( Catalog == nullptr )
                break;
              v18 = (Cordon_Domain_Player_o *)this;
              this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Quests;
              if ( this == nullptr )
                break;
              v19 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                      (System_Collections_Generic_Dictionary_object__object__o *)this,
                      *(Il2CppObject **)(v11 + 40),
                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
              this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$MarketCurrent(
                                                    v2,
                                                    v18,
                                                    (Cordon_Domain_FactionServiceOrder_o *)v11,
                                                    (Cordon_Domain_QuestDef_o *)v19,
                                                    v20);
              if ( ((unsigned __int8)this & 1) == 0 )
LABEL_25:
                Cordon.Domain.GameWorld$$CloseService(v2, (Cordon_Domain_FactionServiceOrder_o *)v11, true, v13);
            }
          }
          combatFrames = (int)v9->fields.combatFrames;
          if ( (int)++v10 >= combatFrames )
            return;
        }
LABEL_28:
        sub_CB6D80(this);
      }
    }
  }
}

