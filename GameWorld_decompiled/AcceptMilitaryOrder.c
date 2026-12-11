// Function: AcceptMilitaryOrder
// Signature: private Result AcceptMilitaryOrder(Player p, string id) { }
// Resolved:  0x00FD658C (via va)
// Source:    RVA 0xFD658C, Offset 0xFD258C, VA 0xFD658C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptMilitaryOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1337_0_o *v7; // x22
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  System_Collections_Generic_List_object__o *orders; // x21
  System_Predicate_T__o *v12; // x23
  Cordon_Domain_MilitaryOrder_o *v13; // x21
  const MethodInfo *v14; // x1
  _BOOL8 v15; // x0
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x2
  const MethodInfo *v18; // x2
  System_Func_long__o *merchantClock; // x8
  __int64 expiresUtc; // x22
  const MethodInfo *v21; // x2
  const MethodInfo *v22; // x2
  System_String_o *v23; // x1
  __int64 v24; // x1
  long double v25; // q0
  System_Func_long__o *v26; // x8
  const MethodInfo *v27; // x3

  if ( (byte_20772F3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.Find());
    sub_CB6B1C(&System.Predicate<MilitaryOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1337_0.<AcceptMilitaryOrder>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1337_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14287);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_14290);
    byte_20772F3 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1337_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1337_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1337_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_20;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_20;
  militaryService = State->fields.militaryService;
  if ( militaryService == nullptr )
    goto LABEL_20;
  orders = (System_Collections_Generic_List_object__o *)militaryService->fields.orders;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MilitaryOrder>_TypeInfo);
  v8 = System.Predicate<object>$$.ctor(
         v12,
         v7,
         `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1337_0.<AcceptMilitaryOrder>b__0()`,
         0);
  if ( orders == nullptr )
    goto LABEL_20;
  v13 = (Cordon_Domain_MilitaryOrder_o *)System.Collections.Generic.List<object>$$Find(
                                           orders,
                                           v12,
                                           (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MilitaryOrder>.Find());
  v15 = Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, v14);
  if ( v13 != nullptr
    && v15
    && Cordon.Domain.GameWorld$$MilitaryAssigned((Cordon_Domain_GameWorld_o *)v15, p, v13, v16)
    && !Cordon.Domain.GameWorld$$MilitaryBusy(this, p, v17) )
  {
    v8 = Cordon.Domain.GameWorld$$MilitaryOrderBase(this, v13, v18);
    if ( (v8 & 1) != 0 )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_20;
      expiresUtc = v13->fields.expiresUtc;
      if ( expiresUtc > ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                          merchantClock->fields.method_code,
                          merchantClock->fields.method)
        && Cordon.Domain.GameWorld$$MilitaryGround(this, p, v21) )
      {
        v8 = Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v22);
        if ( (v8 & 1) != 0 )
        {
          if ( p != nullptr )
          {
            v23 = p->fields.id;
            v13->fields.worker = v23;
            sub_CB6AC8(&v13->fields.worker, v23);
            v24 = StringLiteral_6588;
            v13->fields.status = (System_String_o *)StringLiteral_6588;
            *(__n128 *)&v25 = sub_CB6AC8(&v13->fields.status, v24);
            v26 = this->fields.merchantClock;
            if ( v26 != nullptr )
            {
              v13->fields.expiresUtc = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))v26->fields.invoke_impl)(
                                         v26->fields.method_code,
                                         v26->fields.method,
                                         v25)
                                     + 2700;
              Cordon.Domain.GameWorld$$StartMilitaryLeg(this, v13, p, v27);
              return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14290, nullptr);
            }
          }
LABEL_20:
          sub_CB6D80(v8);
        }
      }
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_9062,
           (System_String_o *)StringLiteral_14287,
           nullptr);
}

