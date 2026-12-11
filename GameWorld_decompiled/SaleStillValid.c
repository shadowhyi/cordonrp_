// Function: SaleStillValid
// Signature: private bool SaleStillValid(MerchantSale sale) { }
// Resolved:  0x01082014 (via va)
// Source:    RVA 0x1082014, Offset 0x107E014, VA 0x1082014

bool Cordon.Domain.GameWorld$$SaleStillValid(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MerchantSale_o *sale,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Player_o *Player; // x21
  const MethodInfo *v7; // x2
  Cordon_Domain_Player_o *v8; // x0
  const MethodInfo *v9; // x4
  Cordon_Domain_Player_o *v10; // x23
  Cordon_Domain_Stack_o *v11; // x22
  const MethodInfo *v12; // x4
  const MethodInfo *v13; // x5
  const MethodInfo *v14; // x5
  const MethodInfo *v15; // x2
  System_String_o *itemSignature; // x20
  System_String_o *v17; // x1

  if ( sale != nullptr )
  {
    State = this->fields.State;
    v4 = this;
    if ( State != nullptr )
    {
      if ( sale->fields.expiresAt <= State->fields.time )
        return false;
      Player = Cordon.Domain.GameWorld$$FindPlayer(this, sale->fields.seller, method);
      v8 = Cordon.Domain.GameWorld$$FindPlayer(v4, sale->fields.buyer, v7);
      if ( Player == nullptr )
        return false;
      v10 = v8;
      if ( v8 == nullptr )
        return false;
      if ( Player->fields.health <= 0.0 )
        return false;
      if ( v8->fields.health <= 0.0 )
        return false;
      v11 = Cordon.Domain.GameWorld$$Saleable(v4, Player, sale->fields.instance, sale->fields.count, v9);
      if ( !Cordon.Domain.GameWorld$$CanOfferSaleTo(v4, Player, v10, v11, v12) )
        return false;
      if ( !Cordon.Domain.GameWorld$$SaleCoversCost(v4, Player, v11, sale->fields.count, sale->fields.price, v13) )
        return false;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SaleWithinMargin(
                                            v4,
                                            Player,
                                            v11,
                                            sale->fields.count,
                                            sale->fields.price,
                                            v14);
      if ( ((unsigned __int8)this & 1) == 0 )
        return false;
      if ( v11 != nullptr )
      {
        if ( System.String$$op_Equality(v11->fields.itemId, sale->fields.itemId, nullptr) )
        {
          itemSignature = sale->fields.itemSignature;
          v17 = Cordon.Domain.GameWorld$$SaleSignature(v4, v11, v15);
          return System.String$$op_Equality(itemSignature, v17, nullptr);
        }
        return false;
      }
    }
  }
  sub_CB6D80(this);
}

