// Function: AuctionClaim
// Signature: private Result AuctionClaim(Player p, string id) { }
// Resolved:  0x00FDD098 (via va)
// Source:    RVA 0xFDD098, Offset 0xFD9098, VA 0xFDD098

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AuctionClaim(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass740_0_o *v7; // x22
  Cordon_Domain_Stack_o *v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  System_Collections_Generic_List_object__o *lots; // x21
  System_Predicate_T__o *v12; // x23
  Il2CppObject *v13; // x21
  const MethodInfo *v14; // x1
  Il2CppClass *klass; // x8
  Cordon_Domain_Stack_o *v17; // x22
  int32_t count; // w24
  Cordon_Domain_Bag_o *v19; // x23
  Cordon_Domain_Bag_o *bag; // x20
  bool v21; // w0
  long double v22; // q0
  __int64 v23; // x25
  __int64 v24; // x8
  __int64 v25; // x26
  Cordon_Domain_WorldState_o *v26; // x8
  Cordon_Domain_FinanceState_o *v27; // x8
  const MethodInfo *v28; // [xsp+0h] [xbp-60h]
  System_Nullable_int__o acquisitionCosta; // [xsp+18h] [xbp-48h] BYREF
  System_Nullable_int__o acquisitionCost; // 0:x6.8

  if ( (byte_2077137 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Single<Stack>());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.Remove());
    sub_CB6B1C(&Method$System.Nullable<int>..ctor());
    sub_CB6B1C(&System.Predicate<AuctionLot>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass740_0.<AuctionClaim>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass740_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13069);
    sub_CB6B1C(&StringLiteral_7253);
    sub_CB6B1C(&StringLiteral_6845);
    sub_CB6B1C(&StringLiteral_12167);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_13513);
    byte_2077137 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass740_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass740_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass740_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_28;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_28;
  finance = State->fields.finance;
  if ( finance == nullptr )
    goto LABEL_28;
  lots = (System_Collections_Generic_List_object__o *)finance->fields.lots;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<AuctionLot>_TypeInfo);
  v8 = (Cordon_Domain_Stack_o *)System.Predicate<object>$$.ctor(
                                  v12,
                                  v7,
                                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass740_0.<AuctionClaim>b__0()`,
                                  0);
  if ( lots == nullptr )
    goto LABEL_28;
  v13 = System.Collections.Generic.List<object>$$Find(
          lots,
          v12,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<AuctionLot>.Find());
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v14) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_13069,
             nullptr);
  if ( v13 == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_13069,
             nullptr);
  if ( this->fields._TesterMode_k__BackingField )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_13069,
             nullptr);
  v8 = (Cordon_Domain_Stack_o *)System.String$$op_Inequality(
                                  (System_String_o *)v13[4].monitor,
                                  (System_String_o *)StringLiteral_7253,
                                  nullptr);
  if ( ((unsigned __int8)v8 & 1) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_13069,
             nullptr);
  if ( p == nullptr )
    goto LABEL_28;
  v8 = (Cordon_Domain_Stack_o *)System.String$$op_Inequality((System_String_o *)v13[4].klass, p->fields.id, nullptr);
  if ( ((unsigned __int8)v8 & 1) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_13069,
             nullptr);
  klass = v13[7].klass;
  if ( klass == nullptr )
    goto LABEL_28;
  v8 = (Cordon_Domain_Stack_o *)System.Linq.Enumerable$$Single<object>(
                                  (System_Collections_Generic_IEnumerable_TSource__o *)klass->_1.name,
                                  (const MethodInfo_131BF20 *)Method$System.Linq.Enumerable.Single<Stack>());
  if ( v8 == nullptr )
    goto LABEL_28;
  v17 = v8;
  count = v8->fields.count;
  v19 = (Cordon_Domain_Bag_o *)v13[7].klass;
  bag = p->fields.bag;
  v21 = System.String$$op_Equality((System_String_o *)v13[4].klass, (System_String_o *)v13[2].klass, nullptr);
  acquisitionCost = 0;
  if ( !v21 )
  {
    v23 = v17->fields.count;
    v24 = 88;
    if ( SHIDWORD(v13[6].klass) > 0 )
      v24 = 100;
    v25 = *(int *)((char *)&v13->klass + v24);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v22);
    acquisitionCosta = 0;
    System.Nullable<int>$$.ctor(
      (System_Nullable_int__o)&acquisitionCosta,
      (v25 + v23 - 1) / v23,
      (const MethodInfo_15E6530 *)Method$System.Nullable<int>..ctor());
    acquisitionCost = acquisitionCosta;
  }
  v8 = (Cordon_Domain_Stack_o *)Cordon.Domain.GameWorld$$TradeMoveFunded(
                                  this,
                                  v19,
                                  bag,
                                  v17,
                                  count,
                                  nullptr,
                                  acquisitionCost,
                                  0,
                                  v28);
  if ( ((unsigned __int8)v8 & 1) != 0 )
  {
    v26 = this->fields.State;
    if ( v26 != nullptr )
    {
      v27 = v26->fields.finance;
      if ( v27 != nullptr )
      {
        v8 = (Cordon_Domain_Stack_o *)v27->fields.lots;
        if ( v8 != nullptr )
        {
          System.Collections.Generic.List<object>$$Remove(
            (System_Collections_Generic_List_object__o *)v8,
            v13,
            (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<AuctionLot>.Remove());
          return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12167, nullptr);
        }
      }
    }
LABEL_28:
    sub_CB6D80(v8);
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_7133,
           (System_String_o *)StringLiteral_13513,
           nullptr);
}

