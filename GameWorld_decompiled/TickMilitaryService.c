// Function: TickMilitaryService
// Signature: private void TickMilitaryService(float dt) { }
// Resolved:  0x0102E2BC (via va)
// Source:    RVA 0x102E2BC, Offset 0x102A2BC, VA 0x102E2BC

void Cordon.Domain.GameWorld$$TickMilitaryService(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1345_0_o *v5; // x20
  int64_t orders; // x0
  const MethodInfo *v7; // x1
  const MethodInfo *v8; // x1
  float v9; // s0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  const MethodInfo *v13; // x2
  int v14; // w8
  int64_t v15; // x21
  unsigned int v16; // w25
  Cordon_Domain_MilitaryOrder_o *v17; // x22
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v19; // x3
  Cordon_Domain_WorldState_o *v20; // x8
  Cordon_Domain_MilitaryServiceState_o *v21; // x9
  Cordon_Domain_WorldState_o *v22; // x8
  Cordon_Domain_MilitaryServiceState_o *v23; // x8
  Cordon_Domain_WorldState_o *v24; // x8
  __int64 v25; // x1
  Cordon_Domain_MilitaryServiceState_o *v26; // x9
  System_Collections_Generic_List_MilitaryCheck__o *checks; // x9
  int32_t size; // w2
  int v29; // w10
  Cordon_Domain_MilitaryServiceState_o *v30; // x8
  System_Collections_Generic_List_object__o *v31; // x19
  System_Predicate_T__o *v32; // x21

  if ( (byte_20772F9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryCheck>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryCheck>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.ToArray());
    sub_CB6B1C(&System.Predicate<MilitaryCheck>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1345_0.<TickMilitaryService>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1345_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_8781);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_1);
    byte_20772F9 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1345_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1345_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1345_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_44;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  if ( Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, v7) )
  {
    v9 = this->fields.militaryClock + dt;
    this->fields.militaryClock = v9;
    if ( v9 >= 1.0 )
    {
      this->fields.militaryClock = 0.0;
      Cordon.Domain.GameWorld$$MilitaryDay(this, v8);
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_44;
      orders = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                 merchantClock->fields.method_code,
                 merchantClock->fields.method);
      State = this->fields.State;
      v5->fields.now = orders;
      if ( State == nullptr )
        goto LABEL_44;
      militaryService = State->fields.militaryService;
      if ( militaryService == nullptr )
        goto LABEL_44;
      orders = (int64_t)militaryService->fields.orders;
      if ( orders == 0 )
        goto LABEL_44;
      orders = (int64_t)System.Collections.Generic.List<object>$$ToArray(
                          (System_Collections_Generic_List_object__o *)orders,
                          (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<MilitaryOrder>.ToArray());
      if ( orders == 0 )
        goto LABEL_44;
      v14 = *(_DWORD *)(orders + 24);
      v15 = orders;
      if ( v14 >= 1 )
      {
        v16 = 0;
        while ( 1 )
        {
          if ( v16 >= v14 )
            sub_CB6D88(orders);
          v17 = *(Cordon_Domain_MilitaryOrder_o **)(v15 + 8LL * (int)v16 + 32);
          if ( v17 == nullptr )
            break;
          if ( System.String$$op_Equality(v17->fields.status, (System_String_o *)StringLiteral_9347, nullptr)
            || !Cordon.Domain.GameWorld$$MilitaryOrderBase(this, v17, v13)
            || v17->fields.expiresUtc <= v5->fields.now
            || ((orders = System.String$$op_Equality(v17->fields.status, (System_String_o *)StringLiteral_6588, nullptr))
              & 1) != 0
            && (Player = Cordon.Domain.GameWorld$$FindPlayer(this, v17->fields.worker, v13),
                ((orders = Cordon.Domain.GameWorld$$MilitaryOrderCurrent(this, v17, Player, v19)) & 1) == 0) )
          {
            Cordon.Domain.GameWorld$$RefundMilitary(this, v17, v13);
          }
          v14 = *(_DWORD *)(v15 + 24);
          if ( (int)++v16 >= v14 )
            goto LABEL_22;
        }
LABEL_44:
        sub_CB6D80(orders);
      }
LABEL_22:
      v20 = this->fields.State;
      if ( v20 == nullptr )
        goto LABEL_44;
      v21 = v20->fields.militaryService;
      if ( v21 == nullptr )
        goto LABEL_44;
      if ( v21->fields.checkpoint == nullptr )
        goto LABEL_40;
      orders = (int64_t)Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_8781, v13);
      if ( orders != 0 )
        orders = *(_QWORD *)(orders + 16);
      v22 = this->fields.State;
      if ( v22 == nullptr )
        goto LABEL_44;
      v23 = v22->fields.militaryService;
      if ( v23 == nullptr )
        goto LABEL_44;
      orders = System.String$$op_Inequality((System_String_o *)orders, v23->fields.checkpointBase, nullptr);
      v20 = this->fields.State;
      if ( (orders & 1) != 0 )
      {
        if ( v20 == nullptr )
          goto LABEL_44;
        orders = (int64_t)v20->fields.militaryService;
        if ( orders == 0 )
          goto LABEL_44;
        *(_QWORD *)(orders + 48) = 0;
        sub_CB6AC8(orders + 48, 0);
        v24 = this->fields.State;
        if ( v24 == nullptr )
          goto LABEL_44;
        orders = (int64_t)v24->fields.militaryService;
        if ( orders == 0 )
          goto LABEL_44;
        v25 = StringLiteral_1;
        *(_QWORD *)(orders + 40) = StringLiteral_1;
        sub_CB6AC8(orders + 40, v25);
        v20 = this->fields.State;
        if ( v20 == nullptr )
          goto LABEL_44;
        v26 = v20->fields.militaryService;
        if ( v26 == nullptr )
          goto LABEL_44;
        checks = v26->fields.checks;
        if ( checks == nullptr )
          goto LABEL_44;
        size = checks->fields._size;
        v29 = checks->fields._version + 1;
        checks->fields._size = 0;
        checks->fields._version = v29;
        if ( size < 1 )
          goto LABEL_40;
        System.Array$$Clear((System_Array_o *)checks->fields._items, 0, size, nullptr);
        v20 = this->fields.State;
      }
      if ( v20 == nullptr )
        goto LABEL_44;
LABEL_40:
      v30 = v20->fields.militaryService;
      if ( v30 == nullptr )
        goto LABEL_44;
      v31 = (System_Collections_Generic_List_object__o *)v30->fields.checks;
      v32 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MilitaryCheck>_TypeInfo);
      orders = System.Predicate<object>$$.ctor(
                 v32,
                 v5,
                 `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1345_0.<TickMilitaryService>b__0()`,
                 0);
      if ( v31 == nullptr )
        goto LABEL_44;
      System.Collections.Generic.List<object>$$RemoveAll(
        v31,
        v32,
        (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<MilitaryCheck>.RemoveAll());
    }
  }
}

