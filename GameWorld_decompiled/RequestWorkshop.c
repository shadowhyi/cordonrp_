// Function: RequestWorkshop
// Signature: private Result RequestWorkshop(Player customer, Command c) { }
// Resolved:  0x0100408C (via va)
// Source:    RVA 0x100408C, Offset 0x100008C, VA 0x100408C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RequestWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *customer,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_Player_o *Player; // x21
  const MethodInfo *v8; // x3
  Cordon_Domain_Stack_o *v9; // x0
  const MethodInfo *v10; // x3
  Cordon_Domain_Stack_o *v11; // x22
  const MethodInfo *v12; // x3
  __int64 *v13; // x8
  __int64 *v14; // x9
  __int64 v16; // x25
  const MethodInfo *v17; // x1
  System_String_o *id; // x1
  System_String_o *v19; // x1
  System_String_o *instanceId; // x1
  System_String_o *itemId; // x1
  System_String_o **v22; // x23
  System_String_o *option; // x1
  System_String_o **v24; // x24
  System_String_o *faction; // x1
  int32_t v26; // w8
  int32_t v27; // w9
  float v28; // s0
  Cordon_Domain_WorldState_o *State; // x8
  double v30; // d0
  __int64 v31; // x1
  Cordon_Domain_Bag_o *bag; // x8
  __int64 v33; // x8
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x8
  _QWORD *v35; // x9
  __int64 combatFrames_low; // x10
  System_Collections_Generic_List_GameWorld_ThrownBolt__c **v37; // x8
  Cordon_Domain_WorldState_o *v38; // x8
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *v39; // x8
  _QWORD *v40; // x9
  __int64 v41; // x10
  System_Collections_Generic_List_GameWorld_ThrownBolt__c **v42; // x8
  Cordon_Domain_GameWorld_o *v43; // x25
  __int64 v44; // x1
  System_String_o *name; // x1
  __int64 v46; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld_CombatFrame_array *combatFrames; // x1
  __int64 v49; // x1
  const MethodInfo *v50; // x3
  __int64 v51; // x1
  const MethodInfo *v52; // x2
  System_String_o *v53; // x20
  long double v54; // q0
  const MethodInfo *v55; // x2
  const MethodInfo *v56; // [xsp+0h] [xbp-60h]
  int32_t seconds; // [xsp+Ch] [xbp-54h] BYREF
  int32_t parts[2]; // [xsp+18h] [xbp-48h] BYREF

  v6 = this;
  if ( (byte_2077260 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WorkshopOrder_TypeInfo);
    sub_CB6B1C(&StringLiteral_1205);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_14496);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_11459);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_11215);
    sub_CB6B1C(&StringLiteral_14972);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_9406);
    sub_CB6B1C(&StringLiteral_13149);
    sub_CB6B1C(&StringLiteral_11214);
    sub_CB6B1C(&StringLiteral_13999);
    sub_CB6B1C(&StringLiteral_10472);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9140);
    byte_2077260 = 1;
  }
  *(_QWORD *)parts = 0;
  seconds = 0;
  if ( c != nullptr )
  {
    Player = Cordon.Domain.GameWorld$$FindPlayer(v6, c->fields.target, (const MethodInfo *)c);
    v9 = Cordon.Domain.GameWorld$$WorkshopItem(v6, customer, c->fields.item, v8);
    if ( Player == nullptr
      || Player == customer
      || (v11 = v9, !Cordon.Domain.GameWorld$$WorkshopNear(v6, Player, customer, v10)) )
    {
      v13 = &StringLiteral_9310;
      v14 = &StringLiteral_13999;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
    }
    if ( v11 == nullptr )
    {
      v13 = &StringLiteral_8396;
      v14 = &StringLiteral_11459;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
    }
    if ( !Cordon.Domain.GameWorld$$WorkshopQuote(
            v6,
            Player,
            v11,
            c->fields.option,
            &parts[1],
            parts,
            &seconds,
            false,
            v56) )
    {
      v13 = &StringLiteral_10472;
      v14 = &StringLiteral_14496;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
    }
    if ( Cordon.Domain.GameWorld$$WorkshopFull(v6, Player, customer, v12) )
    {
      v13 = &StringLiteral_9140;
      v14 = &StringLiteral_14972;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
    }
    v16 = sub_CB6D70(Cordon.Domain.WorkshopOrder_TypeInfo);
    Cordon.Domain.WorkshopOrder$$.ctor((Cordon_Domain_WorkshopOrder_o *)v16, nullptr);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v6, v17);
    if ( v16 != 0 )
    {
      *(_QWORD *)(v16 + 16) = this;
      sub_CB6AC8(v16 + 16, this);
      if ( customer != nullptr )
      {
        id = customer->fields.id;
        *(_QWORD *)(v16 + 24) = id;
        sub_CB6AC8(v16 + 24, id);
        v19 = Player->fields.id;
        *(_QWORD *)(v16 + 32) = v19;
        sub_CB6AC8(v16 + 32, v19);
        instanceId = v11->fields.instanceId;
        *(_QWORD *)(v16 + 40) = instanceId;
        sub_CB6AC8(v16 + 40, instanceId);
        itemId = v11->fields.itemId;
        *(_QWORD *)(v16 + 48) = itemId;
        v22 = (System_String_o **)(v16 + 48);
        sub_CB6AC8(v16 + 48, itemId);
        option = c->fields.option;
        *(_QWORD *)(v16 + 56) = option;
        v24 = (System_String_o **)(v16 + 56);
        sub_CB6AC8(v16 + 56, option);
        faction = Player->fields.faction;
        *(_QWORD *)(v16 + 72) = faction;
        sub_CB6AC8(v16 + 72, faction);
        v27 = parts[0];
        v26 = parts[1];
        v28 = (float)seconds;
        *(float *)(v16 + 112) = v11->fields.condition;
        *(_DWORD *)(v16 + 84) = v26;
        *(_DWORD *)(v16 + 88) = 0;
        State = v6->fields.State;
        *(_DWORD *)(v16 + 92) = v27;
        *(float *)(v16 + 116) = v28;
        *(float *)(v16 + 120) = v28;
        if ( State != nullptr )
        {
          v30 = State->fields.time + 300.0;
          v31 = StringLiteral_9406;
          *(_QWORD *)(v16 + 64) = StringLiteral_9406;
          *(double *)(v16 + 104) = v30;
          sub_CB6AC8(v16 + 64, v31);
          bag = customer->fields.bag;
          *(_BYTE *)(v16 + 80) = 1;
          if ( bag != nullptr )
          {
            this = (Cordon_Domain_GameWorld_o *)bag->fields.items;
            if ( this != nullptr )
            {
              this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$Remove(
                                                    (System_Collections_Generic_List_object__o *)this,
                                                    (Il2CppObject *)v11,
                                                    (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
              v33 = *(_QWORD *)(v16 + 128);
              if ( v33 != 0 )
              {
                this = *(Cordon_Domain_GameWorld_o **)(v33 + 16);
                if ( this != nullptr )
                {
                  flyingBolts = this->fields.flyingBolts;
                  v35 = Method$System.Collections.Generic.List<Stack>.Add();
                  ++HIDWORD(this->fields.combatFrames);
                  if ( flyingBolts != nullptr )
                  {
                    combatFrames_low = SLODWORD(this->fields.combatFrames);
                    if ( (unsigned int)combatFrames_low >= flyingBolts->fields._size )
                    {
                      System.Collections.Generic.List<object>$$AddWithResize(
                        (System_Collections_Generic_List_object__o *)this,
                        (Il2CppObject *)v11,
                        *(const MethodInfo_1574508 **)(*(_QWORD *)(v35[4] + 192LL) + 112LL));
                    }
                    else
                    {
                      v37 = &flyingBolts->klass + combatFrames_low;
                      LODWORD(this->fields.combatFrames) = combatFrames_low + 1;
                      v37[4] = (System_Collections_Generic_List_GameWorld_ThrownBolt__c *)v11;
                      sub_CB6AC8(v37 + 4, v11);
                    }
                    v38 = v6->fields.State;
                    if ( v38 != nullptr )
                    {
                      this = (Cordon_Domain_GameWorld_o *)v38->fields.workshopOrders;
                      if ( this != nullptr )
                      {
                        v39 = this->fields.flyingBolts;
                        v40 = Method$System.Collections.Generic.List<WorkshopOrder>.Add();
                        ++HIDWORD(this->fields.combatFrames);
                        if ( v39 != nullptr )
                        {
                          v41 = SLODWORD(this->fields.combatFrames);
                          if ( (unsigned int)v41 >= v39->fields._size )
                          {
                            System.Collections.Generic.List<object>$$AddWithResize(
                              (System_Collections_Generic_List_object__o *)this,
                              (Il2CppObject *)v16,
                              *(const MethodInfo_1574508 **)(*(_QWORD *)(v40[4] + 192LL) + 112LL));
                          }
                          else
                          {
                            v42 = &v39->klass + v41;
                            LODWORD(this->fields.combatFrames) = v41 + 1;
                            v42[4] = (System_Collections_Generic_List_GameWorld_ThrownBolt__c *)v16;
                            sub_CB6AC8(v42 + 4, v16);
                          }
                          this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 7);
                          if ( this != nullptr )
                          {
                            v43 = this;
                            if ( LODWORD(this->fields.combatFrames) == 0
                              || (v44 = StringLiteral_13149,
                                  *(_QWORD *)&this->fields.combatFrameCursor = StringLiteral_13149,
                                  sub_CB6AC8(&this->fields.combatFrameCursor, v44),
                                  ((__int64)v43->fields.combatFrames & 0xFFFFFFFE) == 0)
                              || (name = customer->fields.name,
                                  v43->fields.combatRecordedTick = (int64_t)name,
                                  sub_CB6AC8(&v43->fields.combatRecordedTick, name),
                                  LODWORD(v43->fields.combatFrames) <= 2) )
                            {
LABEL_47:
                              sub_CB6D88(this);
                            }
                            v46 = StringLiteral_1572;
                            v43->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)StringLiteral_1572;
                            sub_CB6AC8(&v43->fields.psiImpacts, v46);
                            Catalog = v6->fields.Catalog;
                            if ( Catalog != nullptr )
                            {
                              this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
                              if ( this != nullptr )
                              {
                                this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                      (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                                      (Il2CppObject *)v11->fields.itemId,
                                                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                                if ( this != nullptr )
                                {
                                  if ( ((__int64)v43->fields.combatFrames & 0xFFFFFFFC) == 0 )
                                    goto LABEL_47;
                                  combatFrames = this->fields.combatFrames;
                                  v43->fields.Catalog = (Cordon_Domain_Catalog_o *)combatFrames;
                                  sub_CB6AC8(&v43->fields.Catalog, combatFrames);
                                  if ( LODWORD(v43->fields.combatFrames) <= 4 )
                                    goto LABEL_47;
                                  v49 = StringLiteral_618;
                                  v43->fields.State = (Cordon_Domain_WorldState_o *)StringLiteral_618;
                                  sub_CB6AC8(&v43->fields.State, v49);
                                  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$WorkshopLabel(
                                                                        v6,
                                                                        *v22,
                                                                        *v24,
                                                                        v50);
                                  if ( LODWORD(v43->fields.combatFrames) <= 5 )
                                    goto LABEL_47;
                                  v43->fields.Layout = (System_String_o *)this;
                                  sub_CB6AC8(&v43->fields.Layout, this);
                                  if ( LODWORD(v43->fields.combatFrames) <= 6 )
                                    goto LABEL_47;
                                  v51 = StringLiteral_1205;
                                  *(_QWORD *)&v43->fields._TesterMode_k__BackingField = StringLiteral_1205;
                                  sub_CB6AC8(&v43->fields._TesterMode_k__BackingField, v51);
                                  v53 = System.String$$Concat_26014064((System_String_array *)v43, nullptr);
                                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                                    j_il2cpp_runtime_class_init(v54);
                                  Cordon.Domain.GameWorld$$Log(Player, v53, v52);
                                  Cordon.Domain.GameWorld$$Log(customer, (System_String_o *)StringLiteral_11214, v55);
                                  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11215, nullptr);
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
  sub_CB6D80(this);
}

