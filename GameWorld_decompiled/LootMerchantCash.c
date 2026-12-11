// Function: LootMerchantCash
// Signature: private Result LootMerchantCash(Player p, string id, int count) { }
// Resolved:  0x00FEA7A8 (via va)
// Source:    RVA 0xFEA7A8, Offset 0xFE67A8, VA 0xFEA7A8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$LootMerchantCash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        int32_t count,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass970_0_o *v9; // x23
  __int64 v10; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *containers; // x22
  System_Predicate_T__o *v13; // x24
  Cordon_Domain_Container_o *v14; // x22
  const MethodInfo *v15; // x3
  int32_t money; // w8
  bool v17; // vf
  int v18; // w8
  int32_t v19; // w9
  System_String_o *v21; // x0
  System_String_o *v22; // x0
  int32_t v23; // [xsp+Ch] [xbp-34h] BYREF

  v23 = count;
  if ( (byte_20771DA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Find());
    sub_CB6B1C(&System.Predicate<Container>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass970_0.<LootMerchantCash>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass970_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11660);
    sub_CB6B1C(&StringLiteral_7186);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_13977);
    byte_20771DA = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass970_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass970_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass970_0$$.ctor`(v9, nullptr);
  if ( v9 != nullptr )
  {
    v9->fields.id = id;
    sub_CB6AC8(&v9->fields, id);
    State = this->fields.State;
    if ( State != nullptr )
    {
      containers = (System_Collections_Generic_List_object__o *)State->fields.containers;
      v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Container>_TypeInfo);
      v10 = System.Predicate<object>$$.ctor(
              v13,
              v9,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass970_0.<LootMerchantCash>b__0()`,
              0);
      if ( containers != nullptr )
      {
        v14 = (Cordon_Domain_Container_o *)System.Collections.Generic.List<object>$$Find(
                                             containers,
                                             v13,
                                             (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Container>.Find());
        v10 = Cordon.Domain.GameWorld$$PlayerBackpackReach(this, p, v14, v15);
        if ( (v10 & 1) == 0 || count < 1 )
          return Cordon.Domain.Result$$Fail(
                   (System_String_o *)StringLiteral_7186,
                   (System_String_o *)StringLiteral_11660,
                   nullptr);
        if ( v14 != nullptr )
        {
          money = v14->fields.money;
          v17 = __OFSUB__(money, count);
          v18 = money - count;
          if ( v18 < 0 != v17 )
            return Cordon.Domain.Result$$Fail(
                     (System_String_o *)StringLiteral_7186,
                     (System_String_o *)StringLiteral_11660,
                     nullptr);
          if ( p != nullptr )
          {
            v19 = p->fields.money;
            if ( v19 > 10000000 - count )
              return Cordon.Domain.Result$$Fail(
                       (System_String_o *)StringLiteral_7186,
                       (System_String_o *)StringLiteral_11660,
                       nullptr);
            v14->fields.money = v18;
            p->fields.money = v19 + count;
            v21 = System.Int32$$ToString((int32_t)&v23, nullptr);
            v22 = System.String$$Concat_26013608(
                    (System_String_o *)StringLiteral_13977,
                    v21,
                    (System_String_o *)StringLiteral_626,
                    nullptr);
            return Cordon.Domain.Result$$Good(v22, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(v10);
}

