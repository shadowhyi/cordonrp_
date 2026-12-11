// Function: ExoRequestBlock
// Signature: private string ExoRequestBlock(Player p) { }
// Resolved:  0x010937A0 (via va)
// Source:    RVA 0x10937A0, Offset 0x108F7A0, VA 0x10937A0

System_String_o *Cordon.Domain.GameWorld$$ExoRequestBlock(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1176_0_o *v5; // x20
  _BOOL8 v6; // x0
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v11; // x22
  Cordon_Domain_WorldState_o *v12; // x8
  System_Collections_Generic_IEnumerable_TSource__o *productionOrders; // x19
  System_Func_TSource__bool__o *v14; // x21
  bool v15; // w0
  System_String_o **v16; // x8

  if ( (byte_2077271 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ProductionOrder>());
    sub_CB6B1C(&System.Func<ProductionOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1176_0.<ExoRequestBlock>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1176_0.<ExoRequestBlock>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1176_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11950);
    sub_CB6B1C(&StringLiteral_13597);
    sub_CB6B1C(&StringLiteral_15351);
    sub_CB6B1C(&StringLiteral_12766);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077271 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1176_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1176_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1176_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    v5->fields.__4__this = this;
    sub_CB6AC8(&v5->fields, this);
    v5->fields.p = p;
    sub_CB6AC8(&v5->fields.p, p);
    if ( !Cordon.Domain.GameWorld$$CanFactionTrade(this, v5->fields.p, v7) )
    {
      v16 = (System_String_o **)&StringLiteral_11950;
      return *v16;
    }
    v6 = Cordon.Domain.GameWorld$$ExoBase(this, v5->fields.p, v8);
    if ( !v6 )
    {
      v16 = (System_String_o **)&StringLiteral_13597;
      return *v16;
    }
    State = this->fields.State;
    if ( State != nullptr )
    {
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v11,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1176_0.<ExoRequestBlock>b__0()`,
        0);
      v6 = System.Linq.Enumerable$$Any<object>_19928772(
             players,
             v11,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
      if ( !v6 )
      {
        v16 = (System_String_o **)&StringLiteral_12766;
        return *v16;
      }
      v12 = this->fields.State;
      if ( v12 != nullptr )
      {
        productionOrders = (System_Collections_Generic_IEnumerable_TSource__o *)v12->fields.productionOrders;
        v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionOrder, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v14,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1176_0.<ExoRequestBlock>b__1()`,
          0);
        v15 = System.Linq.Enumerable$$Any<object>_19928772(
                productionOrders,
                v14,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ProductionOrder>());
        v16 = (System_String_o **)&StringLiteral_1;
        if ( v15 )
          v16 = (System_String_o **)&StringLiteral_15351;
        return *v16;
      }
    }
  }
  sub_CB6D80(v6);
}

