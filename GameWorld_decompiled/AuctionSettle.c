// Function: AuctionSettle
// Signature: private void AuctionSettle(AuctionLot l) { }
// Resolved:  0x0106ECD8 (via va)
// Source:    RVA 0x106ECD8, Offset 0x106ACD8, VA 0x106ECD8

void Cordon.Domain.GameWorld$$AuctionSettle(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AuctionLot_o *l,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Player_o *Player; // x22
  const MethodInfo *v6; // x2
  Cordon_Domain_Player_o *v7; // x21
  const MethodInfo *v8; // x2
  Cordon_Domain_Player_o *v9; // x0
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3
  Cordon_Domain_Player_o *v12; // x23
  const MethodInfo *v13; // x3
  Cordon_Domain_Bag_o *goods; // x8
  System_String_o *faction; // x24
  System_String_o *provider; // x25
  Il2CppObject *v17; // x0
  const MethodInfo *v18; // x4
  Cordon_Domain_Bag_o *v19; // x8
  System_String_o *v20; // x24
  System_String_o *v21; // x25
  Il2CppObject *v22; // x0
  const MethodInfo *v23; // x4
  _BOOL8 v24; // x0
  int32_t bid; // w26
  long double v26; // q0
  int v27; // w28
  Cordon_Domain_GameWorld_o *v28; // x0
  const MethodInfo *v29; // x3
  int v30; // w24
  int v31; // w8
  int v32; // w26
  Cordon_Domain_GameWorld_o *v33; // x0
  const MethodInfo *v34; // x3
  long double v35; // q0
  int32_t v36; // w25
  int32_t v37; // w0
  Cordon_Domain_Bag_o *v38; // x8
  int32_t v39; // w25
  System_String_o *seller; // x26
  System_String_o *v41; // x0
  const MethodInfo *v42; // x5
  int32_t total; // w8
  __int64 v44; // x1
  System_String_o *id; // x1
  System_String_o **p_claimant; // x20
  System_String_o *v47; // x0
  System_String_o *v48; // x0
  const MethodInfo *v49; // x7
  const MethodInfo *v50; // x7
  int v51; // [xsp+Ch] [xbp-54h] BYREF

  v4 = this;
  if ( (byte_2077135 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_14396);
    sub_CB6B1C(&StringLiteral_7253);
    sub_CB6B1C(&StringLiteral_6845);
    sub_CB6B1C(&StringLiteral_10842);
    sub_CB6B1C(&StringLiteral_6859);
    sub_CB6B1C(&StringLiteral_6860);
    sub_CB6B1C(&StringLiteral_12165);
    sub_CB6B1C(&StringLiteral_10983);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_12551);
    byte_2077135 = 1;
  }
  v51 = 0;
  if ( l == nullptr )
    goto LABEL_36;
  Player = Cordon.Domain.GameWorld$$FindPlayer(v4, l->fields.seller, method);
  v7 = Cordon.Domain.GameWorld$$FindPlayer(v4, l->fields.bidder, v6);
  v9 = Cordon.Domain.GameWorld$$FindPlayer(v4, l->fields.agent, v8);
  if ( Player == nullptr )
    goto LABEL_26;
  if ( v7 == nullptr )
    goto LABEL_26;
  if ( l->fields.bid < 1 )
    goto LABEL_26;
  v12 = v9;
  if ( !Cordon.Domain.GameWorld$$AuctionAudience(v4, v7, l->fields.provider, v11) )
    goto LABEL_26;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AuctionAudience(v4, Player, l->fields.provider, v13);
  if ( ((unsigned __int8)this & 1) == 0 )
    goto LABEL_26;
  goods = l->fields.goods;
  if ( goods == nullptr )
    goto LABEL_36;
  this = (Cordon_Domain_GameWorld_o *)goods->fields.items;
  if ( this == nullptr )
    goto LABEL_36;
  faction = v7->fields.faction;
  provider = l->fields.provider;
  v17 = System.Collections.Generic.List<object>$$get_Item(
          (System_Collections_Generic_List_object__o *)this,
          0,
          (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceCommerce_17209268(
                                        v4,
                                        faction,
                                        provider,
                                        (Cordon_Domain_Stack_o *)v17,
                                        v18);
  if ( ((unsigned __int8)this & 1) == 0 )
    goto LABEL_26;
  v19 = l->fields.goods;
  if ( v19 == nullptr )
    goto LABEL_36;
  this = (Cordon_Domain_GameWorld_o *)v19->fields.items;
  if ( this == nullptr )
    goto LABEL_36;
  v20 = Player->fields.faction;
  v21 = l->fields.provider;
  v22 = System.Collections.Generic.List<object>$$get_Item(
          (System_Collections_Generic_List_object__o *)this,
          0,
          (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  v24 = Cordon.Domain.GameWorld$$ScienceCommerce_17209268(v4, v20, v21, (Cordon_Domain_Stack_o *)v22, v23);
  if ( !v24 )
  {
LABEL_26:
    Cordon.Domain.GameWorld$$AuctionReturn(v4, l, v10);
    return;
  }
  bid = l->fields.bid;
  if ( Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v24, l->fields.provider, v10) )
    v27 = 3;
  else
    v27 = 1;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v26);
  v28 = (Cordon_Domain_GameWorld_o *)System.Math$$Min_27420944(bid - 1, (v27 * bid + 99) / 100, nullptr);
  v30 = (int)v28;
  if ( v12 != nullptr
    && ((unsigned __int8)(v28 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                               v12->fields.faction,
                                                               l->fields.provider,
                                                               nullptr))
      & 1) != 0 )
  {
    if ( v30 >= 0 )
      v31 = v30;
    else
      v31 = v30 + 1;
    v32 = v31 >> 1;
  }
  else
  {
    v32 = 0;
  }
  Cordon.Domain.GameWorld$$CreditFinanceCash(v28, Player, l->fields.bid - v30, v29);
  if ( v32 >= 1 )
    Cordon.Domain.GameWorld$$CreditFinanceCash(v33, v12, (unsigned int)v32, v34);
  Cordon.Domain.GameWorld$$CreditFinanceTreasury(
    v4,
    l->fields.provider,
    v30 + l->fields.total - (v32 + l->fields.bid),
    v34);
  v36 = l->fields.bid;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v35);
  v37 = System.Math$$Min_27420944(50, v36 / 500, nullptr);
  this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(5, v37, nullptr);
  v38 = l->fields.goods;
  if ( v38 == nullptr
    || (v39 = (int)this, (this = (Cordon_Domain_GameWorld_o *)v38->fields.items) == nullptr)
    || (seller = l->fields.seller,
        (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                               (System_Collections_Generic_List_object__o *)this,
                                               0,
                                               (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item())) == nullptr) )
  {
LABEL_36:
    sub_CB6D80(this);
  }
  v41 = System.String$$Concat_26013608(
          seller,
          (System_String_o *)StringLiteral_10842,
          (System_String_o *)this->fields.combatFrames,
          nullptr);
  Cordon.Domain.GameWorld$$ProfessionalXp(v4, v12, v39, (System_String_o *)StringLiteral_6845, v41, v42);
  total = l->fields.total;
  l->fields.total = 0;
  l->fields.paidCost = total;
  v44 = StringLiteral_7253;
  l->fields.status = (System_String_o *)StringLiteral_7253;
  sub_CB6AC8(&l->fields.status, v44);
  id = v7->fields.id;
  l->fields.claimant = id;
  p_claimant = &l->fields.claimant;
  sub_CB6AC8(p_claimant, id);
  v51 = *((_DWORD *)p_claimant + 6) - v30;
  v47 = System.Int32$$ToString((int32_t)&v51, nullptr);
  v48 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_14396,
          v47,
          (System_String_o *)StringLiteral_683,
          nullptr);
  Cordon.Domain.GameWorld$$TradeNotify(
    v4,
    Player,
    (System_String_o *)StringLiteral_6859,
    (System_String_o *)StringLiteral_12551,
    v48,
    (System_String_o *)StringLiteral_6845,
    true,
    v49);
  Cordon.Domain.GameWorld$$TradeNotify(
    v4,
    v7,
    (System_String_o *)StringLiteral_6860,
    (System_String_o *)StringLiteral_10983,
    (System_String_o *)StringLiteral_12165,
    (System_String_o *)StringLiteral_6845,
    true,
    v50);
}

